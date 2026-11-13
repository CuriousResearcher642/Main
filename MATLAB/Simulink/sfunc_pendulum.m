function sfunc_pendulum(block)
    setup(block);
end

% =========================================================
% SETUP
% =========================================================
function setup(block)

    % Define input and output ports
    block.NumInputPorts  = 3;
    block.NumOutputPorts = 2;

    % Configure input ports: u, k1, k2
    for i = 1:3
        block.InputPort(i).Dimensions = 1;
        block.InputPort(i).DatatypeID = 0;
        block.InputPort(i).Complexity = 'Real';
        block.InputPort(i).DirectFeedthrough = false;
    end

    % Configure output ports: w, Theta
    for i = 1:2
        block.OutputPort(i).Dimensions = 1;
        block.OutputPort(i).DatatypeID = 0;
        block.OutputPort(i).Complexity = 'Real';
    end

    % Define continuous states
    block.NumContStates = 2;

    % Continuous sample time
    block.SampleTimes = [0 0];

    % Register required methods
    block.RegBlockMethod('InitializeConditions', @InitializeConditions);
    block.RegBlockMethod('Outputs', @Outputs);
    block.RegBlockMethod('Derivatives', @Derivatives);

end

% =========================================================
% INITIALIZE CONDITIONS
% =========================================================
function InitializeConditions(block)
    % Initial conditions:
    % x1 = Theta = 1 rad
    % x2 = w = 0 rad/s
    block.ContStates.Data = [1; 0];
end

% =========================================================
% OUTPUTS
% =========================================================
function Outputs(block)
    % Extract continuous states
    x1 = block.ContStates.Data(1);
    x2 = block.ContStates.Data(2);
    % Output 1: Angular velocity
    block.OutputPort(1).Data = x2;
    % Output 2: Angular displacement
    block.OutputPort(2).Data = x1;
end

% =========================================================
% DERIVATIVES
% =========================================================
function Derivatives(block)

    % Extract states
    x1 = block.ContStates.Data(1);
    x2 = block.ContStates.Data(2);
    % Read input signals
    u  = block.InputPort(1).Data;
    k1 = block.InputPort(2).Data;
    k2 = block.InputPort(3).Data;
    % State space equations
    dx1 = x2;
    dx2 = -k1*sin(x1) + k2*u;
    % Assign state derivatives
    block.Derivatives.Data = [dx1; dx2];

end