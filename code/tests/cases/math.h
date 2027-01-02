#define RUN(exp, call) EQUALS(cast(zpl_i64)(exp), cast(zpl_i64)(call))

MODULE(math, {
    IT("can round numbers down", {
        RUN(2, zpl_floor(2.0f));
        RUN(2, zpl_floor(2.5f));
        RUN(-2, zpl_floor(-2.0f));
        RUN(-3, zpl_floor(-2.5f));
        RUN(-2, zpl_floor64(-2.0));
        RUN(-3, zpl_floor64(-2.5));
    });

    IT("can round numbers up", {
        RUN(0, zpl_ceil(0.0f));
        RUN(2, zpl_ceil(2.0f));
        RUN(3, zpl_ceil(2.5f));
        RUN(-2, zpl_ceil(-2.5f));
        RUN(2, zpl_ceil64(2.0));
        RUN(3, zpl_ceil64(2.5));
    });

    IT("can compute the remainder with the sign of the dividend", {
        RUN(1, zpl_mod(4.0f, 3.0f));
        RUN(2, zpl_mod(5.0f, 3.0f));
        RUN(0, zpl_mod(6.0f, 3.0f));
        RUN(-2, zpl_mod(-5.0f, 3.0f));
        RUN(2, zpl_mod(5.0f, -3.0f));
        RUN(1, zpl_mod64(4.0, 3.0));
        RUN(2, zpl_mod64(5.0, 3.0));
        RUN(0, zpl_mod64(6.0, 3.0));
        RUN(-2, zpl_mod64(-5.0, 3.0));
    });

    IT("can find the shortest signed angle between two angles", {
        RUN(500, zpl_round(1000.0f * zpl_angle_diff(0.5f, 1.0f)));
        RUN(-500, zpl_round(1000.0f * zpl_angle_diff(1.0f, 0.5f)));
        RUN(-1000, zpl_round(1000.0f * zpl_angle_diff(0.5f, ZPL_TAU - 0.5f)));
    });
});

#undef RUN
