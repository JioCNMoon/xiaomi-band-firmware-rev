// FUN_0c88bbc8 @ 0xc88bbc8  (thumb)

void FUN_0c88bbc8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
  if ((int)((uint)*(byte *)(unaff_r5 + 0x58) << 0x1c) < 0) {
    return;
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x13d) << 0x1a) < 0) {
    return;
  }
  param_2 = *(int *)(unaff_r5 + 300) - param_2;
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  if (param_2 < 0xb) {
    param_3 = *(int *)(unaff_r5 + 0x130) - param_3;
    if (param_3 < 0) {
      param_3 = -param_3;
    }
    if (param_3 < 0xb) {
      return;
    }
  }
  func_0x0c596138();
  iVar2 = *(int *)(unaff_r5 + 0x128);
  iVar3 = *(int *)(unaff_r7 + 0x24);
  if (iVar3 < iVar2) {
    iVar3 = iVar3 - iVar2;
    *(int *)(unaff_r5 + 0xd0) = iVar3;
    *(undefined1 *)(unaff_r5 + 0x13c) = 0;
    FUN_0c888410();
    iVar2 = FUN_0c88872c();
LAB_0c88c582:
    if ((iVar2 != 0) && (iVar3 < 0)) {
LAB_0c88bc3e:
      if ((int)((uint)*(byte *)(unaff_r5 + 0x550) << 0x1d) < 0) {
        iVar2 = FUN_0c886d54();
        if (iVar2 != 0) {
          *(byte *)(unaff_r5 + 0x13d) = *(byte *)(unaff_r5 + 0x13d) | 0x20;
          FUN_0c86ee28();
LAB_0c88c5f6:
          if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x13d) << 0x1f)) {
            return;
          }
          func_0x0c596a48();
          return;
        }
      }
      else {
        iVar2 = FUN_0c886cf8();
        if (iVar2 != 0) {
          *(byte *)(unaff_r5 + 0x13d) = *(byte *)(unaff_r5 + 0x13d) | 0x20;
          func_0x0c596cf0();
          goto LAB_0c88c5f6;
        }
      }
    }
  }
  else {
    if (iVar2 < iVar3) {
      iVar3 = iVar3 - iVar2;
      *(int *)(unaff_r5 + 0xd0) = iVar3;
      *(undefined1 *)(unaff_r5 + 0x13c) = 1;
      iVar1 = FUN_0c888410();
      iVar2 = FUN_0c88872c();
      if (iVar1 == 0) goto LAB_0c88c582;
      goto LAB_0c88bc3e;
    }
    *(undefined4 *)(unaff_r5 + 0xd0) = 0;
    FUN_0c888410();
    FUN_0c88872c();
  }
  if ((*(byte *)(unaff_r5 + 0x13d) & 1) == 0) {
    func_0x0c596a48();
    *(byte *)(unaff_r5 + 0x13d) = *(byte *)(unaff_r5 + 0x13d) | 1;
  }
  FUN_0c88b09c();
  func_0x0c596a48();
  if ((unaff_r6 == 0x42) && ((int)((uint)*(byte *)(unaff_r5 + 0x13d) << 0x1b) < 0)) {
    FUN_0c86eef0();
    FUN_0c88af6c();
    iVar2 = *(int *)(unaff_r5 + 300) - *(int *)(unaff_r7 + 0x20);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 0xb) {
      iVar2 = *(int *)(unaff_r5 + 0x130) - *(int *)(unaff_r7 + 0x24);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 0xb) goto LAB_0c88bc78;
    }
    func_0x0c595bd0(0);
  }
LAB_0c88bc78:
  iVar2 = FUN_0c889e70();
  if ((((int)((uint)*(byte *)(unaff_r5 + 0x550) << 0x1e) < 0) &&
      (iVar2 != *(int *)(unaff_r5 + 0x554))) &&
     (*(int *)(unaff_r5 + 0x554) = iVar2, (int)((uint)*(byte *)(unaff_r5 + 0x550) << 0x1d) < 0)) {
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0x2cc784bc;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    FUN_0c8fb0e8(unaff_r7 + 0x28);
  }
  return;
}


