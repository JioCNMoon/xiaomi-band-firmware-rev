// FUN_0c8b4af0 @ 0xc8b4af0  (thumb)

void FUN_0c8b4af0(void)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  char in_NG;
  float fVar2;
  
  if (in_NG != '\0') {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  if (*(int *)(*(int *)(unaff_r6 + 0x2a4) + 0x20) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      iVar1 = unaff_r7 + 5;
    }
    fVar2 = (float)FUN_0c96fbd4(iVar1);
    if ((int)(fVar2 * 10.0) != 0) {
      iVar1 = *(int *)(*(int *)(unaff_r6 + 0x2a4) + 0x20);
      func_0x0c4c8188(iVar1,9);
      func_0x0c4c7bc0(iVar1,*(int *)(iVar1 + 0x44) / 2,*(int *)(iVar1 + 0x48) / 2);
    }
    func_0x0c4c7bf0(*(undefined4 *)(*(int *)(unaff_r6 + 0x2a4) + 0x20),(int)(fVar2 * 10.0));
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  return;
}


