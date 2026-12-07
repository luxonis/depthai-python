#include "DatatypeBindings.hpp"
#include "pipeline/CommonBindings.hpp"
#include <memory>

// depthai
#include "depthai/pipeline/datatype/CameraRecoveryEvent.hpp"

//pybind
#include <pybind11/chrono.h>

void bind_camerarecoveryevent(pybind11::module& m, void* pCallstack){

    using namespace dai;

    py::class_<RawCameraRecoveryEvent, RawBuffer, std::shared_ptr<RawCameraRecoveryEvent>> rawEvent(m, "RawCameraRecoveryEvent", DOC(dai, RawCameraRecoveryEvent));
    py::enum_<RawCameraRecoveryEvent::Type> eventType(rawEvent, "Type");
    py::enum_<RawCameraRecoveryEvent::Outcome> eventOutcome(rawEvent, "Outcome");
    py::class_<CameraRecoveryEvent, Buffer, std::shared_ptr<CameraRecoveryEvent>> event(m, "CameraRecoveryEvent", DOC(dai, CameraRecoveryEvent));

    ///////////////////////////////////////////////////////////////////////
    ///////////////////////////////////////////////////////////////////////
    ///////////////////////////////////////////////////////////////////////
    // Call the rest of the type defines, then perform the actual bindings
    Callstack* callstack = (Callstack*) pCallstack;
    auto cb = callstack->top();
    callstack->pop();
    cb(m, pCallstack);
    // Actual bindings
    ///////////////////////////////////////////////////////////////////////
    ///////////////////////////////////////////////////////////////////////
    ///////////////////////////////////////////////////////////////////////

    eventType
        .value("STALL", RawCameraRecoveryEvent::Type::STALL)
        .value("OPERATION", RawCameraRecoveryEvent::Type::OPERATION)
        .value("FRAMES_RETURNED", RawCameraRecoveryEvent::Type::FRAMES_RETURNED)
        .value("RECOVERED", RawCameraRecoveryEvent::Type::RECOVERED)
        .value("CANCELLED", RawCameraRecoveryEvent::Type::CANCELLED)
        .value("GAVE_UP", RawCameraRecoveryEvent::Type::GAVE_UP)
        .value("RESUMED", RawCameraRecoveryEvent::Type::RESUMED)
        .value("UNSYNCHRONIZED", RawCameraRecoveryEvent::Type::UNSYNCHRONIZED)
        .value("START_FAILED", RawCameraRecoveryEvent::Type::START_FAILED)
        .value("RATE_MISMATCH", RawCameraRecoveryEvent::Type::RATE_MISMATCH)
        .value("RECOVERY_DISABLED", RawCameraRecoveryEvent::Type::RECOVERY_DISABLED)
        .value("RECOVERY_ENABLED", RawCameraRecoveryEvent::Type::RECOVERY_ENABLED)
        .value("SUMMARY", RawCameraRecoveryEvent::Type::SUMMARY)
        .value("HISTORY", RawCameraRecoveryEvent::Type::HISTORY)
        ;

    eventOutcome
        .value("ONGOING", RawCameraRecoveryEvent::Outcome::ONGOING)
        .value("RECOVERED", RawCameraRecoveryEvent::Outcome::RECOVERED)
        .value("CANCELLED", RawCameraRecoveryEvent::Outcome::CANCELLED)
        .value("EXHAUSTED", RawCameraRecoveryEvent::Outcome::EXHAUSTED)
        .value("UNSYNCHRONIZED", RawCameraRecoveryEvent::Outcome::UNSYNCHRONIZED)
        ;

    // Metadata / raw
    rawEvent
        .def(py::init<>())
        .def_readwrite("socket", &RawCameraRecoveryEvent::socket)
        .def_readwrite("type", &RawCameraRecoveryEvent::type)
        .def_readwrite("incident", &RawCameraRecoveryEvent::incident)
        .def_readwrite("lastFrameAgeMs", &RawCameraRecoveryEvent::lastFrameAgeMs)
        .def_readwrite("attempts", &RawCameraRecoveryEvent::attempts)
        .def_readwrite("failures", &RawCameraRecoveryEvent::failures)
        .def_readwrite("level", &RawCameraRecoveryEvent::level)
        .def_readwrite("error", &RawCameraRecoveryEvent::error)
        .def_readwrite("outcome", &RawCameraRecoveryEvent::outcome)
        .def_readwrite("recoveryEnabled", &RawCameraRecoveryEvent::recoveryEnabled)
        .def_readwrite("startedAgeMs", &RawCameraRecoveryEvent::startedAgeMs)
        .def_readwrite("firstFrameDelayMs", &RawCameraRecoveryEvent::firstFrameDelayMs)
        .def_readwrite("durationMs", &RawCameraRecoveryEvent::durationMs)
        .def_readwrite("operationMs", &RawCameraRecoveryEvent::operationMs)
        .def_readwrite("deferred", &RawCameraRecoveryEvent::deferred)
        .def_readwrite("corrections", &RawCameraRecoveryEvent::corrections)
        .def_readwrite("totalIncidents", &RawCameraRecoveryEvent::totalIncidents)
        .def_readwrite("totalRecovered", &RawCameraRecoveryEvent::totalRecovered)
        .def_readwrite("totalCancelled", &RawCameraRecoveryEvent::totalCancelled)
        .def_readwrite("droppedEvents", &RawCameraRecoveryEvent::droppedEvents)
        ;

    // Message
    event
        .def(py::init<>())
        .def_property("socket", [](CameraRecoveryEvent& e) { return e.socket; }, [](CameraRecoveryEvent& e, CameraBoardSocket v) { e.socket = v; })
        .def_property("type", [](CameraRecoveryEvent& e) { return e.type; }, [](CameraRecoveryEvent& e, CameraRecoveryEvent::Type v) { e.type = v; })
        .def_property("incident", [](CameraRecoveryEvent& e) { return e.incident; }, [](CameraRecoveryEvent& e, uint32_t v) { e.incident = v; })
        .def_property("lastFrameAgeMs", [](CameraRecoveryEvent& e) { return e.lastFrameAgeMs; }, [](CameraRecoveryEvent& e, uint32_t v) { e.lastFrameAgeMs = v; })
        .def_property("attempts", [](CameraRecoveryEvent& e) { return e.attempts; }, [](CameraRecoveryEvent& e, uint32_t v) { e.attempts = v; })
        .def_property("failures", [](CameraRecoveryEvent& e) { return e.failures; }, [](CameraRecoveryEvent& e, uint32_t v) { e.failures = v; })
        .def_property("level", [](CameraRecoveryEvent& e) { return e.level; }, [](CameraRecoveryEvent& e, int32_t v) { e.level = v; })
        .def_property("error", [](CameraRecoveryEvent& e) { return e.error; }, [](CameraRecoveryEvent& e, int32_t v) { e.error = v; })
        .def_property("outcome", [](CameraRecoveryEvent& e) { return e.outcome; }, [](CameraRecoveryEvent& e, CameraRecoveryEvent::Outcome v) { e.outcome = v; })
        .def_property("recoveryEnabled", [](CameraRecoveryEvent& e) { return e.recoveryEnabled; }, [](CameraRecoveryEvent& e, bool v) { e.recoveryEnabled = v; })
        .def_property("startedAgeMs", [](CameraRecoveryEvent& e) { return e.startedAgeMs; }, [](CameraRecoveryEvent& e, uint32_t v) { e.startedAgeMs = v; })
        .def_property("firstFrameDelayMs", [](CameraRecoveryEvent& e) { return e.firstFrameDelayMs; }, [](CameraRecoveryEvent& e, uint32_t v) { e.firstFrameDelayMs = v; })
        .def_property("durationMs", [](CameraRecoveryEvent& e) { return e.durationMs; }, [](CameraRecoveryEvent& e, uint32_t v) { e.durationMs = v; })
        .def_property("operationMs", [](CameraRecoveryEvent& e) { return e.operationMs; }, [](CameraRecoveryEvent& e, uint32_t v) { e.operationMs = v; })
        .def_property("deferred", [](CameraRecoveryEvent& e) { return e.deferred; }, [](CameraRecoveryEvent& e, uint32_t v) { e.deferred = v; })
        .def_property("corrections", [](CameraRecoveryEvent& e) { return e.corrections; }, [](CameraRecoveryEvent& e, uint32_t v) { e.corrections = v; })
        .def_property("totalIncidents", [](CameraRecoveryEvent& e) { return e.totalIncidents; }, [](CameraRecoveryEvent& e, uint32_t v) { e.totalIncidents = v; })
        .def_property("totalRecovered", [](CameraRecoveryEvent& e) { return e.totalRecovered; }, [](CameraRecoveryEvent& e, uint32_t v) { e.totalRecovered = v; })
        .def_property("totalCancelled", [](CameraRecoveryEvent& e) { return e.totalCancelled; }, [](CameraRecoveryEvent& e, uint32_t v) { e.totalCancelled = v; })
        .def_property("droppedEvents", [](CameraRecoveryEvent& e) { return e.droppedEvents; }, [](CameraRecoveryEvent& e, uint32_t v) { e.droppedEvents = v; })
        ;

    // dai.CameraRecoveryEvent.Type and .Outcome, as for the C++ aliases
    event.attr("Type") = eventType;
    event.attr("Outcome") = eventOutcome;

}
