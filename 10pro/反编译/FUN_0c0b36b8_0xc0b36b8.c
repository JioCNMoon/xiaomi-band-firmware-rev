// FUN_0c0b36b8 @ 0xc0b36b8  (thumb)

void FUN_0c0b36b8(undefined4 param_1)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  bool bVar25;
  byte bStack_3a0;
  uint uStack_394;
  int iStack_390;
  int iStack_38c;
  int iStack_388;
  int iStack_384;
  int iStack_380;
  int iStack_378;
  int iStack_374;
  int iStack_370;
  int iStack_36c;
  undefined1 auStack_368 [8];
  uint uStack_360;
  undefined4 uStack_358;
  int *piStack_34c;
  undefined4 uStack_33c;
  undefined4 uStack_324;
  undefined4 uStack_320;
  byte bStack_30d;
  byte bStack_30c;
  undefined1 auStack_304 [16];
  undefined4 uStack_2f4;
  undefined1 auStack_2a0 [8];
  uint uStack_298;
  undefined4 uStack_290;
  byte bStack_20b;
  undefined1 auStack_1e4 [16];
  undefined4 uStack_1d4;
  int aiStack_128 [65];
  
  iVar6 = func_0x0c0c7db8();
  if (*(int *)(iVar6 + 0x40) != 0) {
    uVar7 = func_0x0c0c7be0(param_1);
    *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 8;
    FUN_0c0779a4(iVar6,&iStack_388);
    uVar1 = *(ushort *)(iVar6 + 0x30);
    *(uint *)(iVar6 + 0x30) = *(uint *)(iVar6 + 0x30) & 0xfff70000 | 0x80000;
    FUN_0c081764(auStack_1e4);
    uStack_1d4 = uVar7;
    FUN_0c080280(auStack_304);
    uStack_2f4 = uVar7;
    FUN_0c07685c(iVar6,0x50000,auStack_1e4);
    FUN_0c076d5c(iVar6,0x50000,auStack_304);
    *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
    *(ushort *)(iVar6 + 0x30) = uVar1;
    iVar8 = func_0x0c0c7f18(iVar6,0,0x10);
    aiStack_128[0] = iVar8;
    iVar9 = func_0x0c0c7f18(iVar6,0,0x11);
    aiStack_128[0] = iVar9;
    iVar10 = func_0x0c0c7f18(iVar6,0,0x12);
    aiStack_128[0] = iVar10;
    iVar11 = func_0x0c0c7f18(iVar6,0,0x13);
    if (*(int *)(iVar6 + 0x40) != 0) {
      iVar21 = 0;
      uVar22 = 0;
      aiStack_128[0] = iVar11;
      do {
        do {
          iVar12 = FUN_0c0ada6c(*(undefined4 *)(*(int *)(iVar6 + 0x34) + iVar21 * 4),0x2cb32300);
          iVar19 = iVar21 * 4;
          iVar21 = iVar21 + 1;
        } while (iVar12 == 0);
        iVar12 = uVar22 * 4;
        iVar18 = *(int *)(*(int *)(iVar6 + 0x3c) + uVar22 * 4);
        if (-1 < iVar18 << 0x1b) {
          uStack_394 = (uint)(iVar18 << 0x17) >> 0x1f;
          if (iVar18 << 0x19 < 0) {
            uStack_394 = uStack_394 | 0x80;
          }
          else if (*(uint *)(iVar6 + 0x48) == uVar22) {
            if ((uVar1 & 0x20) != 0) {
              uStack_394 = uStack_394 | 0x20;
            }
            if ((uVar1 & 2) != 0) {
              uStack_394 = uStack_394 | 2;
            }
            if ((uVar1 & 4) != 0) {
              uStack_394 = uStack_394 | 4;
            }
            if ((uVar1 & 8) != 0) {
              uStack_394 = uStack_394 | 8;
            }
          }
          iVar18 = *(int *)(iVar6 + 0x38) + uVar22 * 0x10;
          iStack_378 = *(int *)(*(int *)(iVar6 + 0x38) + uVar22 * 0x10) + iStack_388;
          iStack_370 = iStack_388 + *(int *)(iVar18 + 8);
          iStack_374 = *(int *)(iVar18 + 4) + iStack_384;
          iStack_36c = iStack_384 + *(int *)(iVar18 + 0xc);
          if (uStack_394 == 0) {
            FUN_0c0ada18(auStack_2a0,auStack_1e4,0xbc);
            bVar24 = 0x55;
            FUN_0c0ada18(auStack_368,auStack_304,100);
          }
          else {
            *(short *)(iVar6 + 0x30) = (short)uStack_394;
            *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 8;
            FUN_0c081764(auStack_2a0);
            uStack_290 = uVar7;
            FUN_0c080280(auStack_368);
            uStack_358 = uVar7;
            FUN_0c07685c(iVar6,0x50000,auStack_2a0);
            bVar24 = 0xa5;
            FUN_0c076d5c(iVar6,0x50000,auStack_368);
            *(ushort *)(iVar6 + 0x30) = uVar1;
            *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
          }
          if (*(int *)(*(int *)(iVar6 + 0x3c) + iVar12) << 0x14 < 0) {
            bStack_30d = bStack_30d | 8;
          }
          else {
            bStack_30d = bStack_30d & 0xf7;
          }
          if (0xf < (bStack_20b & 0x1f)) {
            bVar2 = bStack_20b & 0xe0;
            bVar25 = iStack_378 == *(int *)(iVar6 + 0x1c) + iVar10;
            if (bVar25) {
              bStack_20b = 0xb;
            }
            else {
              bStack_20b = 0xf;
              bVar24 = 0xc;
            }
            if (bVar25) {
              bVar24 = 8;
            }
            if (bVar25) {
              bStack_3a0 = 10;
              bVar14 = 2;
              bVar15 = 0;
              bVar16 = 1;
              bVar17 = 3;
              bVar23 = 9;
            }
            else {
              bVar23 = 0xd;
              bStack_3a0 = 0xe;
              bVar14 = 6;
              bVar15 = 4;
              bVar16 = 5;
              bVar17 = 7;
            }
            if (iStack_370 == *(int *)(iVar6 + 0x24) - iVar11) {
              bStack_20b = bVar17;
              bVar23 = bVar16;
              bVar24 = bVar15;
              bStack_3a0 = bVar14;
            }
            if (*(int *)(iVar6 + 0x20) + iVar8 == iStack_374) {
              bStack_20b = bVar23;
              bStack_3a0 = bVar24;
            }
            bStack_20b = bVar2 | bStack_20b;
            if (*(int *)(iVar6 + 0x28) - iVar9 == iStack_36c) {
              bStack_20b = bVar2 | bStack_3a0 & 0x1f;
            }
          }
          iVar18 = (iStack_36c - iStack_374) + 1;
          if (((uStack_394 & 0x20) != 0) && (*(int *)(*(int *)(iVar6 + 0x3c) + iVar12) << 0x15 < 0))
          {
            iStack_374 = iStack_374 - iVar18;
          }
          uStack_298 = uVar22;
          FUN_0c081840(uVar7,auStack_2a0,&iStack_378);
          uVar5 = uStack_320;
          uVar4 = uStack_324;
          uVar3 = uStack_33c;
          piVar20 = *(int **)(*(int *)(iVar6 + 0x34) + iVar19);
          uVar13 = FUN_0c0acc50(piVar20);
          if (uVar13 < 0x100) {
            FUN_0c0acd44(piVar20,aiStack_128);
            piVar20 = aiStack_128;
          }
          FUN_0c0ac39c(&iStack_390,piVar20,uVar3,uVar5,uVar4,(iStack_380 - iStack_388) + 1,
                       bStack_30d);
          iStack_378 = iStack_378 + (((iStack_370 - iStack_378) + 1) - iStack_390) / 2;
          iStack_374 = iStack_374 + (((iStack_36c - iStack_374) + 1) - iStack_38c) / 2;
          iStack_370 = iStack_390 + iStack_378;
          iStack_36c = iStack_38c + iStack_374;
          if (((uStack_394 & 0x20) != 0) && (*(int *)(*(int *)(iVar6 + 0x3c) + iVar12) << 0x15 < 0))
          {
            iVar12 = -(iVar18 / 2);
            iStack_374 = iStack_374 + iVar12;
            iStack_36c = iStack_36c + iVar12;
          }
          bStack_30c = bStack_30c | 0x40;
          uStack_360 = uVar22;
          piStack_34c = piVar20;
          FUN_0c0802fc(uVar7,auStack_368,&iStack_378);
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 < *(uint *)(iVar6 + 0x40));
    }
    *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
    return;
  }
  return;
}


