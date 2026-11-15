// app_watchface_remove_multi_watchface @ 0xc181c84  (thumb)

void app_watchface_remove_multi_watchface(int param_1,undefined4 *param_2)

{
  undefined4 *puStack_c;
  
  puStack_c = param_2;
  func_0x0c18779a(param_1 + 0x1c,&puStack_c);
  load_pointer_slot_from_file(*puStack_c);
  func_0x0c0961e8(puStack_c + 6,&UNK_0c200419);
  return;
}


