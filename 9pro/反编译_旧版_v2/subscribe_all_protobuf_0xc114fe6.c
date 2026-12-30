// subscribe_all_protobuf @ 0xc114fe6  (thumb)

void subscribe_all_protobuf(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  if (param_4 == (code *)0x0) {
    get_watchface_slot_app_widget_index(param_2,param_3);
  }
  else {
    (*param_4)();
  }
  return;
}


