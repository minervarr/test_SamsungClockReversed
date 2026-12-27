#include <cstdio>
#include <cstring>

#include "utc_clock/utc_clock.hh"

int main() {
    char text[32];
    utc_clock::format_utc(3600000 + 2 * 60000, text, sizeof(text));
    bool ok = std::strcmp(text, "01:02 UTC") == 0;
    ok = ok && utc_clock::next_utc_alarm(1, 0, 0) == 3600000;              // later today
    ok = ok && utc_clock::next_utc_alarm(0, 0, 0) == 86400000;             // now is not "after now": tomorrow
    ok = ok && utc_clock::next_utc_alarm(0, 30, 3600000) == 86400000 + 1800000;
    std::printf("%s\n", ok ? "OK" : "FAILED");
    return ok ? 0 : 1;
}
