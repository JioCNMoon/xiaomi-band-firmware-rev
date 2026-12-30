// FUN_0c2bb3b0 @ 0xc2bb3b0  (thumb)

void FUN_0c2bb3b0(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  uint uVar2;
  uint unaff_r8;
  int unaff_r9;
  uint uVar3;
  char in_NG;
  char in_OV;
  
  while (in_NG != in_OV) {
    FUN_0c2bea8c();
    FUN_0c2bea8c();
    unaff_r6 = unaff_r6 + 1;
    in_OV = SBORROW4(unaff_r6,*(int *)(unaff_r4 + 0x104));
    in_NG = unaff_r6 - *(int *)(unaff_r4 + 0x104) < 0;
  }
  FUN_0c2bea8c();
  uVar2 = *(uint *)(unaff_r4 + 0xf4);
  *(undefined4 *)(unaff_r4 + 0x100) = 0;
  *(undefined4 *)(unaff_r4 + 0x104) = 0;
  *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xffffdfff;
  uVar3 = unaff_r8 & uVar2;
  if ((*(int *)(unaff_r4 + 0xf8) != 0) && ((uVar3 & 0x200) != 0)) {
    if (unaff_r9 == -1) {
      if (0 < *(int *)(unaff_r4 + 0xfc)) {
        iVar1 = 0;
        do {
          FUN_0c2bea8c();
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(unaff_r4 + 0xfc));
      }
      FUN_0c2bea8c();
      uVar2 = *(uint *)(unaff_r4 + 0xf4);
      *(undefined4 *)(unaff_r4 + 0xf8) = 0;
      *(undefined4 *)(unaff_r4 + 0xfc) = 0;
      uVar3 = unaff_r8 & uVar2;
    }
    else {
      FUN_0c2bea8c();
      uVar2 = *(uint *)(unaff_r4 + 0xf4);
      *(undefined4 *)(*(int *)(unaff_r4 + 0xf8) + unaff_r9 * 0x14 + 8) = 0;
      uVar3 = unaff_r8 & uVar2;
    }
  }
  if ((uVar3 & 0x8000) != 0) {
    if (*(int *)(unaff_r4 + 0xd4) != 0) {
      FUN_0c2bea8c();
      *(undefined4 *)(unaff_r4 + 0xd4) = 0;
    }
    if (*(int *)(unaff_r4 + 0xd0) != 0) {
      FUN_0c2bea8c();
      *(undefined4 *)(unaff_r4 + 0xd0) = 0;
    }
    uVar2 = *(uint *)(unaff_r4 + 0xf4);
    *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xfffeffff;
    uVar3 = unaff_r8 & uVar2;
  }
  if ((uVar3 & 8) != 0) {
    FUN_0c2bea8c();
    uVar2 = *(uint *)(unaff_r4 + 0xf4);
    uVar3 = unaff_r8 & uVar2;
    *(undefined4 *)(unaff_r4 + 0xd8) = 0;
    *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xffffffbf;
  }
  if ((uVar3 & 0x1000) != 0) {
    FUN_0c2bea8c();
    uVar2 = *(uint *)(unaff_r4 + 0xf4);
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
    *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xfffffff7;
    *(undefined2 *)(unaff_r4 + 0x14) = 0;
    uVar3 = unaff_r8 & uVar2;
  }
  if ((uVar3 & 0x40) != 0) {
    if (*(int *)(unaff_r4 + 0x114) != 0) {
      if (*(int *)(unaff_r4 + 4) != 0) {
        uVar2 = 0;
        do {
          FUN_0c2bea8c();
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(unaff_r4 + 4));
      }
      FUN_0c2bea8c();
      uVar2 = *(uint *)(unaff_r4 + 0xf4);
      *(undefined4 *)(unaff_r4 + 0x114) = 0;
    }
    *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) & 0xffff7fff;
  }
  if (unaff_r9 != -1) {
    unaff_r8 = unaff_r8 & 0xffffbddf;
  }
  *(uint *)(unaff_r4 + 0xf4) = uVar2 & ~unaff_r8;
  return;
}


