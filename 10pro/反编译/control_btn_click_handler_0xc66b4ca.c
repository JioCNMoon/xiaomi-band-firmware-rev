// control_btn_click_handler @ 0xc66b4ca  (FUN_0c3a2658)

void control_btn_click_handler(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  *(undefined4 *)(param_1 * 4 + 0x200e0a60) = param_2;
  *(char *)(param_1 + 0x200e0a7c) = (char)param_4;
  if (param_4 < param_1) {
    uRam200e0aa2 = (ushort)(param_4 << (param_1 & 0xff)) | uRam200e0aa2;
  }
  return;
}


