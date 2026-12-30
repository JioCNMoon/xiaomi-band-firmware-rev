// FUN_0c99e9c0 @ 0xc99e9c0  (thumb)

void FUN_0c99e9c0(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    do {
      param_1 = iVar1;
      iVar1 = *(int *)(param_1 + 4);
    } while (*(int *)(param_1 + 4) != 0);
  }
  iVar1 = FUN_0c98287c(param_1,unaff_r7 + 0x34);
  if (iVar1 != 0) {
    for (iVar2 = *(int *)(unaff_r5 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if (iVar1 == iVar2) {
        *(byte *)(unaff_r5 + 0x115) = *(byte *)(unaff_r5 + 0x115) | 0x20;
        FUN_0c982e28();
        if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x115) << 0x1f)) {
          return;
        }
        func_0x0ca010e8();
        return;
      }
    }
  }
  if ((*(byte *)(unaff_r5 + 0x115) & 1) == 0) {
    func_0x0ca010e8();
    *(byte *)(unaff_r5 + 0x115) = *(byte *)(unaff_r5 + 0x115) | 1;
  }
  FUN_0c99d6b0();
  func_0x0ca010e8();
  if ((unaff_r6 == 0x3f) && ((int)((uint)*(byte *)(unaff_r5 + 0x115) << 0x1b) < 0)) {
    FUN_0c982ec8();
    FUN_0c99d5c0();
    iVar1 = *(int *)(unaff_r5 + 0x104) - *(int *)(unaff_r7 + 0x24);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 < 0xb) {
      iVar1 = *(int *)(unaff_r5 + 0x108) - *(int *)(unaff_r7 + 0x28);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 0xb) goto LAB_0c99e07a;
    }
    func_0x0ca00b50(0);
  }
LAB_0c99e07a:
  iVar1 = FUN_0c99c544();
  if ((((int)((uint)*(byte *)(unaff_r5 + 0x524) << 0x1e) < 0) &&
      (iVar1 != *(int *)(unaff_r5 + 0x528))) &&
     (*(int *)(unaff_r5 + 0x528) = iVar1, (int)((uint)*(byte *)(unaff_r5 + 0x524) << 0x1d) < 0)) {
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    FUN_0c9e0aac(unaff_r7 + 0x34);
  }
  return;
}


