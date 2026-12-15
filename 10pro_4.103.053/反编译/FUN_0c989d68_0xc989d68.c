// FUN_0c989d68 @ 0xc989d68  (thumb)

void FUN_0c989d68(int param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puStack_244;
  undefined1 uStack_239;
  int aiStack_238 [2];
  int iStack_230;
  undefined1 auStack_228 [8];
  undefined2 uStack_220;
  undefined4 uStack_21c;
  byte bStack_216;
  uint uStack_128;
  int iStack_124;
  int iStack_120;
  
  func_0x0c596e18(auStack_228,0,0x100);
  uStack_239 = 0x80;
  FUN_0ca4ef40(7,0,0x2ccf0b68);
  FUN_0c99a9c4(0);
  FUN_0c99b524(6,&uStack_239);
  uVar3 = FUN_0c998984(5,10000,auStack_228);
  if (uVar3 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = uStack_21c;
    *(undefined2 *)(param_1 + 0x20) = uStack_220;
    *(ushort *)(param_1 + 0x22) = (ushort)bStack_216;
    *(undefined4 *)(param_1 + 0x24) = 0x400;
    FUN_0ca4ef40(7,0,0x2ccf0bb8,*(undefined1 *)(param_1 + 0x14));
    FUN_0ca61a5c(2,aiStack_238);
    uVar3 = (uint)*(byte *)(param_1 + 0x14);
    *(undefined1 *)(param_1 + 0x2c) = 0;
    if (uVar3 != 0) {
      iVar13 = 0;
LAB_0c989df6:
      FUN_0ca4ef40(7,0,0x2ccf0c5c,iVar13,uVar3,
                   *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar13 * 8));
      iVar14 = iVar13 * 8;
      bVar2 = *(byte *)(*(int *)(param_1 + 0x18) + iVar13 * 8);
      uVar9 = (uint)bVar2;
      uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0x18) + iVar14 + 1);
      func_0x0c596e18(&uStack_128,0,0x100);
      iVar12 = iVar13 * 0x4b;
      *(byte *)(*(int *)(param_1 + 0x30) + iVar12) = bVar2;
      *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar12 + 1) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar12 + 10) = 0;
      FUN_0c27b8c0();
      iVar5 = FUN_0c27ac24();
      cVar1 = *(char *)(iVar5 + 0x98);
      if (uVar4 != 0) {
        uVar10 = 0;
        iVar5 = (uVar9 & 0x3f) * 4;
        if (cVar1 == '\x01') {
          do {
            iVar6 = FUN_0c998984(5,1000,&uStack_128);
            if (iVar6 != 0) goto LAB_0c98a18e;
            uVar7 = FUN_0c999360(iVar5,*(int *)(*(int *)(param_1 + 0x18) + iVar14 + 4) + uVar10 * 6,
                                 1);
            if (uVar7 == 0) goto LAB_0c98a09c;
            if (((uVar7 == 2) || ((uVar7 + 0x50 & 0xff) < 2)) && (cRam2011db10 == '\0')) {
              cRam2011db10 = '\x01';
              FUN_0c9ef2d8(3,0,0x3939360e,0x2ce10be0,uVar7,uVar9);
              uVar3 = uVar7;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar4);
        }
        else {
          do {
            iVar6 = FUN_0c998984(5,1000,&uStack_128);
            if (iVar6 != 0) goto LAB_0c98a18e;
            uVar7 = FUN_0c999034(iVar5,*(int *)(*(int *)(param_1 + 0x18) + iVar14 + 4) + uVar10 * 6,
                                 0x10);
            if (uVar7 == 0) goto LAB_0c98a09c;
            if (((uVar7 == 2) || ((uVar7 + 0x50 & 0xff) < 2)) && (cRam2011db10 == '\0')) {
              cRam2011db10 = '\x01';
              FUN_0c9ef2d8(3,0,0x3939360e,0x2ce10be0,uVar7,uVar9);
              uVar3 = uVar7;
            }
            uVar10 = uVar10 + 1;
          } while (uVar4 != uVar10);
        }
      }
      FUN_0ca4ef40(7,0,0x2ccf0c88,uVar9);
      if (cRam2011db12 != '\0') goto LAB_0c98a100;
      cRam2011db12 = '\x01';
      FUN_0c9ef2d8(3,0,0x39393610,0x2ce10ba4,uVar9,uVar4);
      if (*(char *)(*(int *)(param_1 + 0x30) + iVar12 + 10) != '\0') goto LAB_0c98a10c;
      goto LAB_0c989efe;
    }
