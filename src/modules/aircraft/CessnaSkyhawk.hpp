#pragma once

namespace Aircraft {

    enum class EngineType {
        Piston,
        Turboprop,
        Turbofan,
        Turbojet,
        Turboshaft,
    };

    struct CessnaSkyhawkParameters {

        /* CONFIGURATION */
        EngineType engineType = EngineType::Piston;

        /* MASS AND INERTIA */
        double maxTakeoffMass = 1157; // maximum takeoff mass [kg]
        double Ixx = 1285.3154;  // roll moment of inertia [kg*m^2]
        double Iyy = 1824.9310;  // pitch moment of inertia [kg*m^2]
        double Izz = 2666.8939;  // yaw moment of inertia [kg*m^2]
        double Ixz = 0.0;  // product of inertia [kg*m^2]

        /* REFERENCE GEOMETRY */
        double wingArea = 16.1651;  // reference wing area [m^2]
        double wingspan = 10.9982;  // reference wingspan [m]
        double meanChord = 1.494; // mean aerodynamic chord [m]

        /* PROPULSION */
        double maxPower = 134226.0;       // max sea-level engine power [W]
        double propEfficiency; // average cruise propeller efficiency
        double maxRPM = 2700.0;         // max engine/propeller RPM
        double propDiameter = 1.9304;   // propeller diameter [m]

        /* LONGITUDINAL AERODYNAMICS */

        // Lift
        double CL0 = 0.2685;        // zero-alpha lift coefficient
        double CL_alpha = 5.0411;   // lift curve slope [rad^-1]
        double CL_de = 0.4300;      // elevator lift effectiveness [rad^-1]
        double CL_q = 3.9000;       // pitch rate damping on lift [rad^-1]
        double alphaStall = 0.2793; // stall angle of attack [deg]

        // Drag
        double CD0 = 0.0356;       // parasitic drag coefficient
        double oswaldEff = 0.80; // Oswald span efficiency factor

        // Pitching Moment
        double Cm0 = 0.1000;      // zero-alpha pitching moment
        double Cm_alpha = -1.8000; // pitch static stability
        double Cm_de = -1.1200;    // elevator pitch authority [rad^-1]
        double Cm_q = -12.4000;     // pitch damping [rad^-1]

        /* LATERAL AERODYNAMICS */

        // Sideforce
        double CY_beta = -0.3926; // sideforce from sideslip [rad^-1]
        double CY_dr = 0.1870;   // rudder sideforce [rad^-1]

        // Rolling Moment
        double Cl_beta = -0.0923; // dihedral effect [rad^-1]
        double Cl_da = 0.2290;   // aileron roll authority [rad^-1]
        double Cl_dr = 0.0147;   // rudder roll coupling [rad^-1]
        double Cl_p = -0.4840;    // roll damping [rad^-1]
        double Cl_r = 0.1869;    // roll from yaw rate [rad^-1]

        // Yawing Moment
        double Cn_beta = 0.0587; // weathercock stability [rad^-1]
        double Cn_da = -0.0053;   // adverse yaw from ailerons [rad^-1]
        double Cn_dr = -0.0430;   // rudder yaw authority [rad^-1]
        double Cn_p = -0.0278;    // yaw from roll rate [rad^-1]
        double Cn_r = -0.0937;    // yaw damping [rad^-1]

        /* CONTROL SURFACE DEFLECTION LIMITS */
        double maxElevator = 0.4887; // elevator deflection limit [rad]
        double maxAileron = 0.3491;  // aileron deflection limit [rad]  
        double maxRudder = 0.2820;   // rudder deflection limit [rad]
    };
}