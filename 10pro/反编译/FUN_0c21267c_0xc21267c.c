// FUN_0c21267c @ 0xc21267c  (thumb)

void FUN_0c21267c(void)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int *piVar3;
  int *unaff_r8;
  uint uVar4;
  uint unaff_r10;
  undefined4 uStack00000000;
  undefined8 uStack00000010;
  undefined8 uStack00000018;
  undefined4 uStack00000020;
  
  uStack00000000 = 0x3d;
  uStack00000018 = 0x300000000;
  uStack00000010 = 0x300000000;
  uStack00000020 = in_r3;
  FUN_0c1c86a8();
  if (unaff_r10 < 0xfffffff5) {
    uStack00000000 = 0x3e;
    uStack00000018 = 0x300000000;
    uStack00000010 = 0x300000000;
    uStack00000020 = 0x2701;
    FUN_0c1c86a8();
  }
  else {
    *unaff_r8 = *unaff_r8 + 1;
    uStack00000000 = 0x3e;
    uStack00000018 = 0x300000000;
    uStack00000010 = 0x300000000;
    uStack00000020 = 0x2701;
    FUN_0c1c86a8();
    iVar1 = *unaff_r8;
    *unaff_r8 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  piVar3 = *(int **)(*(int *)(unaff_r4 + 0x28) + 0x188);
  uVar4 = *(uint *)(*(int *)(unaff_r4 + 0x28) + 0x18c);
  if (uVar4 < 0xfffffff5) {
    uStack00000000 = 0x3d;
    uStack00000020 = 0x2700;
    uStack00000018 = 0x300000000;
    uStack00000010 = 0x300000000;
    FUN_0c1c86a8();
  }
  else {
    *piVar3 = *piVar3 + 1;
    uStack00000000 = 0x3d;
    uStack00000020 = 0x2700;
    uStack00000018 = 0x300000000;
    uStack00000010 = 0x300000000;
    FUN_0c1c86a8();
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1,piVar3,uVar4);
    }
  }
  if (0xfffffff4 < unaff_r5) {
    *unaff_r6 = *unaff_r6 + 1;
    uStack00000000 = 0x3e;
    uStack00000018 = 0x300000000;
    uStack00000010 = 0x300000000;
    uStack00000020 = 0x2701;
    FUN_0c1c86a8();
    iVar2 = *unaff_r6;
    iVar1 = iVar2 + -1;
    *unaff_r6 = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      iVar2 = *unaff_r6 + -1;
      *unaff_r6 = iVar2;
    }
    else {
      iVar2 = iVar2 + -2;
      *unaff_r6 = iVar2;
    }
    if (0 < iVar2) {
      return;
    }
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    return;
  }
  uStack00000018 = 0x300000000;
  uStack00000010 = 0x300000000;
  uStack00000000 = 0x3e;
  uStack00000020 = 0x2701;
  FUN_0c1c86a8();
  return;
}


