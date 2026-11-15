// write_order_info_list_to_storage @ 0xc114f8c  (thumb)

void write_order_info_list_to_storage(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *unaff_r4;
  undefined1 *unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(code **)(param_3 + 0x130) = unaff_r4;
    *unaff_r7 = 0;
  }
  (*unaff_r4)(1);
  func_0x0c114ebc();
  (*unaff_r4)(0xf);
  return;
}


