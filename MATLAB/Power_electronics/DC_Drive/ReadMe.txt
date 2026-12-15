This project involved the simulation of a wound field separately excited 75 HP DC motor
The file - "parameter/m" is used to initialize all variables required for running the main model - "DC_Machine_Drive.slx"

Speed and current controllers were designed in a cascaded manner 
The bandwidth of inner current control loop is 1/5th of switching frequency and outer loop is 1/10th of inner loop
The disturbances in the motor mechanical model were taken as feedforward
