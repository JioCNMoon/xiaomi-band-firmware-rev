// FUN_0c8b4b40 @ 0xc8b4b40  (thumb)

void FUN_0c8b4b40(void)

{
  int in_r3;
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = *(int *)(in_r3 + 0x20);
  func_0x0c4c8188(iVar1);
  func_0x0c4c7bc0(iVar1,*(int *)(iVar1 + 0x44) / 2,*(int *)(iVar1 + 0x48) / 2);
  func_0x0c4c7bf0(*(undefined4 *)(*(int *)(unaff_r6 + 0x2a4) + 0x20));
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  return;
}


