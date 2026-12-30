// FUN_0c1dd7e8 @ 0xc1dd7e8  (thumb)

int FUN_0c1dd7e8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  
  while (unaff_r8 = unaff_r8 + 1, unaff_r8 < *(int *)(unaff_r6 + 0x2c)) {
    uVar3 = *(uint *)(*(int *)(unaff_r6 + 0x28) + unaff_r8 * 4);
    while (uVar3 = uVar3 >> 7, uVar3 != 0) {
      FUN_0c21a21c();
    }
    FUN_0c21a21c();
  }
  iVar2 = *(int *)(unaff_r7 + 0xc);
  FUN_0c1b3df8();
  if (0 < *(int *)(iVar2 + 0x38)) {
    iVar4 = 0;
    iVar2 = *(int *)(unaff_r7 + 0xc);
    do {
      iVar1 = *(int *)(iVar2 + 0x34);
      uVar3 = *(uint *)(iVar1 + iVar4 * 0xc);
      while (uVar3 = uVar3 >> 7, uVar3 != 0) {
        FUN_0c21a21c();
      }
      FUN_0c21a21c();
      FUN_0c1d0a1c();
      uVar3 = *(uint *)(iVar1 + iVar4 * 0xc + 8);
      while (uVar3 = uVar3 >> 7, uVar3 != 0) {
        FUN_0c21a21c();
      }
      FUN_0c21a21c();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar2 + 0x38));
  }
  iVar2 = FUN_0c1dd308();
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return -iVar2;
}