LAB_0c989f0a:
    puStack_244 = &uStack_128;
    FUN_0ca61a5c(2,puStack_244);
    iVar13 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(uint *)(param_1 + 0x28) =
         (uStack_128 - aiStack_238[0]) * 1000 + (iStack_120 - iStack_230) / 1000000;
    FUN_0ca4ef40(7,0,0x2ccf0be8,*(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
                 *(undefined1 *)(param_1 + 0x1e),*(undefined1 *)(param_1 + 0x1f),
                 *(undefined2 *)(param_1 + 0x22),*(undefined1 *)(param_1 + 0x20),
                 *(undefined1 *)(param_1 + 0x21));
    uVar3 = (uint)*(byte *)(param_1 + 0x14);
    FUN_0ca4ef40(7,0,0x2ccf0c28,*(undefined1 *)(param_1 + 0x2c),uVar3,
                 *(undefined4 *)(param_1 + 0x28));
    uVar4 = (uint)*(byte *)(param_1 + 0x14);
    if (uVar4 != 0) {
      iVar12 = 0;
      do {
        while( true ) {
          iVar5 = *(int *)(param_1 + 0x30) + iVar13;
          uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x30) + iVar13);
          FUN_0ca4ef40(7,0,0x2ccf0ce0,iVar12,uVar3,*(undefined1 *)(iVar5 + 1),
                       *(undefined1 *)(iVar5 + 3),*(undefined1 *)(iVar5 + 2),
                       *(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5),
                       *(undefined1 *)(iVar5 + 6),*(undefined1 *)(iVar5 + 7),
                       *(undefined1 *)(iVar5 + 8),*(undefined1 *)(iVar5 + 9),
                       *(undefined1 *)(iVar5 + 10));
          if (*(char *)(iVar5 + 10) == '\0') break;
          FUN_0ca42cbc(0x2ccf0d40,iVar5 + 0xb,0x40);
          uVar4 = (uint)*(byte *)(param_1 + 0x14);
          iVar12 = iVar12 + 1;
          iVar13 = iVar13 + 0x4b;
          if ((int)uVar4 <= iVar12) goto LAB_0c989ff8;
        }
        uVar4 = (uint)*(byte *)(param_1 + 0x14);
        iVar12 = iVar12 + 1;
        iVar13 = iVar13 + 0x4b;
      } while (iVar12 < (int)uVar4);
    }
  }
  else {
    FUN_0ca4ef40(7,0,0x2ccf0b88,uVar3);
    FUN_0c9ef2d8(3,0,0x3939360d,0x2ce10c14,uVar3);
    uVar4 = 1;
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
LAB_0c989ff8:
  FUN_0ca4ef40(7,0,0x2ccf0d4c,uVar4,uVar3);
  FUN_0c9996e0(0);
  FUN_0c99a9c4(1,0);
  return;
LAB_0c98a18e:
  FUN_0ca4ef40(7,0,0x2ccf0cb4,*(undefined1 *)(*(int *)(param_1 + 0x18) + iVar14));
  FUN_0ca61a5c(2,&uStack_128);
  uVar4 = iStack_120 / 1000000;
  uVar9 = uStack_128 * 1000 + uVar4;
  iVar13 = ((iStack_124 +
            ((((iStack_124 << 5 | uStack_128 >> 0x1b) - iStack_124) -
             (uint)(uStack_128 * 0x20 < uStack_128)) * 4 | uStack_128 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_128 * 0x7c,uStack_128)) * 8 | uStack_128 * 0x7d >> 0x1d) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_128 * 1000,uVar4);
  if ((uRam2011daf8 == 0 && iRam2011dafc == 0) ||
     (iVar13 - iRam2011dafc != (uint)(uVar9 < uRam2011daf8) ||
      (iVar13 - iRam2011dafc) - (uint)(uVar9 < uRam2011daf8) < (uint)(4999 < uVar9 - uRam2011daf8)))
  {
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x18) + iVar14);
    FUN_0c9ef2d8(3,0,0x39393801,0x2ce10bf8,uVar3,*(undefined1 *)(param_1 + 0x14),
                 *(undefined1 *)(param_1 + 0x2c));
    uRam2011daf8 = uVar9;
    iRam2011dafc = iVar13;
    if (uVar9 == 0 && iVar13 == 0) {
      uRam2011daf8 = 1;
      iRam2011dafc = 0;
    }
  }
  uVar4 = 1;
  *(undefined4 *)(param_1 + 0x10) = 1;
  goto LAB_0c989ff8;
LAB_0c98a09c:
  *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar12 + 3) = 1;
  *(char *)(*(int *)(param_1 + 0x30) + iVar12 + 2) = (char)uVar10;
  iVar11 = 0;
  iVar14 = *(int *)(*(int *)(param_1 + 0x18) + iVar14 + 4);
  iVar6 = *(int *)(param_1 + 0x30) + iVar12;
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar14 + uVar10 * 6);
  *(undefined2 *)(iVar6 + 8) = *(undefined2 *)(iVar14 + uVar10 * 6 + 4);
  *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar12 + 1) = 0;
  if (cVar1 == '\x01') {
    do {
      iVar14 = FUN_0c999478(iVar5 + iVar11 & 0xff,
                            iVar12 + iVar11 * 0x10 + 0xb + *(int *)(param_1 + 0x30));
      if (iVar14 != 0) goto LAB_0c98a182;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 4);
  }
  else {
    do {
      iVar14 = FUN_0c99912c(iVar5 + iVar11 & 0xff,
                            iVar12 + iVar11 * 0x10 + 0xb + *(int *)(param_1 + 0x30));
      if (iVar14 != 0) goto LAB_0c98a182;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 4);
  }
  uVar8 = 1;
LAB_0c98a0fa:
  *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar12 + 10) = uVar8;
LAB_0c98a100:
  if (*(char *)(*(int *)(param_1 + 0x30) + iVar12 + 10) == '\0') {
LAB_0c989efe:
    uVar3 = (uint)*(byte *)(param_1 + 0x14);
    iVar13 = iVar13 + 1;
    if ((int)uVar3 <= iVar13) goto LAB_0c989f0a;
    goto LAB_0c989df6;
  }
LAB_0c98a10c:
  uVar3 = (uint)*(byte *)(param_1 + 0x14);
  iVar13 = iVar13 + 1;
  *(char *)(param_1 + 0x2c) = *(char *)(param_1 + 0x2c) + '\x01';
  if ((int)uVar3 <= iVar13) goto LAB_0c989f0a;
  goto LAB_0c989df6;
LAB_0c98a182:
  if (cRam2011db11 == '\0') {
    cRam2011db11 = '\x01';
    FUN_0c9ef2d8(3,0,0x3939360f,0x2ce10bbc,iVar14,uVar9,iVar11);
  }
  uVar8 = 0;
  goto LAB_0c98a0fa;
}


