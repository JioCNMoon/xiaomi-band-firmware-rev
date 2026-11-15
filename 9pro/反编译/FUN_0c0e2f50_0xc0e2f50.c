//  @ 0xc0e2f50  (thumb)

void FUN_0c0e2f50(int param_1,undefined1 *param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  float fVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint uStack_388;
  uint uStack_384;
  uint uStack_37c;
  uint uStack_378;
  uint uStack_374;
  uint uStack_360;
  byte bStack_349;
  int iStack_348;
  uint uStack_344;
  undefined1 auStack_340 [256];
  undefined1 auStack_240 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_340);
  if (param_3 != (undefined2 *)0x0) {
    uStack_344 = 0;
    iVar7 = func_0x0c456478(auStack_240,&uStack_344);
    uVar15 = uStack_344;
    if (-1 < iVar7) {
      *param_3 = *(undefined2 *)(uStack_344 + 8);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_344 + 10);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_344 + 0xe);
      iVar7 = *(int *)(uStack_344 + 0x12);
      *(int *)(param_3 + 5) = iVar7;
      uVar8 = *(uint *)(uStack_344 + 0x1a);
      *(uint *)(param_3 + 7) = uVar8;
      param_3[9] = *(undefined2 *)(uStack_344 + 0x20);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_344 + 0x22);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(uStack_344 + 0x26);
      fVar12 = *(float *)(uStack_344 + 0x2a);
      *(float *)((int)param_3 + 0x81) = fVar12;
      *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(uStack_344 + 0x2e);
      *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_344 + 0x32);
      *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_344 + 0x33);
      *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_344 + 0x34);
      *(undefined4 *)((int)param_3 + 0x2d) = *(undefined4 *)(uStack_344 + 0x35);
      *(undefined4 *)((int)param_3 + 0x31) = *(undefined4 *)(uStack_344 + 0x39);
      *(undefined4 *)((int)param_3 + 0x35) = *(undefined4 *)(uStack_344 + 0x3d);
      *(undefined4 *)((int)param_3 + 0x39) = *(undefined4 *)(uStack_344 + 0x41);
      *(undefined4 *)((int)param_3 + 0x3d) = *(undefined4 *)(uStack_344 + 0x45);
      *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_344 + 0x49);
      *(undefined1 *)((int)param_3 + 0x8d) = *(undefined1 *)(uStack_344 + 0x53);
      *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_344 + 0x55);
      *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_344 + 0x56);
      *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_344 + 0x59);
      *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_344 + 0x5d);
      *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_344 + 0x61);
      *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_344 + 0x65);
      *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_344 + 0x69);
      *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_344 + 0x1e);
      *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_344 + 0x16);
      *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_344 + 0x4d);
      *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_344 + 0x4e);
      *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_344 + 0x52);
      *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(uStack_344 + 0x6d);
      param_3[0x70] = *(undefined2 *)(uStack_344 + 0x71);
      *(undefined4 *)(param_3 + 0x71) = *(undefined4 *)(uStack_344 + 0x73);
      *(undefined4 *)(param_3 + 0x75) = *(undefined4 *)(uStack_344 + 0x77);
      *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_344 + 0x7c);
      *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_344 + 0x8d);
      *(undefined1 *)((int)param_3 + 0xa3) = *(undefined1 *)(uStack_344 + 0x92);
      if (uVar8 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (uint)(iVar7 * 1000) / uVar8;
      }
      *(uint *)((int)param_3 + 0x7d) = uVar8;
      if (fVar12 == 0.0) {
        uVar22 = FUN_0c0e07c8();
        *(undefined4 *)((int)param_3 + 0x81) = uVar22;
      }
      func_0x0c486028(*(undefined4 *)(uVar15 + 0x2a));
      func_0x0c486028(*(undefined4 *)((int)param_3 + 0x81));
      func_0x0c486028(*(undefined4 *)(uVar15 + 0x2e));
      func_0x0c06b0e8(6,0x2c63f79c,0x2c63f466,0x2c64139b,*(undefined4 *)(uVar15 + 0x22));
      func_0x0c476a88(uVar15);
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    iVar18 = 0;
    iStack_348 = 0;
    iVar9 = func_0x0c456478(auStack_340,&iStack_348);
    iVar7 = iStack_348;
    if (-1 < iVar9) {
      iVar13 = iStack_348 + 4;
      iVar9 = iVar9 + -4;
      iVar10 = 0;
      iVar16 = iVar13;
      while (iVar18 < iVar9) {
        iVar10 = iVar10 + *(int *)(iVar16 + 4);
        iVar18 = *(int *)(iVar16 + 4) * 7 + 0x11 + iVar18;
        if ((iVar18 < 0) || (iVar9 < iVar18)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c64111d,iVar18);
          return;
        }
        iVar16 = iVar13 + iVar18;
      }
      uVar8 = 0;
      fVar24 = 2.1474836e+09;
      fVar12 = -2.1474836e+09;
      bStack_349 = 0;
      uStack_344 = 0;
      func_0x0c453bdc(iVar10,&bStack_349,&uStack_344);
      uVar15 = uStack_344;
      uVar14 = (uint)bStack_349;
      iVar18 = 0;
      uVar19 = 0;
      uVar27 = 0x3dcccccdcf000000;
      uStack_37c = 0;
      uStack_378 = 0;
      uStack_374 = 0;
      bVar4 = false;
      uStack_388 = 0;
      bVar5 = 0xff;
      uStack_384 = 0;
      bVar6 = 0;
      uVar21 = 0;
      fVar25 = fVar24;
      while ((iVar18 < iVar9 && (uVar19 < uVar14))) {
        iVar16 = iVar13 + iVar18;
        fVar17 = *(float *)(iVar13 + iVar18);
        fRam200ba4fc = fVar17;
        func_0x0c45c994();
        bVar3 = false;
        uStack_360 = 0;
        iVar10 = iVar18 + iVar7;
        while( true ) {
          uVar20 = uStack_360 + uVar21;
          iVar18 = (0x11 - iVar7) + iVar10;
          if ((*(uint *)(iVar16 + 4) <= uStack_360) || (uVar14 <= uVar19)) break;
          fVar26 = (float)((ulonglong)uVar27 >> 0x20);
          fVar23 = (float)(longlong)(int)(*(byte *)(iVar10 + 0x17) & 0x3f) * fVar26;
          if ((int)((uint)*(byte *)(iVar10 + 0x17) << 0x19) < 0) {
            fVar17 = fVar17 + fVar23;
          }
          else {
            fVar17 = fVar17 - fVar23;
          }
          fVar23 = (float)uVar27;
          iVar18 = (uint)(fVar17 < fVar24) << 0x1f;
          if (fVar17 != fVar23 && fVar17 < fVar23 == (NAN(fVar17) || NAN(fVar23))) {
            uVar27 = CONCAT44(fVar26,fVar17);
            uStack_374 = uVar20;
          }
          *(float *)(param_2 + (short)uVar19 * 4 + 4) = fVar17;
          if (iVar18 < 0) {
            uStack_378 = uVar20;
          }
          if (iVar18 < 0) {
            fVar24 = fVar17;
          }
          uVar28 = func_0x0c486004(*(undefined2 *)(iVar10 + 0x19));
          func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0x9999999a,0x3fb99999);
          fVar23 = (float)func_0x0c4866c8();
          iVar18 = (uint)(fVar23 < fVar25) << 0x1f;
          if (fVar23 != fVar12 && fVar23 < fVar12 == (NAN(fVar23) || NAN(fVar12))) {
            fVar12 = fVar23;
            uStack_37c = uVar20;
          }
          *(float *)(param_2 + (short)uVar19 * 4 + 0x19c) = fVar23;
          bVar1 = *(byte *)(iVar10 + 0x16);
          if (iVar18 < 0) {
            uVar8 = uVar20;
          }
          param_2[uVar19 + 0x401] = bVar1;
          if (iVar18 < 0) {
            fVar25 = fVar23;
          }
          if (bVar6 < bVar1) {
            uStack_384 = uVar20;
            bVar6 = bVar1;
          }
          if ((bVar1 != 0) && (bVar1 < bVar5)) {
            uStack_388 = uVar20;
            bVar5 = bVar1;
          }
          if (((bVar4) || (uVar20 == uVar15 * (uVar20 / uVar15))) &&
             (uVar19 = uVar19 + 1 & 0xff, uVar14 <= uVar19)) {
            uVar19 = uVar14 - 1 & 0xff;
            bVar4 = true;
          }
          bVar3 = true;
          uStack_360 = uStack_360 + 1;
          iVar10 = iVar10 + 7;
        }
        uVar21 = uVar20;
        if (bVar3) {
          fRam200ba4fc = fVar17;
        }
      }
      *(uint *)(param_2 + 0x468) = uVar21;
      if (bVar4) {
        uVar19 = uVar14;
      }
      uVar2 = (undefined1)uVar19;
      param_2[0x400] = uVar2;
      *param_2 = uVar2;
      param_2[0x198] = uVar2;
      *(uint *)(param_2 + 0x194) = uVar21;
      *(uint *)(param_2 + 0x32c) = uVar21;
      param_2[0x46c] = bVar5;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f66,uVar19,uVar21,uStack_388,bVar5);
      uVar19 = uStack_384 / uVar15 & 0xff;
      if (uVar19 < 100) {
        puVar11 = param_2 + uVar19;
      }
      else {
        puVar11 = param_2 + 99;
      }
      puVar11[0x401] = bVar6;
      uVar19 = uStack_374 / uVar15 & 0xff;
      if (0x62 < uVar19) {
        uVar19 = 99;
      }
      *(int *)(param_2 + uVar19 * 4 + 4) = (int)uVar27;
      uVar27 = func_0x0c486028((int)uVar27);
      func_0x0c06b0e8(6,0x2c63f5cb,0x2c63f466,0x2c640f66,uStack_374,uVar21,uVar27,uVar19);
      uVar19 = uStack_378 / uVar15 & 0xff;
      if (0x62 < uVar19) {
        uVar19 = 99;
      }
      *(float *)(param_2 + uVar19 * 4 + 4) = fVar24;
      uVar27 = func_0x0c486028(fVar24);
      func_0x0c06b0e8(6,0x2c63f5fe,0x2c63f466,0x2c640f66,uStack_378,uVar21,uVar27,uVar19);
      uVar19 = uStack_37c / uVar15 & 0xff;
      if (0x62 < uVar19) {
        uVar19 = 99;
      }
      *(float *)(param_2 + uVar19 * 4 + 0x19c) = fVar12;
      uVar27 = func_0x0c486028(fVar12);
      func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640f66,uStack_37c,uVar21,uVar27,uVar19);
      uVar15 = uVar8 / uVar15 & 0xff;
      if (0x62 < uVar15) {
        uVar15 = 99;
      }
      *(float *)(param_2 + uVar15 * 4 + 0x19c) = fVar25;
      uVar27 = func_0x0c486028(fVar25);
      func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640f66,uVar8,uVar21,uVar27,uVar15);
      func_0x0c476a88(iVar7);
    }
  }
  return;
}


