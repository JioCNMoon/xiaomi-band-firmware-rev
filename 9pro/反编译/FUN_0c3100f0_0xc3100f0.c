// FUN_0c3100f0 @ 0xc3100f0  (thumb)

void FUN_0c3100f0(undefined4 param_1,uint param_2,int param_3,undefined1 param_4)

{
  int unaff_r4;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(undefined1 *)(unaff_r4 + 0x15) = param_4;
    param_2 = *(uint *)(unaff_r6 + 0x8c);
  }
  if (in_ZR != '\0') {
    param_2 = (param_2 << 8) >> 0x1f;
  }
  func_0x0c4349f0(unaff_r4 + 6,param_3 * (param_2 + 0xc) + unaff_r6 + 4);
  FUN_0c30fba8();
  return;
}


