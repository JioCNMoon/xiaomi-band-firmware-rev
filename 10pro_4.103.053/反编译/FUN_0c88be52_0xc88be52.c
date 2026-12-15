// FUN_0c88be52 @ 0xc88be52  (thumb)

void FUN_0c88be52(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  FUN_0c88af6c();
  iVar1 = *(int *)(unaff_r5 + 300) - *(int *)(unaff_r7 + 0x20);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar1 < 0xb) {
    iVar1 = *(int *)(unaff_r5 + 0x130) - *(int *)(unaff_r7 + 0x24);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 < 0xb) {
      return;
    }
  }
  if (*(int *)(unaff_r8 + 0x78) == 0) {
    if ((*(byte *)(unaff_r8 + 0xe) & 1) == 0) {
      func_0x0c596d48();
    }
    func_0x0c596d48();
  }
  return;
}


