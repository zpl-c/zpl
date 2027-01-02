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
});

#undef RUN
