#include "NodeBindings.hpp"
#include "Common.hpp"

#include "depthai-shared/properties/SyncProperties.hpp"
#include "depthai/pipeline/Pipeline.hpp"
#include "depthai/pipeline/Node.hpp"
#include "depthai/pipeline/node/Sync.hpp"

void bind_sync(pybind11::module& m, void* pCallstack){

    using namespace dai;
    using namespace dai::node;

    // Node and Properties declare upfront
    py::class_<SyncProperties> syncProperties(m, "SyncProperties", DOC(dai, SyncProperties));
    auto sync = ADD_NODE(Sync);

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

    // Properties
    syncProperties
        .def_readwrite("syncThresholdNs", &SyncProperties::syncThresholdNs)
        .def_readwrite("syncAttempts", &SyncProperties::syncAttempts)
        .def_readwrite("processor", &SyncProperties::processor, DOC(dai, SyncProperties, processor))
        .def_readwrite("permissive", &SyncProperties::permissive, "Permissive mode, see Sync.setPermissive()")
        ;

    // Node
    sync
        .def_readonly("out", &Sync::out, DOC(dai, node, Sync, out))
        .def_readonly("inputs", &Sync::inputs, DOC(dai, node, Sync, inputs))
        .def("setSyncThreshold", &Sync::setSyncThreshold, py::arg("syncThreshold"), DOC(dai, node, Sync, setSyncThreshold))
        .def("setSyncAttempts", &Sync::setSyncAttempts, py::arg("maxDataSize"), DOC(dai, node, Sync, setSyncAttempts))
        .def("setProcessor", &Sync::setProcessor, DOC(dai, node, Sync, setProcessor))
        .def("getProcessor", &Sync::getProcessor, DOC(dai, node, Sync, getProcessor))
        .def("getSyncThreshold", &Sync::getSyncThreshold, DOC(dai, node, Sync, getSyncThreshold))
        .def("getSyncAttempts", &Sync::getSyncAttempts, DOC(dai, node, Sync, getSyncAttempts))
        .def("setPermissive", &Sync::setPermissive, py::arg("permissive"),
             "Permissive mode on or off (default off). On: an input linked directly from a camera output is left out "
             "of the groups while that camera delivers no frames (from its stall deadline or from a stop, until its "
             "next frame). An input linked from StereoDepth, MessageDemux, Sync or ImageManip is left out while one of "
             "the cameras upstream of that node delivers no frames. Only cameras that the automatic recovery watches "
             "qualify; with the recovery off, only a stop leaves the input out. The other inputs are grouped as usual.")
        .def("getPermissive", &Sync::getPermissive, "Permissive mode, see setPermissive()")
        ;
    daiNodeModule.attr("Sync").attr("Properties") = syncProperties;

}
