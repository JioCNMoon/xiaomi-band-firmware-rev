// FUN_0c2f0b1c @ 0xc2f0b1c  (thumb)

undefined4 FUN_0c2f0b1c(void)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  bool bVar6;
  
  FUN_0c064b8a(0x2c6ede1e);
  iVar1 = FUN_0c2f7a88(*(undefined4 *)(unaff_r4 + 0x90),unaff_r4 + 8,unaff_r4 + 0xc);
  if (iVar1 == 0) {
    uVar5 = 0xfffffff0;
  }
  else {
    *(int *)(unaff_r4 + 0xfc) = unaff_r4;
    *(int *)(unaff_r4 + 0x100) = unaff_r5;
    *(int *)(unaff_r4 + 0x104) = iVar1;
    *(undefined2 *)(iVar1 + 0x14) = 0x12c0;
    *(int *)(iVar1 + 0x10) = unaff_r4 + 0xfc;
    *(undefined **)(iVar1 + 0xc) = &UNK_0c37a5f5;
    if (*(int *)(unaff_r5 + 4) << 0x1d < 0) {
      if (unaff_r6 == 0) {
        uVar2 = 0x12d1;
      }
      else {
        uVar2 = 0x13d1;
      }
      *(undefined2 *)(iVar1 + 0x14) = uVar2;
    }
    uVar4 = *(int *)(unaff_r5 + 4) << 0x1f;
    bVar6 = (int)uVar4 < 0;
    if (bVar6) {
      uVar4 = (uint)*(ushort *)(iVar1 + 0x14);
    }
    uVar3 = (ushort)uVar4;
    if (bVar6) {
      uVar3 = uVar3 | 0x22;
    }
    if (bVar6) {
      *(ushort *)(iVar1 + 0x14) = uVar3;
    }
    *(int *)(unaff_r5 + 0x14) = unaff_r4 + 0xfc;
    if (*(int *)(unaff_r4 + 0x94) == 0) {
      uVar4 = *(uint *)(unaff_r4 + 0xbc);
      if ((uVar4 != 0) && (uVar4 = *(uint *)(uVar4 + 8), uVar4 != 0)) {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
    if ((unaff_r6 == 0) && ((*(byte *)(unaff_r4 + 0x1d) & 0x50) == 0)) {
      uVar4 = uVar4 | 0x18;
    }
    else if (((int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x19) < 0) &&
            (iVar1 = FUN_0c2f72e0(), -1 < iVar1)) {
      uVar4 = uVar4 | 4;
    }
    FUN_0c2fa58c(unaff_r7 + 4,1,uVar4);
    uVar5 = 0;
  }
  FUN_0c2f76e4();
  return uVar5;
}


