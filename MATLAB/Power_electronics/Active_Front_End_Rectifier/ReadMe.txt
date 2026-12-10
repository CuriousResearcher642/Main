The "Parameter.m" script is used for initializing all the variables used in the main model - "AFE_ThreePhase.slx"
Important points to observe - this rectifier can also behave as a inverter when the load current becomes negative
Rated maximum power is considered as 70 kW

Design considerations - 
1. The grid side filter inductance is assumed to be 3 mH since we want to limit the current THD at around 5 %
2. The DC link capacitor is taken as 15 mF to limit the voltage ripple to be negligible.
3. The PLL loop controller gains are tuned to such that the grid frequency is detected within the first few milliseconds which helps synchronize the converter to the grid remarkably fast.
4. Since we need unity power factor operation, the desired quadrature axis current is kept as 0
5. The rectifier is operated at a switching frequency of 10 kHz
6. DC link voltage is considered as 800 V since the maximum utilization of the DC bus is only 50 % in a 2 level converter. 
7. The voltage control loop is designed as a nested loop where the outer controller is a proportional controller. This outer loop sets the desired reference direct axis current which is regulated by the inner proportional - integral controller. 
8. All the controller gains were calculated using a simple loop shaping method where the open loop transfer function was equated to be 1 exactly at the bandwidth of each respective loop.

Few critical points to remember - 
1. Since we need the power circuit to behave as a rectifier, we need to add a magnitude inversion of -1 before the PWM generation stage otherwise the DC current shoots up to infinity. 
2. The + and - signs of all feedback terms need to be correct otherwise the system can be either unstable or extremely slow.
3. The inner loop of voltage control needs to be at least 10 times faster than outer loop. Hence the bandwidth of inner loop is desired to be 1000 Hz (1/10th of switching frequency) and bandwidth of outer loop is desired to be 100 Hz (1/10 th of outer loop)

Uses and applications of this circuit - 
1. Used as the first power stage in all inverter driven motor drives like PMSM, induction motor and even DC motors
2. Can be used as a single voltage source for cycloconverter applications. 
3. Additional benefit - can feed the excess power back to the grid i.e. it is bidirectional
