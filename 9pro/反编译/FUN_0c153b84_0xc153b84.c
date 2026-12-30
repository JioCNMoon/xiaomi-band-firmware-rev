// FUN_0c153b84 @ 0xc153b84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c153b84(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r4;
  int unaff_r5;
  uint uVar4;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int unaff_r10;
  int iVar6;
  char in_CY;
  bool bVar7;
  
  if (in_CY == '\0') {
    iVar5 = unaff_r10 + 0x38;
    *(uint *)(unaff_r7 + 0x14) = unaff_r4;
    iVar6 = iVar5;
    for (iVar1 = unaff_r8; *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x14),
        iVar1 < *(int *)(unaff_r7 + 0xc); iVar1 = iVar1 + 1) {
      if (*(int *)(iVar6 + 4) != 0) {
        *(int *)(unaff_r7 + 4) = iVar1;
        iVar3 = FUN_0c14beec();
        iVar1 = *(int *)(unaff_r7 + 4);
        if ((iVar3 != 0) && (uVar4 = *(uint *)(unaff_r7 + 0x18), *(uint *)(unaff_r7 + 8) <= uVar4))
        {
          bVar7 = -1 < (int)((uint)*(byte *)(iVar6 + 3) << 0x1d);
          if (bVar7) {
            uVar4 = uVar4 + 1;
          }
          if (bVar7) {
            *(uint *)(unaff_r7 + 0x14) = uVar4;
          }
        }
      }
      iVar6 = iVar6 + 8;
    }
    for (; unaff_r8 < *(int *)(unaff_r10 + 0x28); unaff_r8 = unaff_r8 + 1) {
      if (*(int *)(iVar5 + 4) != 0) {
        *(int *)(unaff_r7 + 0xc) = *(int *)(iVar5 + 4);
        iVar1 = FUN_0c14beec();
        if ((iVar1 != 0) && (*(uint *)(unaff_r7 + 8) <= *(uint *)(unaff_r7 + 0x18))) {
          FUN_0c1537d0();
          unaff_r10 = *(int *)(unaff_r5 + 0x18);
          iVar5 = unaff_r10 + 0x38 + unaff_r8 * 8;
        }
      }
      iVar5 = iVar5 + 8;
    }
  }
  else {
    while (uVar4 = *(uint *)(unaff_r7 + 0x14), unaff_r4 < uVar4) {
      FUN_0c14ea9c();
      iVar1 = FUN_0c1537d0();
      FUN_0c14ae90();
      if (iVar1 == 0) break;
      *(uint *)(unaff_r7 + 0x14) = uVar4 - 1;
    }
  }
  uVar4 = *(uint *)(unaff_r7 + 0x14);
  if ((int)uVar4 < 0) {
    FUN_0c485fe4(uVar4);
  }
  FUN_0c14c0ec();
  if (unaff_r4 < uVar4) {
    uVar2 = FUN_0c14d6c0();
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


