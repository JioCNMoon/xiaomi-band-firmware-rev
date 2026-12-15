// FUN_0c182a10 @ 0xc182a10  (thumb)

void FUN_0c182a10(undefined4 param_1)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  
  uVar4 = func_0x0c19615c();
  iVar5 = func_0x0c195b84(param_1);
  cVar2 = FUN_0c186a9c(uVar4);
  puVar6 = (ushort *)FUN_0c182644(iVar5);
  uVar1 = *puVar6;
  uVar15 = (uint)(char)(cVar2 + '\x01');
  *(ushort *)(iVar5 + 0x3c) = uVar1;
  *(char *)(iVar5 + 0x3e) = cVar2 + '\x01';
  *(undefined1 *)(iVar5 + 0x3f) = 1;
  FUN_0c181da4(*(undefined4 *)(iVar5 + 0x34),0x40);
  iVar8 = 0;
  do {
    iVar12 = iVar8 + 1;
    FUN_0c1815f0(*(undefined4 *)(iVar5 + 0x34),iVar8);
    iVar8 = iVar12;
  } while (iVar12 != 7);
  uVar3 = (uint)uVar1;
  iVar8 = uVar15 - 1;
  if (iVar8 < 0) {
    iVar8 = uVar15 + 0xb;
    uVar9 = uVar3 - 1;
  }
  else {
    bVar17 = SBORROW4(iVar8,0xb);
    bVar16 = iVar8 != 0xb;
    if (0xb < iVar8) {
      iVar8 = uVar15 - 0xd;
    }
    uVar9 = uVar3;
    if (bVar16 && (int)(uVar15 - 0xc) < 0 == bVar17) {
      uVar9 = uVar3 + 1;
    }
  }
  if (iVar8 == 1) {
    if ((uVar9 & 3) == 0) {
      if ((uVar9 * -0x3d70a3d7 >> 2 | uVar9 * 0x40000000) < 0x28f5c29) {
        uVar9 = ((uVar9 * -0x3d70a3d7 >> 4 | uVar9 * -0x70000000) < 0xa3d70b) + 0x1c;
      }
      else {
        uVar9 = 0x1d;
      }
    }
    else {
      uVar9 = 0x1c;
    }
  }
  else {
    uVar9 = iVar8 % 7 & 1;
    if (iVar8 % 7 < 0) {
      uVar9 = -uVar9;
    }
    uVar9 = 0x1f - uVar9 & 0xff;
  }
  uVar10 = uVar3 - (uVar15 < 3);
  if (uVar15 < 3 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0xc;
  }
  uVar7 = (((uVar10 / 400 + (uVar10 >> 2) + uVar10) - uVar10 / 100) +
          ((iVar8 + uVar15) * 0x1f - 0x3e) / 0xc) % 7;
  uVar9 = uVar9 + uVar7;
  iVar8 = iVar5 + (uVar7 + 0x4a) * 4;
  uVar14 = 1 - uVar7 & 0xff;
  uVar10 = uVar7;
  do {
    uVar11 = uVar14 + uVar10;
    uVar10 = uVar10 + 1;
    FUN_0c17a1b4(iVar8,4,0x2cc8e008,uVar11 & 0xff);
    iVar8 = iVar8 + 4;
  } while (uVar10 < uVar9);
  iVar8 = uVar15 - 2;
  if (iVar8 < 0) {
    iVar8 = uVar15 + 10;
    uVar3 = uVar3 - 1;
  }
  else {
    bVar17 = SBORROW4(iVar8,0xb);
    bVar16 = iVar8 != 0xb;
    if (0xb < iVar8) {
      iVar8 = uVar15 - 0xe;
    }
    if (bVar16 && (int)(uVar15 - 0xd) < 0 == bVar17) {
      uVar3 = uVar3 + 1;
    }
  }
  if (iVar8 == 1) {
    if ((uVar3 & 3) == 0) {
      if ((uVar3 * -0x3d70a3d7 >> 2 | uVar3 * 0x40000000) < 0x28f5c29) {
        uVar15 = ((uVar3 * -0x3d70a3d7 >> 4 | uVar3 * -0x70000000) < 0xa3d70b) + 0x1c;
      }
      else {
        uVar15 = 0x1d;
      }
    }
    else {
      uVar15 = 0x1c;
    }
  }
  else {
    uVar15 = iVar8 % 7 & 1;
    if (iVar8 % 7 < 0) {
      uVar15 = -uVar15;
    }
    uVar15 = 0x1f - uVar15 & 0xff;
  }
  if (uVar7 != 0) {
    iVar12 = iVar5 + 0x128;
    iVar8 = 7;
    do {
      FUN_0c17a1b4(iVar12,4,0x2cc8e008,((uVar15 + uVar14 & 0xff) - 7 & 0xff) + iVar8 & 0xff);
      iVar13 = iVar8 + 1;
      FUN_0c1815f0(*(undefined4 *)(iVar5 + 0x34),iVar8,0x40);
      iVar12 = iVar12 + 4;
      iVar8 = iVar13;
    } while (iVar13 != uVar7 + 7);
  }
  iVar8 = iVar5 + (uVar9 + 0x4a) * 4;
  iVar12 = 1 - uVar9;
  do {
    FUN_0c17a1b4(iVar8,4,0x2cc8e008,iVar12 + uVar9);
    iVar13 = uVar9 + 7;
    uVar9 = uVar9 + 1;
    FUN_0c1815f0(*(undefined4 *)(iVar5 + 0x34),iVar13,0x40);
    iVar8 = iVar8 + 4;
  } while (uVar9 != 0x2a);
  FUN_0c182080(iVar5);
  iVar8 = FUN_0c181e28(*(undefined4 *)(iVar5 + 0x34));
  if (iVar8 != 0xffff) {
    FUN_0c181588(*(undefined4 *)(iVar5 + 0x34),uVar7 + 7);
  }
  FUN_0c13fc14(iVar5);
  iVar8 = FUN_0c143fc0(iVar5);
  if (iVar8 != 0) {
    iVar12 = 0;
    do {
      iVar13 = FUN_0c143f28(iVar5,iVar12);
      if (*(int *)(iVar5 + 0x34) != iVar13) {
        func_0x0c196174(iVar13,0x21,iVar5);
      }
      iVar12 = iVar12 + 1;
    } while (iVar8 != iVar12);
  }
  return;
}


