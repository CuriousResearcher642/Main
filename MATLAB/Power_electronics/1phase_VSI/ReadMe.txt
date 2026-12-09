A single phase inverter is similar to a three phase inverter in all aspects except the Phase Locked Loop (PLL).
The standard PLL algorithm requires 3 voltages.
Here, since we only have a single voltage measurement, a quadrature signal generation mechanism is needed for generating a second voltage measurement from the available value, which is 90 degrees apart. 
These are the alpha beta reference frame values which are then used for detecting the grid frequency. 
The current control technique remains the same as used in the case of 3 phase inverter
But here, the modulation index of the beta signal needs to be used for PWM generation.

The parameter.m script is used for initializing all the variables required for simulating the main model - "SinglePhase_VSI.slx"