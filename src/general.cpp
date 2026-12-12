// The operations every handle has, and every interface's properties (openkal 0.27): a handle's
// release and its stream dispatched on its kind, an interface's properties on its position, each to
// the unit that implements it. A kind or an interface this implementation does not have answers what
// nothing provided answers: no release, a stream every operation refuses, no property.
#include "general.h"

extern "C" {

void kal_close(kal_handle h) {
    switch (h.kind) {
        default: return;   // a borrowed stream, or a kind this implementation does not have
    }
}

kal_stream kal_stream_of(kal_handle h) {
    switch (h.kind) {
        case KAL_KIND_STREAM:
        case KAL_KIND_STREAM_OWNED: return kal_stream{ h.h };
        default:                    return kal_stream{ ~kal_uintptr{0} };   // every operation on it is invalid
    }
}

kal_uintptr kal_props(kal_u64 iface) {
    if (iface == KAL_IFACE_TIME)      return oksbi_time_props();
    return 0;
}

}  // extern "C"
