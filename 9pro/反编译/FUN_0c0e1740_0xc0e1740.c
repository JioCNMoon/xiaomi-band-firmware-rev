//  @ 0xc0e1740  (thumb)

void FUN_0c0e1740(int param_1,undefined1 *param_2,undefined2 *param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined1 uVar4;
  short sVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  undefined4 extraout_r1;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  uint uVar37;
  uint uStack_3c4;
  uint uStack_3c0;
  uint uStack_3bc;
  uint uStack_3b8;
  uint uStack_3b4;
  uint uStack_3b0;
  uint uStack_3ac;
  uint uStack_3a8;
  uint uStack_3a4;
  uint uStack_3a0;
  uint uStack_39c;
  uint uStack_394;
  uint uStack_390;
  uint uStack_380;
  uint uStack_37c;
  uint uStack_378;
  uint uStack_36c;
  uint uStack_364;
  uint uStack_360;
  uint uStack_354;
  byte bStack_349;
  uint uStack_348;
  uint uStack_344;
  undefined1 auStack_340 [256];
  undefined1 auStack_240 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_340);
  uVar20 = (uint)*(byte *)(param_1 + 0xe);
  func_0x0c06b0e8(6,0x2c63f49f,0x2c63f466,0x2c64158b,*(undefined1 *)(param_1 + 0xf),uVar20);
  if (param_3 != (undefined2 *)0x0) {
    uStack_344 = 0;
    if (*(char *)(param_1 + 0xf) == '\t') {
      iVar14 = func_0x0c456478(auStack_240,&uStack_344);
      uVar15 = uStack_344;
      if (iVar14 < 0) {
        return;
      }
      *param_3 = *(undefined2 *)(uStack_344 + 0xe);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_344 + 0x10);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_344 + 0x14);
      iVar18 = *(int *)(uStack_344 + 0x18);
      *(int *)(param_3 + 5) = iVar18;
      uVar21 = *(uint *)(uStack_344 + 0x20);
      *(uint *)(param_3 + 7) = uVar21;
      param_3[9] = *(undefined2 *)(uStack_344 + 0x26);
      iVar14 = *(int *)(uStack_344 + 0x28);
      *(int *)((int)param_3 + 0x7d) = iVar14;
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_344 + 0x2c);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(uStack_344 + 0x30);
      *(undefined4 *)((int)param_3 + 0x81) = *(undefined4 *)(uStack_344 + 0x34);
      *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(uStack_344 + 0x38);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(uStack_344 + 0x3c);
      param_3[0x12] = *(undefined2 *)(uStack_344 + 0x40);
      param_3[0x13] = *(undefined2 *)(uStack_344 + 0x44);
      param_3[0x14] = *(undefined2 *)(uStack_344 + 0x42);
      *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_344 + 0x46);
      *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_344 + 0x47);
      *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_344 + 0x48);
      *(undefined4 *)((int)param_3 + 0x2d) = *(undefined4 *)(uStack_344 + 0x49);
      *(undefined4 *)((int)param_3 + 0x31) = *(undefined4 *)(uStack_344 + 0x4d);
      *(undefined4 *)((int)param_3 + 0x35) = *(undefined4 *)(uStack_344 + 0x51);
      *(undefined4 *)((int)param_3 + 0x39) = *(undefined4 *)(uStack_344 + 0x55);
      *(undefined4 *)((int)param_3 + 0x3d) = *(undefined4 *)(uStack_344 + 0x59);
      *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_344 + 0x5d);
      *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_344 + 0x61);
      *(undefined1 *)((int)param_3 + 0x8d) = *(undefined1 *)(uStack_344 + 0x6c);
      *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_344 + 0x6e);
      *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_344 + 0x6f);
      *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_344 + 0x72);
      *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_344 + 0x76);
      *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_344 + 0x7a);
      *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_344 + 0x7e);
      *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_344 + 0x82);
      *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_344 + 0x24);
      *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_344 + 0x1c);
      *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_344 + 0x62);
      *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_344 + 0x66);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_344 + 0xb3);
      *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_344 + 0xb4);
      *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_344 + 0xc5);
      *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(uStack_344 + 0x9f);
      param_3[0x70] = *(undefined2 *)(uStack_344 + 0xa3);
      *(undefined4 *)(param_3 + 0x71) = *(undefined4 *)(uStack_344 + 0xa5);
      *(undefined4 *)(param_3 + 0x73) = *(undefined4 *)(uStack_344 + 0xa9);
      *(undefined4 *)(param_3 + 0x75) = *(undefined4 *)(uStack_344 + 0xad);
      param_3[0x77] = *(undefined2 *)(uStack_344 + 0xb1);
      *(undefined1 *)((int)param_3 + 0xa3) = *(undefined1 *)(uStack_344 + 0xf0);
      if (iVar14 == 0) {
        if (uVar21 != 0) {
          uVar21 = (uint)(iVar18 * 1000) / uVar21;
        }
        *(uint *)((int)param_3 + 0x7d) = uVar21;
      }
      func_0x0c486028(*(undefined4 *)(uStack_344 + 0x34));
      uVar22 = *(undefined4 *)((int)param_3 + 0x7d);
      uVar23 = *(undefined4 *)(uVar15 + 0x28);
      uVar21 = (uint)*(ushort *)(uVar15 + 0x44);
      uVar24 = extraout_r1;
      uVar36 = func_0x0c486028(*(undefined4 *)(uVar15 + 0x38));
      func_0x0c06b0e8(6,0x2c63f4c5,0x2c63f466,0x2c64155c,*(undefined4 *)(uVar15 + 0x2c),uVar20,
                      uVar36,uVar21,uVar23,uVar22);
      param_3[0x58] = *(undefined2 *)(uVar15 + 0xe2);
      param_3[0x59] = *(undefined2 *)(uVar15 + 0xe4);
      param_3[0x5a] = *(undefined2 *)(uVar15 + 0xe6);
      param_3[0x5b] = *(undefined2 *)(uVar15 + 0xe8);
      param_3[0x5c] = *(undefined2 *)(uVar15 + 0xea);
      param_3[0x5d] = *(undefined2 *)(uVar15 + 0xec);
      param_3[0x5e] = *(undefined2 *)(uVar15 + 0xd8);
      param_3[0x5f] = *(undefined2 *)(uVar15 + 0xda);
      param_3[0x60] = *(undefined2 *)(uVar15 + 0xee);
      func_0x0c06b0e8(6,0x2c63f52f,0x2c63f466,0x2c64155c,*(undefined2 *)(uVar15 + 0xe2),
                      *(undefined2 *)(uVar15 + 0xe4),*(undefined2 *)(uVar15 + 0xe6),
                      *(undefined2 *)(uVar15 + 0xe8),*(undefined2 *)(uVar15 + 0xea),
                      *(undefined2 *)(uVar15 + 0xec),*(undefined2 *)(uVar15 + 0xd8),
                      *(undefined2 *)(uVar15 + 0xda),*(undefined2 *)(uVar15 + 0xee),uVar24);
      goto LAB_0c0e19c8;
    }
    iVar14 = func_0x0c456478(auStack_240,&uStack_344);
    uVar15 = uStack_344;
    if (-1 < iVar14) {
      *param_3 = *(undefined2 *)(uStack_344 + 10);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_344 + 0xc);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_344 + 0x10);
      iVar18 = *(int *)(uStack_344 + 0x14);
      *(int *)(param_3 + 5) = iVar18;
      uVar21 = *(uint *)(uStack_344 + 0x1c);
      *(uint *)(param_3 + 7) = uVar21;
      param_3[9] = *(undefined2 *)(uStack_344 + 0x22);
      iVar14 = *(int *)(uStack_344 + 0x24);
      *(int *)((int)param_3 + 0x7d) = iVar14;
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_344 + 0x28);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(uStack_344 + 0x2c);
      *(undefined4 *)((int)param_3 + 0x81) = *(undefined4 *)(uStack_344 + 0x30);
      *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(uStack_344 + 0x34);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(uStack_344 + 0x38);
      param_3[0x12] = *(undefined2 *)(uStack_344 + 0x3c);
      param_3[0x13] = *(undefined2 *)(uStack_344 + 0x40);
      param_3[0x14] = *(undefined2 *)(uStack_344 + 0x3e);
      *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_344 + 0x42);
      *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_344 + 0x43);
      *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_344 + 0x44);
      *(undefined4 *)((int)param_3 + 0x2d) = *(undefined4 *)(uStack_344 + 0x45);
      *(undefined4 *)((int)param_3 + 0x31) = *(undefined4 *)(uStack_344 + 0x49);
      *(undefined4 *)((int)param_3 + 0x35) = *(undefined4 *)(uStack_344 + 0x4d);
      *(undefined4 *)((int)param_3 + 0x39) = *(undefined4 *)(uStack_344 + 0x51);
      *(undefined4 *)((int)param_3 + 0x3d) = *(undefined4 *)(uStack_344 + 0x55);
      *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_344 + 0x59);
      *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_344 + 0x5d);
      *(undefined1 *)((int)param_3 + 0x8d) = *(undefined1 *)(uStack_344 + 99);
      *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_344 + 0x65);
      *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_344 + 0x66);
      *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_344 + 0x69);
      *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_344 + 0x6d);
      *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_344 + 0x71);
      *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_344 + 0x75);
      *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_344 + 0x79);
      *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_344 + 0x20);
      *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_344 + 0x18);
      *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_344 + 0x5e);
      *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_344 + 0x62);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_344 + 0x91);
      *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_344 + 0x92);
      *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_344 + 0xa3);
      *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(uStack_344 + 0x7d);
      param_3[0x70] = *(undefined2 *)(uStack_344 + 0x81);
      *(undefined4 *)(param_3 + 0x71) = *(undefined4 *)(uStack_344 + 0x83);
      *(undefined4 *)(param_3 + 0x73) = *(undefined4 *)(uStack_344 + 0x87);
      *(undefined4 *)(param_3 + 0x75) = *(undefined4 *)(uStack_344 + 0x8b);
      param_3[0x77] = *(undefined2 *)(uStack_344 + 0x8f);
      *(undefined1 *)((int)param_3 + 0xa3) = *(undefined1 *)(uStack_344 + 0xc0);
      if (iVar14 == 0) {
        if (uVar21 != 0) {
          uVar21 = (uint)(iVar18 * 1000) / uVar21;
        }
        *(uint *)((int)param_3 + 0x7d) = uVar21;
      }
      func_0x0c486028(*(undefined4 *)(uStack_344 + 0x30));
      uVar24 = *(undefined4 *)((int)param_3 + 0x7d);
      uVar22 = *(undefined4 *)(uVar15 + 0x24);
      uVar21 = (uint)*(ushort *)(uVar15 + 0x40);
      uVar36 = func_0x0c486028(*(undefined4 *)(uVar15 + 0x34));
      func_0x0c06b0e8(6,0x2c63f4c5,0x2c63f466,0x2c6414a8,*(undefined4 *)(uVar15 + 0x28),uVar20,
                      uVar36,uVar21,uVar22,uVar24);
      func_0x0c476a88(uVar15);
    }
  }
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  iVar14 = 0;
  uStack_348 = 0;
  if (*(char *)(param_1 + 0xe) == '\b') {
    iVar18 = func_0x0c456478(auStack_340,&uStack_348);
    uVar15 = uStack_348;
    if (iVar18 < 0) {
      return;
    }
    iVar25 = uStack_348 + 8;
    iVar18 = iVar18 + -8;
    iVar16 = 0;
    iVar27 = iVar25;
    while (iVar14 < iVar18) {
      iVar14 = *(int *)(iVar27 + 4) * 0x15 + iVar14 + 0x1b;
      iVar16 = iVar16 + *(int *)(iVar27 + 4);
      if ((iVar14 < 0) || (iVar18 < iVar14)) {
        uVar24 = 0x2c64145f;
LAB_0c0e1dca:
        func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,uVar24,iVar14,uVar20);
        return;
      }
      iVar27 = iVar25 + iVar14;
    }
    uVar20 = 0;
    bStack_349 = 0;
    uStack_344 = 0;
    func_0x0c453bdc(iVar16,&bStack_349,&uStack_344);
    uVar21 = uStack_344;
    uVar26 = (uint)bStack_349;
    fVar32 = 2.1474836e+09;
    fVar34 = -2.1474836e+09;
    uStack_360 = 0xffff;
    uVar12 = 0xffff;
    uVar10 = 0xffff;
    iVar14 = 0;
    uVar29 = 0;
    uStack_3a4 = 0;
    uStack_3a0 = 0;
    uStack_39c = 0;
    bVar6 = false;
    uStack_3c0 = 0;
    uStack_3c4 = 0;
    uStack_390 = 0;
    uStack_3bc = 0;
    uStack_3b8 = 0;
    uVar11 = 0;
    uStack_3b4 = 0;
    uStack_3b0 = 0;
    uVar9 = 0;
    uStack_3ac = 0;
    bVar7 = 0xff;
    uStack_3a8 = 0;
    bVar8 = 0;
    uStack_354 = 0;
    fVar35 = fVar34;
    fVar33 = fVar32;
    uVar30 = uStack_354;
    while ((uStack_354 = uVar30, iVar14 < iVar18 && (uVar29 < uVar26))) {
      iVar27 = iVar25 + iVar14;
      fRam200ba4fc = *(float *)(iVar25 + iVar14);
      func_0x0c45c9c4();
      func_0x0c45c9ac();
      func_0x0c45c994();
      iVar16 = iVar14 + 0x23 + uVar15;
      uStack_36c = 0;
      while( true ) {
        uVar30 = uStack_36c + uStack_354;
        iVar14 = (iVar16 - uVar15) + -8;
        if ((*(uint *)(iVar27 + 4) <= uStack_36c) || (uVar26 <= uVar29)) break;
        sVar5 = (short)uVar29;
        fVar31 = (float)(longlong)(int)(*(byte *)(iVar16 + 2) & 0x3f) * 0.1;
        if ((int)((uint)*(byte *)(iVar16 + 2) << 0x19) < 0) {
          fVar31 = fRam200ba4fc + fVar31;
        }
        else {
          fVar31 = fRam200ba4fc - fVar31;
        }
        iVar14 = (uint)(fVar31 < fVar32) << 0x1f;
        if (fVar31 != fVar34 && fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34))) {
          fVar34 = fVar31;
          uStack_39c = uVar30;
        }
        *(float *)(param_2 + sVar5 * 4 + 4) = fVar31;
        if (iVar14 < 0) {
          uStack_3a0 = uVar30;
        }
        sVar2 = *(short *)(iVar16 + 0xb);
        if (iVar14 < 0) {
          fVar32 = fVar31;
        }
        fRam200ba4fc = fVar31;
        *(short *)(param_2 + sVar5 * 2 + 0x19a) = sVar2;
        *(ushort *)(param_2 + sVar5 * 2 + 0x402) = (ushort)*(byte *)(iVar16 + 10);
        if (*(short *)(iVar16 + 0xb) == 0) {
          fVar17 = 0.0;
        }
        else {
          uVar36 = func_0x0c486004();
          func_0x0c48632c(0,0x40ac2000,(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
          fVar17 = (float)func_0x0c4866c8();
        }
        *(float *)(param_2 + sVar5 * 4 + 0x26c) = fVar17;
        if (fVar17 != fVar35 && fVar17 < fVar35 == (NAN(fVar17) || NAN(fVar35))) {
          fVar35 = fVar17;
          uStack_3a4 = uVar30;
        }
        bVar1 = *(byte *)(iVar16 + 1);
        param_2[uVar29 + 0x4d1] = bVar1;
        if ((int)((uint)(fVar17 < fVar33) << 0x1f) < 0) {
          fVar33 = fVar17;
          uVar20 = uVar30;
        }
        if (bVar8 < bVar1) {
          uStack_3a8 = uVar30;
          bVar8 = bVar1;
        }
        if ((bVar1 != 0) && (bVar1 < bVar7)) {
          uStack_3ac = uVar30;
          bVar7 = bVar1;
        }
        uVar3 = *(ushort *)(iVar16 + 0x11);
        *(ushort *)(param_2 + sVar5 * 2 + 0x542) = uVar3;
        if (uVar9 < uVar3) {
          uStack_3b0 = uVar30;
          uVar9 = uVar3;
        }
        if ((uVar3 != 0) && (uVar3 < uVar10)) {
          uStack_3b4 = uVar30;
          uVar10 = uVar3;
        }
        uVar3 = *(ushort *)(iVar16 + 0x13);
        *(ushort *)(param_2 + sVar5 * 2 + 0x612) = uVar3;
        if (uVar11 < uVar3) {
          uStack_3b8 = uVar30;
          uVar11 = uVar3;
        }
        if ((uVar3 != 0) && (uVar3 < uVar12)) {
          uStack_3bc = uVar30;
          uVar12 = uVar3;
        }
        uVar28 = (uint)*(byte *)(iVar16 + 7) << 3 | (uint)(*(byte *)(iVar16 + 6) >> 5) |
                 (*(byte *)(iVar16 + 8) & 3) << 0xb;
        *(short *)(param_2 + sVar5 * 2 + 0x6e2) = (short)uVar28;
        uVar37 = uVar30;
        uVar13 = uVar28;
        if (((uStack_390 < uVar28) || (uVar37 = uStack_3c4, uVar13 = uStack_390, uVar28 != 0)) &&
           (uStack_390 = uVar13, uStack_3c4 = uVar37, uVar28 < uStack_360)) {
          uStack_3c0 = uVar30;
          uStack_360 = uVar28;
        }
        if ((bVar6) || (uVar30 == uVar21 * (uVar30 / uVar21))) {
          if (0x708 < sVar2) {
            func_0x0c486028(fVar17);
            func_0x0c486028(fVar31);
            func_0x0c06b0e8(6,0x2c63f585,0x2c63f466,0x2c64137a,uVar30,bVar1,(int)sVar2);
            *(undefined2 *)(param_2 + sVar5 * 2 + 0x19a) = 0;
          }
          uVar29 = uVar29 + 1 & 0xff;
          if (uVar26 <= uVar29) {
            uVar29 = uVar26 - 1 & 0xff;
            bVar6 = true;
          }
        }
        iVar16 = iVar16 + 0x15;
        uStack_36c = uStack_36c + 1;
      }
    }
    if (bVar6) {
      uVar29 = uVar26;
    }
    uVar4 = (undefined1)uVar29;
    param_2[0x4d0] = uVar4;
    *(uint *)(param_2 + 0x538) = uStack_354;
    *(uint *)(param_2 + 0x4cc) = uStack_354;
    *(uint *)(param_2 + 0x264) = uStack_354;
    *(uint *)(param_2 + 0x194) = uStack_354;
    *(uint *)(param_2 + 0x3fc) = uStack_354;
    *(uint *)(param_2 + 0x60c) = uStack_354;
    *(uint *)(param_2 + 0x6dc) = uStack_354;
    *(uint *)(param_2 + 0x7ac) = uStack_354;
    param_2[0x400] = uVar4;
    param_2[0x53c] = bVar7;
    param_2[0x198] = uVar4;
    *param_2 = uVar4;
    param_2[0x268] = uVar4;
    param_2[0x540] = uVar4;
    param_2[0x610] = uVar4;
    param_2[0x6e0] = uVar4;
    func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c64137a,uVar29,uStack_354,uStack_3ac,bVar7);
    uVar29 = uStack_3a8 / uVar21 & 0xff;
    if (uVar29 < 100) {
      puVar19 = param_2 + uVar29;
    }
    else {
      puVar19 = param_2 + 99;
    }
    uVar29 = uVar20 / uVar21 & 0xff;
    puVar19[0x4d1] = bVar8;
    uVar20 = uStack_39c / uVar21 & 0xff;
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(float *)(param_2 + uVar20 * 4 + 4) = fVar34;
    uVar20 = uStack_3a0 / uVar21 & 0xff;
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(float *)(param_2 + uVar20 * 4 + 4) = fVar32;
    uVar20 = uStack_3a4 / uVar21 & 0xff;
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(float *)(param_2 + uVar20 * 4 + 0x26c) = fVar35;
    uVar20 = uStack_3b0 / uVar21 & 0xff;
    if (0x62 < uVar29) {
      uVar29 = 99;
    }
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(float *)(param_2 + uVar29 * 4 + 0x26c) = fVar33;
    *(ushort *)(param_2 + uVar20 * 2 + 0x542) = uVar9;
    uVar20 = uStack_3b4 / uVar21 & 0xff;
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(ushort *)(param_2 + uVar20 * 2 + 0x542) = uVar10;
    uVar20 = uStack_3b8 / uVar21 & 0xff;
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(ushort *)(param_2 + uVar20 * 2 + 0x612) = uVar11;
    uVar20 = uStack_3bc / uVar21 & 0xff;
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(ushort *)(param_2 + uVar20 * 2 + 0x612) = uVar12;
    uVar20 = uStack_3c4 / uVar21 & 0xff;
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(short *)(param_2 + uVar20 * 2 + 0x6e2) = (short)uStack_390;
    uVar20 = uStack_3c0 / uVar21 & 0xff;
    if (0x62 < uVar20) {
      uVar20 = 99;
    }
    *(short *)(param_2 + uVar20 * 2 + 0x6e2) = (short)uStack_360;
  }
  else {
    iVar18 = func_0x0c456478(auStack_340,&uStack_348);
    uVar15 = uStack_348;
    if (iVar18 < 0) {
      return;
    }
    iVar25 = uStack_348 + 6;
    iVar18 = iVar18 + -6;
    iVar16 = 0;
    iVar27 = iVar25;
    while (iVar14 < iVar18) {
      iVar14 = *(int *)(iVar27 + 4) * 0xd + iVar14 + 0x11;
      iVar16 = iVar16 + *(int *)(iVar27 + 4);
      if ((iVar14 < 0) || (iVar18 < iVar14)) {
        uVar24 = 0x2c6410c1;
        goto LAB_0c0e1dca;
      }
      iVar27 = iVar25 + iVar14;
    }
    uVar20 = 0;
    fVar32 = 2.1474836e+09;
    fVar34 = -2.1474836e+09;
    bStack_349 = 0;
    uStack_344 = 0;
    func_0x0c453bdc(iVar16,&bStack_349,&uStack_344);
    uVar21 = uStack_344;
    uVar26 = (uint)bStack_349;
    iVar14 = 0;
    uVar29 = 0;
    uStack_380 = 0;
    uStack_37c = 0;
    uStack_378 = 0;
    bVar6 = false;
    uStack_394 = 0;
    bVar7 = 0xff;
    uStack_390 = 0;
    bVar8 = 0;
    uVar30 = 0;
    fVar35 = fVar34;
    fVar33 = fVar32;
    while ((uVar37 = uVar30, iVar14 < iVar18 && (uVar29 < uVar26))) {
      iVar27 = iVar25 + iVar14;
      fRam200ba4fc = *(float *)(iVar25 + iVar14);
      func_0x0c45c9c4();
      func_0x0c45c9ac();
      func_0x0c45c994();
      iVar16 = iVar14 + uVar15;
      uStack_364 = 0;
      while( true ) {
        uVar30 = uStack_364 + uVar37;
        iVar14 = (0x11 - uVar15) + iVar16;
        if ((*(uint *)(iVar27 + 4) <= uStack_364) || (uVar26 <= uVar29)) break;
        sVar5 = (short)uVar29;
        fVar31 = (float)(longlong)(int)(*(byte *)(iVar16 + 0x19) & 0x3f) * 0.1;
        if ((int)((uint)*(byte *)(iVar16 + 0x19) << 0x19) < 0) {
          fVar31 = fRam200ba4fc + fVar31;
        }
        else {
          fVar31 = fRam200ba4fc - fVar31;
        }
        iVar14 = (uint)(fVar31 < fVar32) << 0x1f;
        if (fVar31 != fVar34 && fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34))) {
          fVar34 = fVar31;
          uStack_378 = uVar30;
        }
        *(float *)(param_2 + sVar5 * 4 + 4) = fVar31;
        if (iVar14 < 0) {
          uStack_37c = uVar30;
        }
        sVar2 = *(short *)(iVar16 + 0x22);
        if (iVar14 < 0) {
          fVar32 = fVar31;
        }
        fRam200ba4fc = fVar31;
        *(short *)(param_2 + sVar5 * 2 + 0x19a) = sVar2;
        *(ushort *)(param_2 + sVar5 * 2 + 0x402) = (ushort)*(byte *)(iVar16 + 0x21);
        if (*(short *)(iVar16 + 0x22) == 0) {
          fVar17 = 0.0;
        }
        else {
          uVar36 = func_0x0c486004();
          func_0x0c48632c(0,0x40ac2000,(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
          fVar17 = (float)func_0x0c4866c8();
        }
        *(float *)(param_2 + sVar5 * 4 + 0x26c) = fVar17;
        if (fVar17 != fVar35 && fVar17 < fVar35 == (NAN(fVar17) || NAN(fVar35))) {
          fVar35 = fVar17;
          uStack_380 = uVar30;
        }
        bVar1 = *(byte *)(iVar16 + 0x18);
        param_2[uVar29 + 0x4d1] = bVar1;
        if ((int)((uint)(fVar17 < fVar33) << 0x1f) < 0) {
          fVar33 = fVar17;
          uVar20 = uVar30;
        }
        if (bVar8 < bVar1) {
          uStack_390 = uVar30;
          bVar8 = bVar1;
        }
        if ((bVar1 != 0) && (bVar1 < bVar7)) {
          uStack_394 = uVar30;
          bVar7 = bVar1;
        }
        if ((bVar6) || (uVar30 == uVar21 * (uVar30 / uVar21))) {
          if (0x708 < sVar2) {
            func_0x0c486028(fVar17);
            func_0x0c486028(fVar31);
            func_0x0c06b0e8(6,0x2c63f585,0x2c63f466,0x2c640f36,uVar30,bVar1,(int)sVar2);
            *(undefined2 *)(param_2 + sVar5 * 2 + 0x19a) = 0;
          }
          uVar29 = uVar29 + 1 & 0xff;
          if (uVar26 <= uVar29) {
            uVar29 = uVar26 - 1 & 0xff;
            bVar6 = true;
          }
        }
        iVar16 = iVar16 + 0xd;
        uStack_364 = uStack_364 + 1;
      }
    }
    *(uint *)(param_2 + 0x538) = uVar37;
    if (bVar6) {
      uVar29 = uVar26;
    }
    uVar4 = (undefined1)uVar29;
    param_2[0x4d0] = uVar4;
    param_2[0x53c] = bVar7;
    param_2[0x400] = uVar4;
    param_2[0x198] = uVar4;
    *param_2 = uVar4;
    param_2[0x268] = uVar4;
    *(uint *)(param_2 + 0x4cc) = uVar37;
    *(uint *)(param_2 + 0x264) = uVar37;
    *(uint *)(param_2 + 0x194) = uVar37;
    *(uint *)(param_2 + 0x3fc) = uVar37;
    func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f36,uVar29,uVar37,uStack_394,bVar7);
    uVar29 = uStack_390 / uVar21 & 0xff;
    if (uVar29 < 100) {
      puVar19 = param_2 + uVar29;
    }
    else {
      puVar19 = param_2 + 99;
    }
    puVar19[0x4d1] = bVar8;
    uVar29 = uStack_378 / uVar21 & 0xff;
    if (0x62 < uVar29) {
      uVar29 = 99;
    }
    *(float *)(param_2 + uVar29 * 4 + 4) = fVar34;
    uVar36 = func_0x0c486028(fVar34);
    func_0x0c06b0e8(6,0x2c63f5cb,0x2c63f466,0x2c640f36,uStack_378,uVar37,uVar36,uVar29);
    uVar29 = uStack_37c / uVar21 & 0xff;
    if (0x62 < uVar29) {
      uVar29 = 99;
    }
    *(float *)(param_2 + uVar29 * 4 + 4) = fVar32;
    uVar36 = func_0x0c486028(fVar32);
    func_0x0c06b0e8(6,0x2c63f5fe,0x2c63f466,0x2c640f36,uStack_37c,uVar37,uVar36,uVar29);
    uVar29 = uStack_380 / uVar21 & 0xff;
    if (0x62 < uVar29) {
      uVar29 = 99;
    }
    *(float *)(param_2 + uVar29 * 4 + 0x26c) = fVar35;
    uVar36 = func_0x0c486028(fVar35);
    func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640f36,uStack_380,uVar37,uVar36,uVar29);
    uVar21 = uVar20 / uVar21 & 0xff;
    if (0x62 < uVar21) {
      uVar21 = 99;
    }
    *(float *)(param_2 + uVar21 * 4 + 0x26c) = fVar33;
    uVar36 = func_0x0c486028(fVar33);
    func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640f36,uVar20,uVar37,uVar36,uVar21);
  }
LAB_0c0e19c8:
  func_0x0c476a88(uVar15);
  return;
}


