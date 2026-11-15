//  @ 0xc0e3f10  (thumb)

void FUN_0c0e3f10(int param_1,undefined1 *param_2,undefined2 *param_3)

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
  int iVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  uint uStack_38c;
  uint uStack_388;
  uint uStack_37c;
  uint uStack_378;
  uint uStack_374;
  uint uStack_370;
  uint uStack_358;
  byte bStack_349;
  int iStack_348;
  uint uStack_344;
  undefined1 auStack_340 [256];
  undefined1 auStack_240 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_340);
  if (param_3 != (undefined2 *)0x0) {
    uStack_344 = 0;
    iVar7 = func_0x0c456478(auStack_240,&uStack_344);
    if (-1 < iVar7) {
      *param_3 = *(undefined2 *)(uStack_344 + 100);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_344 + 7);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_344 + 0xb);
      iVar7 = *(int *)(uStack_344 + 0xf);
      *(int *)(param_3 + 5) = iVar7;
      uVar8 = *(uint *)(uStack_344 + 0x13);
      *(uint *)(param_3 + 7) = uVar8;
      param_3[9] = *(undefined2 *)(uStack_344 + 0x17);
      *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(uStack_344 + 0x1d);
      *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_344 + 0x22);
      *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_344 + 0x23);
      *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_344 + 0x24);
      *(undefined4 *)((int)param_3 + 0x2d) = *(undefined4 *)(uStack_344 + 0x25);
      *(undefined4 *)((int)param_3 + 0x31) = *(undefined4 *)(uStack_344 + 0x29);
      *(undefined4 *)((int)param_3 + 0x35) = *(undefined4 *)(uStack_344 + 0x2d);
      *(undefined4 *)((int)param_3 + 0x39) = *(undefined4 *)(uStack_344 + 0x31);
      *(undefined4 *)((int)param_3 + 0x3d) = *(undefined4 *)(uStack_344 + 0x35);
      *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_344 + 0x39);
      *(undefined1 *)((int)param_3 + 0x8d) = *(undefined1 *)(uStack_344 + 0x3e);
      *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_344 + 0x40);
      *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_344 + 0x41);
      *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_344 + 0x43);
      *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_344 + 0x47);
      *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_344 + 0x4b);
      *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_344 + 0x4f);
      *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_344 + 0x53);
      *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_344 + 0x59);
      *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_344 + 0x5b);
      *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_344 + 0x5f);
      *(uint *)(param_3 + 0x58) = (uint)*(ushort *)(uStack_344 + 0x57);
      *(uint *)(param_3 + 0x5a) = (uint)*(byte *)(uStack_344 + 0x21);
      *(undefined4 *)(param_3 + 0x5c) = *(undefined4 *)(uStack_344 + 0x5b);
      *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(uStack_344 + 0x68);
      param_3[0x70] = *(undefined2 *)(uStack_344 + 0x6c);
      *(undefined4 *)(param_3 + 0x71) = *(undefined4 *)(uStack_344 + 0x6e);
      param_3[0x79] = *(undefined2 *)(uStack_344 + 0x72);
      *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_344 + 0x3d);
      *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_344 + 99);
      *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_344 + 0x74);
      *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_344 + 0x77);
      *(undefined1 *)((int)param_3 + 0xa3) = *(undefined1 *)(uStack_344 + 0x78);
      *(undefined4 *)(param_3 + 0x5e) = *(undefined4 *)(uStack_344 + 0x19);
      if (uVar8 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (uint)(iVar7 * 1000) / uVar8;
      }
      *(uint *)((int)param_3 + 0x7d) = uVar8;
      uVar8 = uStack_344;
      uVar20 = FUN_0c0e07c8();
      *(undefined4 *)((int)param_3 + 0x81) = uVar20;
      func_0x0c476a88(uVar8);
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    iVar15 = 0;
    iStack_348 = 0;
    iVar9 = func_0x0c456478(auStack_340,&iStack_348);
    iVar7 = iStack_348;
    if (-1 < iVar9) {
      iVar12 = iStack_348 + 4;
      iVar9 = iVar9 + -4;
      iVar10 = 0;
      iVar13 = iVar12;
      while (iVar15 < iVar9) {
        iVar15 = *(int *)(iVar13 + 5) * 6 + iVar15 + 0xd;
        iVar10 = iVar10 + *(int *)(iVar13 + 5);
        if ((iVar15 < 0) || (iVar9 < iVar15)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c64118e,iVar15);
          return;
        }
        iVar13 = iVar12 + iVar15;
      }
      uVar16 = 0;
      fVar22 = 2.1474836e+09;
      fVar24 = -2.1474836e+09;
      bStack_349 = 0;
      uStack_344 = 0;
      func_0x0c453bdc(iVar10,&bStack_349,&uStack_344);
      uVar8 = uStack_344;
      bVar5 = 0xff;
      bVar3 = false;
      iVar15 = 0;
      uVar26 = 0x3dcccccdcf000000;
      uVar19 = (uint)bStack_349;
      uStack_37c = 0;
      uStack_378 = 0;
      uStack_374 = 0;
      uStack_370 = 0;
      bVar4 = false;
      uStack_38c = 0;
      uStack_388 = 0;
      bVar6 = 0;
      uVar18 = 0;
      fVar14 = fRam200ba4fc;
      fVar23 = fVar22;
      while ((iVar15 < iVar9 && (uVar16 < uVar19))) {
        iVar13 = iVar12 + iVar15;
        fVar14 = *(float *)(iVar13 + 1);
        iVar10 = iVar7 + iVar15;
        uStack_358 = 0;
        while( true ) {
          uVar17 = uStack_358 + uVar18;
          iVar15 = (0xd - iVar7) + iVar10;
          if ((*(uint *)(iVar13 + 5) <= uStack_358) || (uVar19 <= uVar16)) break;
          fVar25 = (float)((ulonglong)uVar26 >> 0x20);
          fVar21 = (float)(*(byte *)(iVar10 + 0x13) & 0x7f) * fVar25;
          if ((char)*(byte *)(iVar10 + 0x13) < '\0') {
            fVar14 = fVar14 + fVar21;
          }
          else {
            fVar14 = fVar14 - fVar21;
          }
          fVar21 = (float)uVar26;
          iVar15 = (uint)(fVar14 < fVar22) << 0x1f;
          if (fVar14 != fVar21 && fVar14 < fVar21 == (NAN(fVar14) || NAN(fVar21))) {
            uVar26 = CONCAT44(fVar25,fVar14);
            uStack_370 = uVar17;
          }
          *(float *)(param_2 + (short)uVar16 * 4 + 4) = fVar14;
          if (iVar15 < 0) {
            uStack_374 = uVar17;
          }
          if (iVar15 < 0) {
            fVar22 = fVar14;
          }
          uVar27 = func_0x0c486004(*(undefined2 *)(iVar10 + 0x15));
          func_0x0c48632c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
          fVar21 = (float)func_0x0c4866c8();
          iVar15 = (uint)(fVar21 < fVar23) << 0x1f;
          if (fVar21 != fVar24 && fVar21 < fVar24 == (NAN(fVar21) || NAN(fVar24))) {
            fVar24 = fVar21;
            uStack_378 = uVar17;
          }
          *(float *)(param_2 + (short)uVar16 * 4 + 0x19c) = fVar21;
          bVar1 = *(byte *)(iVar10 + 0x12);
          if (iVar15 < 0) {
            fVar23 = fVar21;
          }
          param_2[uVar16 + 0x331] = bVar1;
          if (iVar15 < 0) {
            uStack_37c = uVar17;
          }
          if (bVar6 < bVar1) {
            uStack_388 = uVar17;
            bVar6 = bVar1;
          }
          if ((bVar1 != 0) && (bVar1 < bVar5)) {
            uStack_38c = uVar17;
            bVar5 = bVar1;
          }
          if (((bVar4) || (uVar17 == uVar8 * (uVar17 / uVar8))) &&
             (uVar16 = uVar16 + 1 & 0xff, uVar19 <= uVar16)) {
            uVar16 = uVar19 - 1 & 0xff;
            bVar4 = true;
          }
          iVar10 = iVar10 + 6;
          uStack_358 = uStack_358 + 1;
        }
        bVar3 = true;
        uVar18 = uVar17;
      }
      if (bVar3) {
        fRam200ba4fc = fVar14;
      }
      *(uint *)(param_2 + 0x398) = uVar18;
      if (bVar4) {
        uVar16 = uVar19;
      }
      uVar2 = (undefined1)uVar16;
      param_2[0x330] = uVar2;
      *param_2 = uVar2;
      param_2[0x198] = uVar2;
      *(uint *)(param_2 + 0x194) = uVar18;
      *(uint *)(param_2 + 0x32c) = uVar18;
      param_2[0x39c] = bVar5;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640fc5,uVar16,uVar18,uStack_38c,bVar5);
      uVar16 = uStack_388 / uVar8 & 0xff;
      if (uVar16 < 100) {
        puVar11 = param_2 + uVar16;
      }
      else {
        puVar11 = param_2 + 99;
      }
      puVar11[0x331] = bVar6;
      uVar16 = uStack_370 / uVar8 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(int *)(param_2 + uVar16 * 4 + 4) = (int)uVar26;
      uVar26 = func_0x0c486028((int)uVar26);
      func_0x0c06b0e8(6,0x2c63f5cb,0x2c63f466,0x2c640fc5,uStack_370,uVar18,uVar26,uVar16);
      uVar16 = uStack_374 / uVar8 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(float *)(param_2 + uVar16 * 4 + 4) = fVar22;
      uVar26 = func_0x0c486028(fVar22);
      func_0x0c06b0e8(6,0x2c63f5fe,0x2c63f466,0x2c640fc5,uStack_374,uVar18,uVar26,uVar16);
      uVar16 = uStack_378 / uVar8 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(float *)(param_2 + uVar16 * 4 + 0x19c) = fVar24;
      uVar26 = func_0x0c486028(fVar24);
      func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640fc5,uStack_378,uVar18,uVar26,uVar16);
      uVar8 = uStack_37c / uVar8 & 0xff;
      if (0x62 < uVar8) {
        uVar8 = 99;
      }
      *(float *)(param_2 + uVar8 * 4 + 0x19c) = fVar23;
      uVar26 = func_0x0c486028(fVar23);
      func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640fc5,uStack_37c,uVar18,uVar26,uVar8);
      func_0x0c476a88(iVar7);
    }
  }
  return;
}


