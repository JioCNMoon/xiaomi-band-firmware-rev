/* save_preview_from_watchface_file @ 0xc97db7c */

void save_preview_from_watchface_file(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  undefined1 in_r12;
  
  *unaff_r7 = unaff_r4;
  unaff_r7[2] = unaff_r4;
  *(char *)unaff_r7 = (char)param_3;
  *(undefined1 *)(unaff_r7 + 2) = in_r12;
  unaff_r7[1] = unaff_r4;
  unaff_r7[3] = unaff_r4;
  func_0x0c97d664(param_3,9);
  return;
}

