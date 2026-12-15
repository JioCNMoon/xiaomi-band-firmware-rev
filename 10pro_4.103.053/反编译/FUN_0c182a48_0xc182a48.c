// FUN_0c182a48 @ 0xc182a48  (thumb)

void FUN_0c182a48(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  uVar4 = func_0x0c19615c();
  iVar5 = func_0x0c195b84(param_1);
  sVar2 = FUN_0c186a9c(uVar4);
  iVar6 = FUN_0c182644(iVar5);
  pbVar7 = (byte *)FUN_0c186a80(uVar4);
  uVar8 = ((*pbVar7 - 0x30) * 1000 + (pbVar7[1] - 0x30) * 100 + (pbVar7[2] - 0x30) * 10 +
          (pbVar7[3] - 0x30)) - sVar2;
  cVar1 = *(char *)(iVar6 + 2);
  uVar16 = (uint)cVar1;
  *(ushort *)(iVar5 + 0x3c) = uVar8;
  *(char *)(iVar5 + 0x3e) = cVar1;
  *(undefined1 *)(iVar5 + 0x3f) = 1;
  FUN_0c181da4(*(undefined4 *)(iVar5 + 0x34),0x40);
  iVar6 = 0;
  do {
    iVar13 = iVar6 + 1;
    FUN_0c1815f0(*(undefined4 *)(iVar5 + 0x34),iVar6);
    iVar6 = iVar13;
  } while (iVar13 != 7);
  uVar3 = (uint)uVar8;
  iVar6 = uVar16 - 1;
  if (iVar6 < 0) {
    iVar6 = uVar16 + 0xb;
    uVar10 = uVar3 - 1;
  }
  else {
    bVar18 = SBORROW4(iVar6,0xb);
    bVar17 = iVar6 != 0xb;
    if (0xb < iVar6) {
      iVar6 = uVar16 - 0xd;
    }
    uVar10 = uVar3;
    if (bVar17 && (int)(uVar16 - 0xc) < 0 == bVar18) {
      uVar10 = uVar3 + 1;
    }
  }
  if (iVar6 == 1) {
    if ((uVar10 & 3) == 0) {
      if ((uVar10 * -0x3d70a3d7 >> 2 | uVar10 * 0x40000000) < 0x28f5c29) {
        uVar10 = ((uVar10 * -0x3d70a3d7 >> 4 | uVar10 * -0x70000000) < 0xa3d70b) + 0x1c;
      }
      else {
        uVar10 = 0x1d;
      }
    }
    else {
      uVar10 = 0x1c;
    }
  }
  else {
    uVar10 = iVar6 % 7 & 1;
    if (iVar6 % 7 < 0) {
      uVar10 = -uVar10;
    }
    uVar10 = 0x1f - uVar10 & 0xff;
  }
  uVar11 = uVar3 - (uVar16 < 3);
  if (uVar16 < 3 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0xc;
  }
  uVar9 = (((uVar11 / 400 + (uVar11 >> 2) + uVar11) - uVar11 / 100) +
          ((iVar6 + uVar16) * 0x1f - 0x3e) / 0xc) % 7;
  uVar10 = uVar10 + uVar9;
  iVar6 = iVar5 + (uVar9 + 0x4a) * 4;
  uVar15 = 1 - uVar9 & 0xff;
  uVar11 = uVar9;
  do {
    uVar12 = uVar15 + uVar11;
    uVar11 = uVar11 + 1;
    FUN_0c17a1b4(iVar6,4,0x2cc8e008,uVar12 & 0xff);
    iVar6 = iVar6 + 4;
  } while (uVar11 < uVar10);
  iVar6 = uVar16 - 2;
  if (iVar6 < 0) {
    iVar6 = uVar16 + 10;
    uVar3 = uVar3 - 1;
  }
  else {
    bVar18 = SBORROW4(iVar6,0xb);
    bVar17 = iVar6 != 0xb;
    if (0xb < iVar6) {
      iVar6 = uVar16 - 0xe;
    }
    if (bVar17 && (int)(uVar16 - 0xd) < 0 == bVar18) {
      uVar3 = uVar3 + 1;
    }
  }
  if (iVar6 == 1) {
    if ((uVar3 & 3) == 0) {
      if ((uVar3 * -0x3d70a3d7 >> 2 | uVar3 * 0x40000000) < 0x28f5c29) {
        uVar16 = ((uVar3 * -0x3d70a3d7 >> 4 | uVar3 * -0x70000000) < 0xa3d70b) + 0x1c;
      }
      else {
        uVar16 = 0x1d;
      }
    }
    else {
      uVar16 = 0x1c;
    }
  }
  else {
    uVar16 = iVar6 % 7 & 1;
    if (iVar6 % 7 < 0) {
      uVar16 = -uVar16;
    }
    uVar16 = 0x1f - uVar16 & 0xff;
  }
  if (uVar9 != 0) {
    iVar13 = iVar5 + 0x128;
    iVar6 = 7;
    do {
      FUN_0c17a1b4(iVar13,4,0x2cc8e008,((uVar16 + uVar15 & 0xff) - 7 & 0xff) + iVar6 & 0xff);
      iVar14 = iVar6 + 1;
      FUN_0c1815f0(*(undefined4 *)(iVar5 + 0x34),iVar6,0x40);
      iVar13 = iVar13 + 4;
      iVar6 = iVar14;
    } while (iVar14 != uVar9 + 7);
  }
  iVar6 = iVar5 + (uVar10 + 0x4a) * 4;
  iVar13 = 1 - uVar10;
  do {
    FUN_0c17a1b4(iVar6,4,0x2cc8e008,iVar13 + uVar10);
    iVar14 = uVar10 + 7;
    uVar10 = uVar10 + 1;
    FUN_0c1815f0(*(undefined4 *)(iVar5 + 0x34),iVar14,0x40);
    iVar6 = iVar6 + 4;
  } while (uVar10 != 0x2a);
  FUN_0c182080(iVar5);
  iVar6 = FUN_0c181e28(*(undefined4 *)(iVar5 + 0x34));
  if (iVar6 != 0xffff) {
    FUN_0c181588(*(undefined4 *)(iVar5 + 0x34),uVar9 + 7);
  }
  FUN_0c13fc14(iVar5);
  iVar6 = FUN_0c143fc0(iVar5);
  if (iVar6 != 0) {
    iVar13 = 0;
    do {
      iVar14 = FUN_0c143f28(iVar5,iVar13);
      if (*(int *)(iVar5 + 0x34) != iVar14) {
        func_0x0c196174(iVar14,0x21,iVar5);
      }
      iVar13 = iVar13 + 1;
    } while (iVar6 != iVar13);
  }
  return;
}


