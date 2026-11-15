// FUN_0c5f09b4 @ 0xc5f09b4  (FUN_0c3a2658)

void FUN_0c5f09b4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  func_0x0c130d20(3,0x2cbfd23c,0x2cbfc1cc);
  iVar1 = iRam201249dc;
  if ((((param_2 == 0) && (param_3 != 0)) && (cRam200de708 != '\0')) && (iRam201249dc != 0)) {
    *(undefined1 *)(iRam201249dc + 0x130) = 0;
    if (9 < iRam201246d8) {
      *(byte *)(iVar1 + 0xa8) = *(byte *)(iVar1 + 0xa8) | 3;
      func_0x0c2239dc(0x201246e0);
      func_0x0c21e6b4(0x20124768);
      return;
    }
    iVar1 = iVar1 + iRam201246d8 * 0xc;
    *(float *)(iVar1 + 0xac) = *(float *)(iVar1 + 0xac) + *(float *)(param_3 + 8);
    *(float *)(iVar1 + 0xb0) = *(float *)(iVar1 + 0xb0) + *(float *)(param_3 + 0xc);
    *(float *)(iVar1 + 0xb4) = *(float *)(iVar1 + 0xb4) + *(float *)(param_3 + 0x10);
    iRam201246d8 = iRam201246d8 + 1;
  }
  return;
}


