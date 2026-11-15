/* h8g @ 0xc2f5710 */

undefined4 h8g(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  longlong lVar1;
  
  if (param_4 == 4) {
    if ((*(byte *)(unaff_r6 + 0x54) == unaff_r4) && (*(byte *)(unaff_r6 + 0x55) == unaff_r5)) {
      lVar1 = (ulonglong)(param_2 + 0x94U) << 0x20;
    }
    else {
      lVar1 = func_0x0c2fb86c();
      if ((int)lVar1 == 0) {
        *(char *)(unaff_r6 + 0x54) = (char)unaff_r4;
        *(char *)(unaff_r6 + 0x55) = (char)unaff_r5;
      }
    }
    func_0x0c144f5c(uRam0c2f5760,(int)((ulonglong)lVar1 >> 0x20));
    return (int)lVar1;
  }
  func_0x0c144f5c(uRam0c2f5760,param_2 + 0x94U);
  return 2;
}

