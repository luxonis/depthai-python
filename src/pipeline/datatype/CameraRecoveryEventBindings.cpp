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
    py::enum_<RawCameraRecoveryEvent::FaultLocation> eventFaultLocation(rawEvent, "FaultLocation");
    py::class_<RawCameraRecoveryEvent::FaultDetail> eventFaultDetail(rawEvent, "FaultDetail");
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
        .value("CONTROL_FAULT", RawCameraRecoveryEvent::Type::CONTROL_FAULT)
        ;

    eventOutcome
        .value("ONGOING", RawCameraRecoveryEvent::Outcome::ONGOING)
        .value("RECOVERED", RawCameraRecoveryEvent::Outcome::RECOVERED)
        .value("CANCELLED", RawCameraRecoveryEvent::Outcome::CANCELLED)
        .value("EXHAUSTED", RawCameraRecoveryEvent::Outcome::EXHAUSTED)
        .value("UNSYNCHRONIZED", RawCameraRecoveryEvent::Outcome::UNSYNCHRONIZED)
        ;

    eventFaultLocation
        .value("UNKNOWN", RawCameraRecoveryEvent::FaultLocation::UNKNOWN)
        .value("RECEIVER_CONFIG", RawCameraRecoveryEvent::FaultLocation::RECEIVER_CONFIG)
        .value("IMAGE_SIGNAL", RawCameraRecoveryEvent::FaultLocation::IMAGE_SIGNAL)
        .value("SENSOR_CLOCK", RawCameraRecoveryEvent::FaultLocation::SENSOR_CLOCK)
        .value("SENSOR_RESET", RawCameraRecoveryEvent::FaultLocation::SENSOR_RESET)
        .value("SENSOR_STANDBY", RawCameraRecoveryEvent::FaultLocation::SENSOR_STANDBY)
        .value("SENSOR_SETTINGS", RawCameraRecoveryEvent::FaultLocation::SENSOR_SETTINGS)
        .value("SENSOR_NO_ANSWER", RawCameraRecoveryEvent::FaultLocation::SENSOR_NO_ANSWER)
        .value("I2C_CONTROLLER", RawCameraRecoveryEvent::FaultLocation::I2C_CONTROLLER)
        .value("I2C_LINE", RawCameraRecoveryEvent::FaultLocation::I2C_LINE)
        ;

    // FaultDetail bits as integer constants, for example dai.CameraRecoveryEvent.FaultDetail.CLOCK_LANE_OFF
    eventFaultDetail.attr("RX_CONTROL") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::RX_CONTROL);
    eventFaultDetail.attr("RX_VC_FILTER") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::RX_VC_FILTER);
    eventFaultDetail.attr("RX_DT_FILTER") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::RX_DT_FILTER);
    eventFaultDetail.attr("DATA_LANES_OFF") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::DATA_LANES_OFF);
    eventFaultDetail.attr("CLOCK_LANE_OFF") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::CLOCK_LANE_OFF);
    eventFaultDetail.attr("DPHY_RESET") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::DPHY_RESET);
    eventFaultDetail.attr("DPHY_SHUTDOWN") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::DPHY_SHUTDOWN);
    eventFaultDetail.attr("DMA_RESET") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::DMA_RESET);
    eventFaultDetail.attr("DMA_DISABLED") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::DMA_DISABLED);
    eventFaultDetail.attr("FIFO_FLUSH") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::FIFO_FLUSH);
    eventFaultDetail.attr("DMA_IRQ_MASKED") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::DMA_IRQ_MASKED);
    eventFaultDetail.attr("RX_EVENT_IRQ_MASKED") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::RX_EVENT_IRQ_MASKED);
    eventFaultDetail.attr("HS_IRQ_MASKED") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::HS_IRQ_MASKED);
    eventFaultDetail.attr("RECEIVER_ERRORS") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::RECEIVER_ERRORS);
    eventFaultDetail.attr("MCLK_OFF") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::MCLK_OFF);
    eventFaultDetail.attr("RESET_ACTIVE") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::RESET_ACTIVE);
    eventFaultDetail.attr("SENSOR_IN_STANDBY") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::SENSOR_IN_STANDBY);
    eventFaultDetail.attr("SENSOR_FRAME_LENGTH") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::SENSOR_FRAME_LENGTH);
    eventFaultDetail.attr("SENSOR_PLL") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::SENSOR_PLL);
    eventFaultDetail.attr("SENSOR_READ_FAILED") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::SENSOR_READ_FAILED);
    eventFaultDetail.attr("I2C_DISABLED") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_DISABLED);
    eventFaultDetail.attr("I2C_CLOCK_OFF") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_CLOCK_OFF);
    eventFaultDetail.attr("I2C_PAD_MODE") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_PAD_MODE);
    eventFaultDetail.attr("I2C_SCL_LOW") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_SCL_LOW);
    eventFaultDetail.attr("I2C_SDA_LOW") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_SDA_LOW);
    eventFaultDetail.attr("I2C_NACK") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_NACK);
    eventFaultDetail.attr("I2C_TIMEOUT") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_TIMEOUT);
    eventFaultDetail.attr("I2C_LINE_STUCK") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_LINE_STUCK);
    eventFaultDetail.attr("I2C_OTHER") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::I2C_OTHER);
    eventFaultDetail.attr("FRAME_RATE") = static_cast<std::uint32_t>(RawCameraRecoveryEvent::FaultDetail::FRAME_RATE);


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
        .def_readwrite("faultLocation", &RawCameraRecoveryEvent::faultLocation)
        .def_readwrite("faultDetail", &RawCameraRecoveryEvent::faultDetail)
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
        .def_property("faultLocation", [](CameraRecoveryEvent& e) { return e.faultLocation; }, [](CameraRecoveryEvent& e, CameraRecoveryEvent::FaultLocation v) { e.faultLocation = v; })
        .def_property("faultDetail", [](CameraRecoveryEvent& e) { return e.faultDetail; }, [](CameraRecoveryEvent& e, uint32_t v) { e.faultDetail = v; })
        ;

    // dai.CameraRecoveryEvent.Type and .Outcome, as for the C++ aliases
    event.attr("Type") = eventType;
    event.attr("Outcome") = eventOutcome;
    event.attr("FaultLocation") = eventFaultLocation;
    event.attr("FaultDetail") = eventFaultDetail;

}
