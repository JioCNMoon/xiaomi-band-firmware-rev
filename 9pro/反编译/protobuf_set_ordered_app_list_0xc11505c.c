// protobuf_set_ordered_app_list @ 0xc11505c  (thumb)

void protobuf_set_ordered_app_list(int param_1)

{
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  uStack_c = **(undefined1 **)(param_1 + 8);
  uStack_b = (*(undefined1 **)(param_1 + 8))[1];
  if (pcRam200bc1e8 != (code *)0x0) {
    (*pcRam200bc1e8)(4);
  }
  get_watchface_slot_app_widget_index(0x13,&uStack_c);
  return;
}


