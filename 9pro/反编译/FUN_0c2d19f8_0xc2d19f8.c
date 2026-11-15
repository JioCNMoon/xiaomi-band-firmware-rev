//  @ 0xc2d19f8  (thumb)

void FUN_0c2d19f8(int param_1)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  bool bVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint *puVar16;
  int iVar17;
  byte bVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  char *pcVar25;
  undefined2 *puVar26;
  char *pcVar27;
  uint uVar28;
  undefined4 *puVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined4 uVar33;
  short *psVar34;
  int iVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  uint uVar38;
  undefined *puVar39;
  undefined *puVar40;
  undefined1 auVar41 [4];
  int iStack_170;
  uint uStack_16c;
  int iStack_15c;
  int iStack_158;
  int aiStack_154 [3];
  int aiStack_148 [13];
  undefined4 *puStack_114;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined1 auStack_f0 [4];
  uint uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined *puStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 auStack_9c [12];
  undefined4 auStack_6a [12];
  int iStack_38;
  char cStack_34;
  
  if (param_1 == 0) {
    uVar19 = 0x2c6df3ae;
LAB_0c2d1a08:
    uVar20 = 0x2c6e0f91;
code_r0x0c2d1a0c:
    uVar15 = 0x2c63b1de;
code_r0x0c2d1a10:
    uVar8 = 3;
    goto code_r0x0c2d1a12;
  }
  pcVar25 = *(char **)(param_1 + 0x18);
  if (pcVar25 == (char *)0x0) {
    uVar19 = 0x2c6df3ba;
    goto LAB_0c2d1a08;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar15 = 0x2c6e0f91;
    uVar20 = 0x2c6526b4;
    uVar19 = 0x2c68e575;
    goto LAB_0c2d1a36;
  }
  if (*pcVar25 != '\x05') {
    uVar15 = 0x2c6e0f91;
    uVar20 = 0x2c6526b4;
    uVar19 = 0x2c68585a;
    goto LAB_0c2d1a36;
  }
  pcVar27 = pcVar25 + 8;
  switch(pcVar25[1]) {
  case '\0':
    uVar19 = 0x2c6df3cc;
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6df3cc);
    puVar26 = *(undefined2 **)(pcVar25 + 0xc);
    if (puVar26 != (undefined2 *)0x0) {
      uVar22 = *(uint *)(puVar26 + 1);
      uVar22 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
               uVar22 >> 0x18;
      uVar3 = puVar26[3];
      FUN_0c2cd938(0,puVar26 + 1,*puVar26);
      uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
      if (uVar22 == 0xc1) {
        func_0x0c06b0e8(6,0x2c6df3f5,0x2c6526b4,0x2c6e16bb,uVar19);
        func_0x0c11fa48(0);
        func_0x0c11fa80(0);
        FUN_0c2cc81c();
        uVar19 = 0;
        uRam200ab949 = 3;
      }
      else {
        if (uVar22 == 0xc2) {
          uVar3 = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
          func_0x0c06b0e8(6,0x2c6df40d,0x2c6526b4,0x2c6e16bb,uVar19);
          if ((uVar3 == 0) || (iVar32 = func_0x0c07110c(uVar3,1), iVar32 == 0)) {
            uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
            if (iRam200d02c0 != 0) {
              func_0x0c1dbae8();
              uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
            }
          }
          else {
            func_0x0c4349f0(iVar32,puVar26 + 4,uVar3);
            if (cRam200cff08 == '\0') {
              func_0x0c11fa80(1);
            }
            iRam200d02a0 = iVar32;
            uRam200d02a4 = uVar3;
            iVar32 = func_0x0c11f9fc(0x200bd12c,3,0x200d02a0);
            if ((iVar32 < 0) &&
               (func_0x0c06b0e8(3,0x2c650961,0x2c6e1268,0x2c6df424), iRam200d02a0 != 0)) {
              func_0x0c070790(iRam200d02a0);
              iRam200d02a0 = 0;
            }
            if (iRam200d02c0 != 0) {
              func_0x0c1dbae8();
            }
            uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
            uRam200ab949 = 2;
          }
          break;
        }
        if (uVar22 != 0xc0) break;
        func_0x0c06b0e8(6,0x2c6df3de,0x2c6526b4,0x2c6e16bb,uVar19);
        func_0x0c11fa48(1);
        func_0x0c11fa80(1);
        if ((iRam200d02c0 == 0) && (cRam200ab948 == '\x01')) {
          iRam200d02c0 = func_0x0c1da288(&UNK_0c34d455,60000);
        }
        uVar19 = 1;
        uRam200ab949 = 1;
      }
      func_0x0c470e10(uVar19);
      uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
      break;
    }
    uVar19 = 0x2c689bcd;
    uVar20 = 0x2c6e16bb;
    goto code_r0x0c2d1a0c;
  case '\x01':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6df473);
    cVar1 = pcVar25[0xc];
    uVar22 = (uint)(byte)pcVar25[0xe];
    uRam200d0188 = 0;
    cVar4 = pcVar25[0x10];
    iVar32 = *(int *)(pcVar25 + 0x14);
    uVar19 = *(undefined4 *)(pcVar25 + 0x18);
    func_0x0c06b0e8(6,0x2c6df488,0x2c6526b4,0x2c6e168c,cVar1);
    if (iVar32 != 0) {
      func_0x0c06b0e8(6,0x2c6df4a6,0x2c6526b4,0x2c6e168c,iVar32);
    }
    func_0x0c06b0e8(6,0x2c6df4bd,0x2c6526b4,0x2c6e168c,uVar19);
    func_0x0c06b0e8(6,0x2c6df4cf,0x2c6526b4,0x2c6e168c,cVar4);
    uVar10 = uVar22;
    func_0x0c06b0e8(6,0x2c6df4ec,0x2c6526b4,0x2c6e168c,uVar22);
    cRam200d020b = '\0';
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        func_0x0c06b0e8(6,0x2c6df583,0x2c6526b4,0x2c6e168c,uVar10);
        if (uVar22 == 8) {
          func_0x0c11fafc(0);
        }
        FUN_0c2cc81c();
        aiStack_154[1] = 0;
        aiStack_154[2] = 0;
        aiStack_154[0] = 4;
        func_0x0c3ddc68(aiStack_154);
        func_0x0c2c5618();
        func_0x0c06b0e8(6,0x2c6df5a6,0x2c6526b4,0x2c6e168c,cRam200cff08);
        func_0x0c11fa80(0);
        cRam200ab948 = '\0';
        func_0x0c4349c0(&uStack_f8,0,0x10);
        func_0x0c4349c0(aiStack_148,0,0x10);
        func_0x0c03b094(1,aiStack_148);
        if (uVar22 == 0) {
          iStack_fc = 2;
        }
        else if (uVar22 == 1) {
          iStack_fc = 1;
        }
        else {
          iStack_fc = 3;
        }
        uStack_100 = 1;
        func_0x0c3e23c4(8,extraout_r1,uRam200d0288,uRam200d028c,aiStack_148[0] - iRam200d02c8,
                        &uStack_100,6);
        uRam200d0189 = 0;
        iStack_fc = 0;
        uStack_100 = uVar22;
        func_0x0c3e23c4(8,extraout_r1_00,0,0,0,&uStack_100,2);
        uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
      }
      else if (cVar1 == '\x02') {
        func_0x0c2c5658(uVar22);
        func_0x0c06b0e8(6,0x2c6df5e8,0x2c6526b4,0x2c6e168c,uVar10);
        FUN_0c2cc81c();
        iStack_fc = 0;
        uStack_f8 = (int *)0x0;
        uStack_100 = 5;
        func_0x0c3ddc68(&uStack_100);
        func_0x0c06b0e8(6,0x2c6df5a6,0x2c6526b4,0x2c6e168c,cRam200cff08);
        func_0x0c11fa80(0);
        uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
        cRam200ab948 = '\0';
        uRam200d0189 = 0;
      }
      else {
        uRam200d0189 = 0;
        func_0x0c06b0e8(3,0x2c6df607,0x2c6526b4,0x2c6e168c,uVar10);
        func_0x0c06b0e8(6,0x2c6df62a,0x2c6526b4,0x2c6e168c);
        func_0x0c11fa80(0);
        uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
        cRam200ab948 = '\0';
      }
      break;
    }
    if (uVar22 == 5) {
      uRam200d0189 = 1;
    }
    func_0x0c06b0e8(6,0x2c6df4ff,0x2c6526b4,0x2c6e168c,uVar10);
    if (uVar22 == 8) {
      func_0x0c11fafc(1);
    }
    cRam200ab948 = '\x01';
    if (cVar4 == '\0') {
      func_0x0c3e39a8(0x2b0001);
      func_0x0c2c55b0(0);
      func_0x0c11fa80(cRam200cff08);
      func_0x0c03b094(1,0x200d02c8);
      uVar36 = func_0x0c06b470(0);
      break;
    }
    iVar32 = func_0x0c41d95c(0x2c643b43,0);
    func_0x0c06b0e8(6,0x2c6df521,0x2c6526b4,0x2c6e168c,iVar32);
    if (iVar32 << 0x16 < 0) {
      cRam200d020b = '\x01';
    }
    FUN_0c2ca518();
    func_0x0c11fa80(cRam200cff08);
    iVar32 = func_0x0c11f9fc(0x200bd12c,1,0);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    if (-1 < iVar32) break;
    uVar15 = 0x2c6df546;
    uVar20 = 0x2c6e120e;
    goto code_r0x0c2d1d04;
  case '\x02':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6df65f);
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e1670);
    iVar24 = *(int *)(pcVar25 + 0x10);
    uVar8 = *(undefined4 *)(pcVar25 + 0x14);
    uVar19 = *(undefined4 *)(pcVar25 + 0x2c);
    cVar1 = pcVar25[0xc];
    uVar20 = *(undefined4 *)(pcVar25 + 0x34);
    uVar33 = *(undefined4 *)(pcVar25 + 0x1c);
    uVar15 = *(undefined4 *)(pcVar25 + 0x3c);
    iVar31 = *(int *)(pcVar25 + 0x24);
    uVar3 = *(ushort *)(pcVar25 + 0x40);
    uVar22 = (uint)uVar3;
    psVar34 = *(short **)(pcVar25 + 0x50);
    puVar12 = *(undefined4 **)(pcVar25 + 0x44);
    uVar6 = *(ushort *)(pcVar25 + 0x48);
    uVar10 = (uint)uVar6;
    iVar30 = *(int *)(pcVar25 + 0x4c);
    cVar4 = pcVar25[0x20];
    cVar5 = pcVar25[0x29];
    iVar32 = func_0x0c46ec54(cVar1,iVar24,uVar8,*(undefined4 *)(pcVar25 + 0x18),uVar33,cVar4,iVar31,
                             pcVar25[0x28],cVar5,pcVar25[0x2a],uVar19,pcVar25[0x30],uVar20,
                             pcVar25[0x38],uVar15,uVar22,puVar12,uVar10,iVar30);
    if (iVar32 < 0) {
      uVar19 = 0x2c6df672;
      uVar15 = 0x2c68ae73;
      uVar20 = 0x2c6e1670;
      goto code_r0x0c2d1a10;
    }
    if ((iVar24 == 0) ||
       ((iVar32 = func_0x0c434c78(iVar24,0x2c651b27), iVar32 != 0 &&
        (iVar32 = func_0x0c434c78(iVar24,0x2c651b42), iVar32 != 0)))) {
      cRam200d0209 = FUN_0c2ccefc(iVar24,0);
    }
    else {
      uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
      if (psVar34 == (short *)0x0) break;
      if (*psVar34 != 0x14) {
        func_0x0c06b0e8(3,0x2c6df692,0x2c6526b4,0x2c6e1670);
      }
      FUN_0c2cd938(2,psVar34 + 1,*psVar34);
      cRam200d0209 = '\x01';
    }
    piVar11 = (int *)func_0x0c07110c(1,0x28);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    if (piVar11 == (int *)0x0) break;
    iVar32 = func_0x0c06756c(iVar24);
    *piVar11 = iVar32;
    piVar11[1] = 0;
    iVar32 = func_0x0c06756c(uVar8);
    piVar11[2] = iVar32;
    *(undefined1 *)(piVar11 + 8) = 0;
    if (cVar4 == '\0') {
      uVar36 = 0;
    }
    else {
      uVar36 = func_0x0c486004(iVar31 % 100);
      uVar36 = func_0x0c4860d8((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0x47ae147b,0x3f847ae1);
      uVar37 = func_0x0c486004(iVar31 / 100);
      uVar36 = func_0x0c485d6c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,
                               (int)((ulonglong)uVar37 >> 0x20));
    }
    *(undefined8 *)(piVar11 + 4) = uVar36;
    if (cVar1 == '\x01') {
      FUN_0c2cdb20(piVar11);
      goto code_r0x0c2d2052;
    }
    switch(cVar1) {
    case '\x04':
      func_0x0c06b0e8(3,0x2c6daba9,0x2c6526b4,0x2c6e1670);
      break;
    case '\x05':
      uVar8 = 5;
      goto code_r0x0c2d20f2;
    default:
      FUN_0c2d00e8(piVar11,uVar33);
      break;
    case '\a':
      piVar11[9] = 0x4f;
      break;
    case '\b':
      uVar8 = 8;
code_r0x0c2d20f2:
      func_0x0c2cd348(uVar8,piVar11,uVar33);
    }
code_r0x0c2d2052:
    func_0x0c06b0e8(6,0x2c6df6b2,0x2c6526b4,0x2c6e1670,piVar11[9]);
    iVar32 = FUN_0c2ca954(piVar11);
    if (iVar32 < 0) {
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e1670,0x2c6df6cd);
      iVar32 = 0;
    }
    else {
      if (cVar1 == '\x01') {
        iVar32 = func_0x0c07110c(1,1000);
        func_0x0c0669c8(iVar32,iVar24,0x32);
        *(char *)(iVar32 + 0x32) = cVar5;
        *(undefined4 *)(iVar32 + 0x34) = uVar19;
        *(undefined4 *)(iVar32 + 0x3c) = uVar15;
        *(undefined4 *)(iVar32 + 0x38) = uVar20;
        *(ushort *)(iVar32 + 0x2ec) = uVar6;
        if (uVar10 != 0) {
          iVar31 = 0;
          iVar35 = iVar32 + 0x2ee;
          do {
            func_0x0c0669c8(iVar35,*(undefined4 *)(iVar30 + iVar31 * 4),0x32);
            iVar31 = iVar31 + 1;
            iVar35 = iVar35 + 0x32;
          } while (iVar31 < (int)uVar10);
        }
        *(ushort *)(iVar32 + 0x40) = uVar3;
        if (uVar22 != 0) {
          iVar31 = 0;
          *(undefined1 *)(iVar32 + 0x32) = 0;
          iVar30 = iVar32 + 0x44;
          do {
            func_0x0c0669c8(iVar30,*puVar12,0x32);
            *(undefined4 *)(iVar30 + 0x34) = puVar12[1];
            *(undefined2 *)(iVar30 + 0x42) = *(undefined2 *)(puVar12 + 3);
            iVar35 = iVar30 + 0x44;
            for (iVar17 = 0; iVar17 < (int)(uint)*(ushort *)(puVar12 + 3); iVar17 = iVar17 + 1) {
              func_0x0c0669c8(iVar35,*(undefined4 *)(puVar12[4] + iVar17 * 4),5);
              iVar35 = iVar35 + 5;
            }
            uVar10 = (uint)*(byte *)(puVar12 + 5);
            *(byte *)(iVar30 + 0x5d) = *(byte *)(puVar12 + 5);
            if ((uVar10 != 0) && (uVar10 = puVar12[6], uVar10 == 0xffffffff)) {
              uVar10 = 0;
            }
            *(uint *)(iVar30 + 0x60) = uVar10;
            sVar2 = *(short *)(puVar12 + 7);
            *(short *)(iVar30 + 100) = sVar2;
            if (sVar2 != 0) {
              iVar35 = iVar30 + 0x66;
              for (iVar17 = 0; iVar17 < (int)(uint)*(ushort *)(puVar12 + 7); iVar17 = iVar17 + 1) {
                func_0x0c0669c8(iVar35,*(undefined4 *)(puVar12[8] + iVar17 * 4),5);
                iVar35 = iVar35 + 5;
              }
            }
            uVar10 = (uint)*(byte *)(puVar12 + 9);
            *(byte *)(iVar30 + 0x84) = *(byte *)(puVar12 + 9);
            if ((uVar10 != 0) && (uVar10 = puVar12[10], uVar10 == 0xffffffff)) {
              uVar10 = 0;
            }
            *(uint *)(iVar30 + 0x80) = uVar10;
            iVar31 = iVar31 + 1;
            puVar12 = puVar12 + 0xb;
            iVar30 = iVar30 + 0x88;
          } while (iVar31 < (int)uVar22);
        }
        iVar30 = FUN_0c2c8a58(iVar24,iVar32);
        if (-1 < iVar30) goto code_r0x0c2d22c8;
        uVar19 = 0x2c6df6ea;
      }
      else {
        iVar32 = 0;
code_r0x0c2d22c8:
        aiStack_154[0] = 0;
        aiStack_148[0] = 0;
        iVar30 = FUN_0c2c8dfc(aiStack_154);
        if (-1 < iVar30) {
          if ((*piVar11 == 0) ||
             (((iVar30 = func_0x0c434c78(*piVar11,0x2c651b27), iVar30 != 0 &&
               (iVar30 = FUN_0c2ccefc(*piVar11,0), iVar30 == 0)) &&
              (iVar30 = func_0x0c434c78(*piVar11,0x2c651b42), iVar30 != 0)))) {
            if ((aiStack_154[0] != 0) && (iVar30 = formatPrimitive(aiStack_148), iVar30 == -2)) {
              func_0x0c06b0e8(6,0x2c6df719,0x2c6526b4,0x2c6e1670);
              uVar19 = FUN_0c2c942c(0);
              func_0x0c121988(uVar19,0);
            }
            if (aiStack_148[0] != 0) {
              func_0x0c070790();
              aiStack_148[0] = 0;
            }
          }
          if (cRam200d020b == '\0') {
            piVar9 = (int *)func_0x0c07110c(1,0x28);
            iVar30 = piVar11[1];
            iVar24 = piVar11[2];
            iVar31 = piVar11[3];
            *piVar9 = *piVar11;
            piVar9[1] = iVar30;
            piVar9[2] = iVar24;
            piVar9[3] = iVar31;
            iVar30 = piVar11[5];
            iVar24 = piVar11[6];
            iVar31 = piVar11[7];
            piVar9[4] = piVar11[4];
            piVar9[5] = iVar30;
            piVar9[6] = iVar24;
            piVar9[7] = iVar31;
            iVar30 = piVar11[9];
            piVar9[8] = piVar11[8];
            piVar9[9] = iVar30;
            iVar30 = func_0x0c06756c(*piVar11);
            *piVar9 = iVar30;
            iVar30 = func_0x0c06756c(piVar11[1]);
            piVar9[1] = iVar30;
            iVar30 = func_0x0c06756c(piVar11[2]);
            piVar9[2] = iVar30;
            func_0x0c4349c0(&iStack_fc,0,0x9c);
            uStack_100 = 0x2b0008;
            uStack_f4 = CONCAT31(uStack_f4._1_3_,3);
            puStack_d8 = &UNK_0c3480cd;
            puStack_d4 = &UNK_0c348135;
            bVar18 = uStack_dc._1_1_ | 0x80;
            uStack_f8 = piVar9;
          }
          else {
            func_0x0c06b0e8(6,0x2c6df757,0x2c6526b4,0x2c6e115c);
            piVar9 = (int *)func_0x0c07110c(1,0x28);
            iVar30 = piVar11[1];
            iVar24 = piVar11[2];
            iVar31 = piVar11[3];
            *piVar9 = *piVar11;
            piVar9[1] = iVar30;
            piVar9[2] = iVar24;
            piVar9[3] = iVar31;
            iVar30 = piVar11[5];
            iVar24 = piVar11[6];
            iVar31 = piVar11[7];
            piVar9[4] = piVar11[4];
            piVar9[5] = iVar30;
            piVar9[6] = iVar24;
            piVar9[7] = iVar31;
            iVar30 = piVar11[9];
            piVar9[8] = piVar11[8];
            piVar9[9] = iVar30;
            iVar30 = func_0x0c06756c(*piVar11);
            *piVar9 = iVar30;
            iVar30 = func_0x0c06756c(piVar11[1]);
            piVar9[1] = iVar30;
            iVar30 = func_0x0c06756c(piVar11[2]);
            piVar9[2] = iVar30;
            func_0x0c4349c0(&iStack_fc,0,0x9c);
            uStack_100 = 0x2b0005;
            uStack_f4 = CONCAT31(uStack_f4._1_3_,4);
            puStack_d8 = &UNK_0c34a5b1;
            puStack_d4 = &UNK_0c34a6cd;
            bVar18 = 0x80;
            uStack_f8 = piVar9;
          }
          uStack_e0 = 5;
          uStack_e4 = 5;
          uStack_dc._0_2_ = CONCAT11(bVar18,(undefined1)uStack_dc);
          func_0x0c3e39b4(&uStack_100);
          if (cRam200d0209 == '\0') {
            func_0x0c3b466c(0x2bffef,0);
          }
          goto code_r0x0c2d207e;
        }
        uVar19 = 0x2c68ae8f;
      }
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e1670,uVar19);
    }
code_r0x0c2d207e:
    if (*piVar11 != 0) {
      func_0x0c070790();
      *piVar11 = 0;
    }
    if (piVar11[1] != 0) {
      func_0x0c070790();
      piVar11[1] = 0;
    }
    if (piVar11[2] != 0) {
      func_0x0c070790();
      piVar11[2] = 0;
    }
    func_0x0c070790(piVar11);
    if (iVar32 != 0) {
      func_0x0c070790(iVar32);
    }
    func_0x0c11fa80(0);
    uVar15 = 0x2c6e1670;
    goto code_r0x0c2d20b8;
  case '\x03':
    puVar12 = (undefined4 *)0x2c6df77c;
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6df77c);
    func_0x0c06b0e8(6,0x2c6df78f,0x2c6526b4,0x2c6e162e);
    iStack_15c = 0;
    iStack_158 = 0;
    func_0x0c4349c0(aiStack_148,0,0x44);
    aiStack_154[0] = 0;
    puVar29 = *(undefined4 **)(pcVar25 + 0xc);
    if (puVar29 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x2c6df7a0;
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e162e,0x2c6df7a0);
code_r0x0c2d24a2:
      piVar11 = (int *)0x0;
      bVar7 = false;
    }
    else {
      func_0x0c06b0e8(6,0x2c6df7ab,0x2c6526b4,0x2c6e164a,puVar12);
      func_0x0c4349c0(&uStack_100,0,0xd0);
      iVar32 = func_0x0c42c470(&uStack_100);
      if (iVar32 < 0) {
        puVar12 = (undefined4 *)0x2c6daa07;
        func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e164a,0x2c6daa07);
        func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e164a);
      }
      if (cStack_34 != '\0') {
        iVar32 = func_0x0c434c78(puVar29,&uStack_100);
        if (iVar32 == 0) {
          func_0x0c06b0e8(6,0x2c6df7ca,0x2c6526b4,0x2c6e164a,puVar12);
          puVar12 = &uStack_100;
code_r0x0c2d2628:
          func_0x0c4349c0(puVar12,0,0x32);
          iStack_38 = iStack_38 + -1;
          iVar32 = func_0x0c42bf98(&uStack_100);
          if (iVar32 < 0) {
            puVar12 = (undefined4 *)0x2c6de4d1;
            func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e164a,0x2c6de4d1);
            uVar19 = 0x2c6daa30;
            goto code_r0x0c2d2658;
          }
        }
        else {
          iVar32 = func_0x0c434c78(puVar29,auStack_d0 + 2);
          if (iVar32 == 0) {
            func_0x0c06b0e8(6,0x2c6df7e3,0x2c6526b4,0x2c6e164a);
            puVar12 = (undefined4 *)(auStack_d0 + 2);
            goto code_r0x0c2d2628;
          }
          iVar32 = func_0x0c434c78(puVar29,auStack_9c);
          if (iVar32 == 0) {
            func_0x0c06b0e8(6,0x2c6df7fa,0x2c6526b4,0x2c6e164a);
            puVar12 = auStack_9c;
            goto code_r0x0c2d2628;
          }
          iVar32 = func_0x0c434c78(puVar29,auStack_6a);
          if (iVar32 == 0) {
            func_0x0c06b0e8(6,0x2c6df811,0x2c6526b4,0x2c6e164a);
            puVar12 = auStack_6a;
            goto code_r0x0c2d2628;
          }
          uVar19 = 0x2c6df828;
code_r0x0c2d2658:
          func_0x0c06b0e8(6,uVar19,0x2c6526b4,0x2c6e164a,puVar12);
        }
        puVar12 = &uStack_100;
        func_0x0c06b0e8(6,0x2c6df83d,0x2c6526b4,0x2c6e164a,puVar12,auStack_d0 + 2,auStack_9c,
                        auStack_6a);
      }
      iVar32 = func_0x0c434c78(puVar29,0x2c651b27);
      if (((iVar32 == 0) || (iVar32 = FUN_0c2ccefc(puVar29,0), iVar32 != 0)) ||
         (iVar32 = func_0x0c434c78(puVar29,0x2c651b42), iVar32 == 0)) {
        cRam200d0209 = '\x01';
        goto code_r0x0c2d24a2;
      }
      cRam200d0209 = '\0';
      iVar32 = formatPrimitive(&iStack_158);
      bVar7 = false;
      if (iVar32 == -1) {
code_r0x0c2d2760:
        piVar11 = (int *)0x0;
      }
      else {
        if ((iStack_158 != 0) && (iVar32 = func_0x0c434c78(puVar29), iVar32 == 0)) {
          func_0x0c06b0e8(6,0x2c6df8ab,0x2c6526b4,0x2c6e162e);
          iVar32 = func_0x0c2c5598();
          if (iVar32 < 0) {
            puVar12 = (undefined4 *)0x2c652588;
            func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e162e,0x2c652588);
            goto code_r0x0c2d2760;
          }
          bVar7 = true;
        }
        piVar11 = (int *)FUN_0c2c9068(puVar29);
        if (piVar11 == (int *)0x0) {
          puVar12 = (undefined4 *)0x2c6da958;
code_r0x0c2d2772:
          uVar19 = 0x2c63b1de;
        }
        else {
          iVar32 = FUN_0c2cac74(puVar29);
          if (iVar32 < 0) {
            puVar12 = (undefined4 *)0x2c6df8dc;
          }
          else {
            if (piVar11[9] - 0xbU < 0x31) {
              iVar32 = 1;
            }
            else {
              iVar32 = (uint)(0x26 < piVar11[9] - 0x3dU) << 1;
            }
            func_0x0c06b0e8(6,0x2c6df8fb,0x2c6526b4,0x2c6e165a,iVar32);
            if (iVar32 == 0) {
              iVar32 = 2;
            }
            else if (iVar32 != 1) {
              iVar32 = 3;
            }
            func_0x0c4349c0(&uStack_f8,0,0x10);
            uStack_100 = 3;
            iStack_fc = iVar32;
            uVar36 = func_0x0c06b470(0);
            iVar30 = 0;
            func_0x0c3e23c4(8,&uStack_100,(int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,&uStack_100
                            ,6);
            iVar32 = FUN_0c2c8b1c(puVar29,aiStack_148);
            if (iVar32 < 0) {
              puVar12 = (undefined4 *)0x2c6df920;
            }
            else {
              iVar32 = func_0x0c3b75b8(0x2c6dadad,puVar29);
              if (iVar32 < 0) {
                puVar12 = (undefined4 *)0x2c6df949;
              }
              else {
                if (iRam200c8d90 == 0) {
                  puVar12 = (undefined4 *)0x2c68ae61;
                  goto code_r0x0c2d2772;
                }
                iVar32 = func_0x0c3b718c(iRam200c8d90,puVar29,aiStack_154);
                if (iVar32 < 0) {
                  uVar19 = 0x2c6df96a;
                  puVar12 = puVar29;
                  goto code_r0x0c2d277a;
                }
                puVar12 = puStack_114;
                func_0x0c06b0e8(6,0x2c6df997,0x2c6526b4,0x2c6e162e,puStack_114);
                for (; iVar30 < (int)puStack_114; iVar30 = iVar30 + 1) {
                  puVar21 = (undefined4 *)(aiStack_154[0] + iVar30 * 8);
                  func_0x0c3b5ab4(*puVar21,puVar21[1],&UNK_0c34c7c9);
                }
                iVar32 = func_0x0c3b70fc(iRam200c8d90,puVar29);
                if (-1 < iVar32) goto code_r0x0c2d24a6;
                puVar12 = (undefined4 *)0x2c6df9b7;
              }
            }
          }
          uVar19 = 0x2c68ae73;
        }
code_r0x0c2d277a:
        func_0x0c06b0e8(3,uVar19,0x2c6526b4,0x2c6e162e,puVar12);
      }
    }
code_r0x0c2d24a6:
    iVar32 = FUN_0c2c8dfc(&iStack_15c);
    if (((iVar32 == 0) && (iStack_15c != 0)) && (bVar7)) {
      func_0x0c06b0e8(6,0x2c6df719,0x2c6526b4,0x2c6e162e,puVar12);
      uVar19 = FUN_0c2c942c(0);
      func_0x0c121988(uVar19,0);
    }
    if (cRam200d0209 == '\0') {
      func_0x0c3b466c(0x2bffef,0);
    }
    if (iStack_158 != 0) {
      func_0x0c070790();
      iStack_158 = 0;
    }
    if (aiStack_154[0] != 0) {
      func_0x0c070790();
      aiStack_154[0] = 0;
    }
    func_0x0c11fa80(0);
    if (piVar11 != (int *)0x0) {
      if (*piVar11 != 0) {
        func_0x0c070790();
        *piVar11 = 0;
      }
      if (piVar11[1] != 0) {
        func_0x0c070790();
        piVar11[1] = 0;
      }
      if (piVar11[2] != 0) {
        func_0x0c070790();
        piVar11[2] = 0;
      }
      func_0x0c070790(piVar11);
    }
    FUN_0c2c9d34();
    uStack_100 = 3;
    iStack_fc = 0;
    func_0x0c3e23c4(8,extraout_r1_01,0,0,0,&uStack_100,2);
    uVar15 = 0x2c6e162e;
    uVar19 = 0x2c6df9e5;
    goto LAB_0c2d2550;
  case '\x04':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6df9f4);
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e160c);
    uStack_100 = 0;
    func_0x0c11fa80(1);
    func_0x0c03c146(0x200c90d0);
    uVar22 = (uint)*(ushort *)(pcVar25 + 0xc);
    pbVar14 = *(byte **)(pcVar25 + 0x10);
    iVar32 = func_0x0c2c5584(0x2c6db608);
    if ((iVar32 == 0) || (iVar32 = func_0x0c064a70(0x2c6db608), -1 < iVar32)) {
      iVar32 = FUN_0c2cb04c();
      if (iVar32 < 0) {
        uVar19 = 0x2c6dfa32;
        goto code_r0x0c2d2966;
      }
      func_0x0c06b0e8(6,0x2c6dfa43,0x2c6526b4,0x2c6e160c,uVar22);
      if (uVar22 == 0) {
        func_0x0c2c5598();
      }
      formatPrimitive(&uStack_100);
      uVar10 = uStack_100;
      uVar28 = 0;
      uVar38 = 0x2c6cd021;
      if (uStack_100 != 0) {
        uVar38 = uStack_100;
      }
      func_0x0c06b0e8(6,0x2c6dfa7b,0x2c6526b4,0x2c6e160c,uVar38);
      bVar7 = false;
      uStack_16c = 0;
      for (iStack_170 = 0; iStack_170 < (int)uVar22; iStack_170 = iStack_170 + 1) {
        if ((*(int *)(pbVar14 + 4) != 0) &&
           (((iVar32 = func_0x0c434c78(*(int *)(pbVar14 + 4),0x2c651b27), iVar32 == 0 ||
             (iVar32 = FUN_0c2ccefc(*(undefined4 *)(pbVar14 + 4),0), iVar32 != 0)) ||
            (iVar32 = func_0x0c434c78(*(undefined4 *)(pbVar14 + 4),0x2c651b42), iVar32 == 0)))) {
          bVar7 = true;
        }
        iVar32 = func_0x0c46ec54(*pbVar14,*(undefined4 *)(pbVar14 + 4),*(undefined4 *)(pbVar14 + 8),
                                 *(undefined4 *)(pbVar14 + 0xc),*(undefined4 *)(pbVar14 + 0x10),
                                 pbVar14[0x14],*(undefined4 *)(pbVar14 + 0x18),pbVar14[0x1c],
                                 pbVar14[0x1d],pbVar14[0x1e],*(undefined4 *)(pbVar14 + 0x20),
                                 pbVar14[0x24],*(undefined4 *)(pbVar14 + 0x28),pbVar14[0x2c],
                                 *(undefined4 *)(pbVar14 + 0x30),*(undefined2 *)(pbVar14 + 0x34),
                                 *(undefined4 *)(pbVar14 + 0x38),*(undefined2 *)(pbVar14 + 0x3c),
                                 *(undefined4 *)(pbVar14 + 0x40));
        if (iVar32 < 0) {
          func_0x0c03cc94(0x200c90d0);
          uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
          goto LAB_0c2d1a16;
        }
        if ((uVar10 != 0) &&
           (iVar32 = func_0x0c434c78(uVar10,*(undefined4 *)(pbVar14 + 4)), iVar32 == 0)) {
          uStack_16c = 1;
        }
        piVar11 = (int *)func_0x0c07110c(1,0x28);
        iVar32 = func_0x0c06756c(*(undefined4 *)(pbVar14 + 4));
        *piVar11 = iVar32;
        piVar11[1] = 0;
        iVar32 = func_0x0c06756c(*(undefined4 *)(pbVar14 + 8));
        *(undefined1 *)(piVar11 + 8) = 0;
        piVar11[2] = iVar32;
        if (pbVar14[0x14] == 0) {
          uVar36 = 0;
        }
        else {
          iVar32 = *(int *)(pbVar14 + 0x18);
          uVar36 = func_0x0c486004(iVar32 % 100);
          uVar36 = func_0x0c4860d8((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0x47ae147b,
                                   0x3f847ae1);
          uVar37 = func_0x0c486004(iVar32 / 100);
          uVar36 = func_0x0c485d6c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,
                                   (int)((ulonglong)uVar37 >> 0x20));
        }
        *(undefined8 *)(piVar11 + 4) = uVar36;
        uVar38 = (uint)*pbVar14;
        if (uVar38 == 1) {
          FUN_0c2cdb20(piVar11);
        }
        else if ((uVar38 == 5) || (uVar38 - 7 < 2)) {
          func_0x0c2cd348(uVar38,piVar11,*(undefined4 *)(pbVar14 + 0x10));
          iVar32 = *(int *)(pbVar14 + 4);
          if (iVar32 != 0) {
            iVar30 = func_0x0c434c78(iVar32,0x2c650441);
            if (iVar30 == 0) {
              uVar28 = uVar28 | 1;
            }
            else {
              iVar30 = func_0x0c434c78(iVar32,0x2c651b27);
              if (iVar30 == 0) {
                uVar28 = uVar28 | 0x10;
              }
              else {
                iVar30 = func_0x0c434c78(iVar32,0x2c650462);
                if (iVar30 == 0) {
                  uVar28 = uVar28 | 4;
                }
                else {
                  iVar30 = func_0x0c434c78(iVar32,0x2c650483);
                  if (iVar30 == 0) {
                    uVar28 = uVar28 | 2;
                  }
                  else {
                    iVar30 = func_0x0c434c78(iVar32,0x2c650420);
                    if (iVar30 == 0) {
                      uVar28 = uVar28 | 8;
                    }
                    else {
                      iVar32 = func_0x0c434c78(iVar32,0x2c651b42);
                      if (iVar32 == 0) {
                        uVar28 = uVar28 | 0x20;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (uVar38 == 4) {
          func_0x0c06b0e8(6,0x2c6daba9,0x2c6526b4,0x2c6e160c);
        }
        else {
          FUN_0c2d00e8(piVar11,*(undefined4 *)(pbVar14 + 0x10));
        }
        uVar38 = piVar11[9];
        func_0x0c06b0e8(6,0x2c6df6b2,0x2c6526b4,0x2c6e160c,uVar38);
        iVar30 = *piVar11;
        iVar32 = func_0x0c2c5584(0x2c6dadad);
        if ((iVar32 != 0) && (iVar32 = func_0x0c3b73dc(0x2c6dadad,iVar30), iVar32 == 0)) {
          func_0x0c3b75b8(0x2c6dadad,iVar30);
        }
        iVar32 = FUN_0c2ca954(piVar11);
        if (iVar32 < 0) {
          func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e160c,0x2c6df6cd);
          if (*piVar11 != 0) {
            func_0x0c070790();
            *piVar11 = 0;
          }
          if (piVar11[1] != 0) {
            func_0x0c070790();
            piVar11[1] = 0;
          }
          if (piVar11[2] != 0) {
            func_0x0c070790();
            piVar11[2] = 0;
          }
code_r0x0c2d2e10:
          func_0x0c070790(piVar11);
          goto code_r0x0c2d2988;
        }
        if (*piVar11 != 0) {
          func_0x0c070790();
          *piVar11 = 0;
        }
        if (piVar11[1] != 0) {
          func_0x0c070790();
          piVar11[1] = 0;
        }
        if (piVar11[2] != 0) {
          func_0x0c070790();
          piVar11[2] = 0;
        }
        func_0x0c070790(piVar11);
        if (*pbVar14 == 1) {
          piVar11 = (int *)func_0x0c07110c(1,1000);
          func_0x0c0669c8(piVar11,*(undefined4 *)(pbVar14 + 4),0x32);
          *(byte *)((int)piVar11 + 0x32) = pbVar14[0x1d];
          piVar11[0xd] = *(int *)(pbVar14 + 0x20);
          piVar11[0xf] = *(int *)(pbVar14 + 0x30);
          piVar11[0xe] = *(int *)(pbVar14 + 0x28);
          sVar2 = *(short *)(pbVar14 + 0x3c);
          *(short *)(piVar11 + 0xbb) = sVar2;
          if (sVar2 != 0) {
            iVar30 = (int)piVar11 + 0x2ee;
            for (iVar32 = 0; iVar32 < (int)(uint)*(ushort *)(pbVar14 + 0x3c); iVar32 = iVar32 + 1) {
              func_0x0c0669c8(iVar30,*(undefined4 *)(*(int *)(pbVar14 + 0x40) + iVar32 * 4),0x32);
              iVar30 = iVar30 + 0x32;
            }
          }
          sVar2 = *(short *)(pbVar14 + 0x34);
          *(short *)(piVar11 + 0x10) = sVar2;
          if (sVar2 != 0) {
            iVar32 = (int)piVar11 + 0xaa;
            *(undefined1 *)((int)piVar11 + 0x32) = 0;
            for (iVar30 = 0; iVar30 < (int)(uint)*(ushort *)(pbVar14 + 0x34); iVar30 = iVar30 + 1) {
              iVar31 = iVar30 * 0x2c;
              func_0x0c0669c8(iVar32 + -0x66,*(undefined4 *)(*(int *)(pbVar14 + 0x38) + iVar31),0x32
                             );
              *(undefined4 *)(iVar32 + -0x32) =
                   *(undefined4 *)(*(int *)(pbVar14 + 0x38) + iVar31 + 4);
              *(undefined2 *)(iVar32 + -0x24) =
                   *(undefined2 *)(*(int *)(pbVar14 + 0x38) + iVar31 + 0xc);
              iVar24 = iVar32 + -0x22;
              for (iVar35 = 0; iVar17 = *(int *)(pbVar14 + 0x38) + iVar31,
                  iVar35 < (int)(uint)*(ushort *)(iVar17 + 0xc); iVar35 = iVar35 + 1) {
                func_0x0c0669c8(iVar24,*(undefined4 *)(*(int *)(iVar17 + 0x10) + iVar35 * 4),5);
                iVar24 = iVar24 + 5;
              }
              uVar23 = (uint)*(byte *)(iVar17 + 0x14);
              *(byte *)(iVar32 + -9) = *(byte *)(iVar17 + 0x14);
              if ((uVar23 != 0) &&
                 (uVar23 = *(uint *)(*(int *)(pbVar14 + 0x38) + iVar31 + 0x18), uVar23 == 0xffffffff
                 )) {
                uVar23 = 0;
              }
              *(uint *)(iVar32 + -6) = uVar23;
              sVar2 = *(short *)(*(int *)(pbVar14 + 0x38) + iVar31 + 0x1c);
              *(short *)(iVar32 + -2) = sVar2;
              if (sVar2 != 0) {
                iVar35 = iVar32;
                for (iVar24 = 0;
                    iVar24 < (int)(uint)*(ushort *)(*(int *)(pbVar14 + 0x38) + iVar31 + 0x1c);
                    iVar24 = iVar24 + 1) {
                  func_0x0c0669c8(iVar35,*(undefined4 *)
                                          (*(int *)(*(int *)(pbVar14 + 0x38) + iVar31 + 0x20) +
                                          iVar24 * 4),5);
                  iVar35 = iVar35 + 5;
                }
              }
              bVar18 = *(byte *)(*(int *)(pbVar14 + 0x38) + iVar31 + 0x24);
              uVar23 = (uint)bVar18;
              *(byte *)(iVar32 + 0x1e) = bVar18;
              if ((uVar23 != 0) &&
                 (uVar23 = *(uint *)(*(int *)(pbVar14 + 0x38) + iVar31 + 0x28), uVar23 == 0xffffffff
                 )) {
                uVar23 = 0;
              }
              *(uint *)(iVar32 + 0x1a) = uVar23;
              iVar32 = iVar32 + 0x88;
            }
          }
          iVar32 = FUN_0c2c8a58(piVar11,piVar11);
          if (iVar32 < 0) {
            func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e160c,0x2c6dfa9a);
            goto code_r0x0c2d2e10;
          }
          func_0x0c070790(piVar11);
        }
        pbVar14 = pbVar14 + 0x48;
      }
      iVar32 = func_0x0c2c5584(0x2c6db608);
      if (iVar32 == 0) {
        func_0x0c06b0e8(3,0x2c6db623,0x2c6526b4,0x2c6e0f7d,uVar38);
      }
      else {
        iVar32 = func_0x0c064ea8(0x2c6db608,0x2c6db649);
        if (iVar32 == 0) {
          uVar38 = 0x2c64feee;
          func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e0f7d,0x2c64feee);
        }
        else {
          func_0x0c06b6bc(iVar32,0,2);
          iVar30 = func_0x0c06b5f2(iVar32);
          func_0x0c06b6bc(iVar32,0);
          iVar24 = (*pcRam200980d4)(iVar30 + 1);
          if (iVar24 == 0) {
            uVar38 = 0x2c6de789;
            func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e0f7d,0x2c6de789);
          }
          else {
            func_0x0c069f18(iVar24,iVar30,1,iVar32);
            *(undefined1 *)(iVar24 + iVar30) = 0;
            uVar38 = 0x2c6e18a1;
            func_0x0c06b0e8(6,0x2c6dfac4,0x2c6526b4,0x2c6e0f7d,0x2c6e18a1,iVar24);
            func_0x0c08372c(iVar24);
          }
          func_0x0c06a1e0(iVar32);
        }
      }
      if (uVar10 == 0) {
code_r0x0c2d2aa2:
        if (uVar22 != 0) {
          func_0x0c06b0e8(6,0x2c6df719,0x2c6526b4,0x2c6e160c,uVar38);
          uVar19 = FUN_0c2c942c(0);
          func_0x0c121988(uVar19,0);
        }
      }
      else if (uStack_16c == 0) {
        func_0x0c06b0e8(3,0x2c6dfae2,0x2c6526b4,0x2c6e160c,uVar38);
        func_0x0c2c5598();
        func_0x0c070790(uVar10);
        uStack_100 = uStack_16c;
        goto code_r0x0c2d2aa2;
      }
    }
    else {
      uVar19 = 0x2c6dfa0d;
code_r0x0c2d2966:
      uVar28 = 0;
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e172b,uVar19);
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e160c,0x2c6dfa64);
      bVar7 = false;
    }
code_r0x0c2d2988:
    if (uStack_100 != 0) {
      func_0x0c070790();
      uStack_100 = 0;
    }
    func_0x0c03cc94(0x200c90d0);
    func_0x0c11fa80(0);
    if (bVar7) {
      uVar22 = uVar28;
      func_0x0c06b0e8(6,0x2c6dfb18,0x2c6526b4,0x2c6e160c,uVar28);
      uVar10 = func_0x0c41d95c(0x2c651b97,0);
      if (uVar28 == uVar10) {
        func_0x0c06b0e8(6,0x2c6dfb34,0x2c6526b4,0x2c6e160c,uVar22);
      }
      else {
        uRam200d01a0 = 6;
        uRam200d01a4 = 0;
        aiStack_148[0] = CONCAT31(aiStack_148[0]._1_3_,(char)uVar28);
        func_0x0c4349f0(0x200d01a8,aiStack_148,1);
        func_0x0c11f9fc(0x200bd12c,0xd,0x200d01a0);
      }
    }
    else {
      func_0x0c41d6f0(0x2c651b97);
    }
    if (cRam200d0209 != '\0') {
      cRam200d0209 = '\0';
      func_0x0c3b466c(0x2bffef,0);
    }
    uVar15 = 0x2c6e160c;
    goto code_r0x0c2d20b8;
  case '\x05':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfb61);
    uVar19 = *(undefined4 *)(pcVar25 + 0xc);
    uVar15 = 0x2c6dfb7c;
    uVar20 = 0x2c6e15a8;
    goto code_r0x0c2d3018;
  case '\x06':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfbac);
    uVar19 = *(undefined4 *)(pcVar25 + 0xc);
    uVar15 = 0x2c6dfbc7;
    uVar20 = 0x2c6e1584;
    goto code_r0x0c2d3018;
  case '\a':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfc0a);
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e1565);
    iVar32 = *(int *)(pcVar25 + 0x10);
    uVar36 = func_0x0c486004(iVar32 % 100);
    uVar36 = func_0x0c4860d8((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0x47ae147b,0x3f847ae1);
    uVar37 = func_0x0c486004(iVar32 / 100);
    uVar36 = func_0x0c485d6c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,
                             (int)((ulonglong)uVar37 >> 0x20));
    iVar32 = FUN_0c2caf00(*(undefined4 *)(pcVar25 + 0xc),(int)((ulonglong)uVar36 >> 0x20),
                          (int)uVar36);
    if (iVar32 == 0) {
      func_0x0c3b466c(0x2bffef,0,0);
    }
    puVar12 = (undefined4 *)func_0x0c07110c(1,0x10);
    if (iVar32 == 0) {
      uVar19 = 0xe0;
    }
    else {
      uVar19 = 0xe2;
    }
    *puVar12 = uVar19;
    uVar19 = func_0x0c07110c(1);
    puVar12[3] = 2;
    puVar12[1] = uVar19;
    iVar32 = iRam200c90c8;
    *(undefined2 *)(puVar12 + 2) = 0;
    func_0x0c11f9fc(iVar32 + 0xf8,0,puVar12);
    func_0x0c11fa80(0);
    uVar15 = 0x2c6e1565;
    goto code_r0x0c2d20b8;
  case '\b':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfc20);
    uVar19 = 0x2c6e18eb;
    uVar20 = 0x2c6e1546;
    goto code_r0x0c2d30f4;
  case '\t':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfc36);
    uVar19 = 0x2c6e18cd;
    uVar20 = 0x2c6e1528;
    goto code_r0x0c2d30f4;
  case '\n':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfc4b);
    func_0x0c42bd5c();
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    break;
  case '\v':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfc7c);
    func_0x0c42bdc8();
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    break;
  case '\f':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfc9d);
    func_0x0c06b0e8(6,0x2c647eda,0x2c6526b4,0x2c6e1229);
    uVar15 = 0x2c6e1229;
    goto code_r0x0c2d20b8;
  case '\r':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfcc1);
    FUN_0c2cfc2c(pcVar27);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    break;
  case '\x0e':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfce2);
    FUN_0c2ce240(pcVar27);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    break;
  default:
    uVar15 = 0x2c6e0f91;
    uVar19 = 0x2c6df181;
    goto LAB_0c2d2550;
  case '\x10':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfc64);
    uVar19 = 0x2c6e18b5;
    uVar20 = 0x2c6e1510;
code_r0x0c2d30f4:
    uVar15 = 0x2c649110;
code_r0x0c2d3018:
    uVar8 = 6;
code_r0x0c2d1a12:
    func_0x0c06b0e8(uVar8,uVar15,0x2c6526b4,uVar20,uVar19);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    break;
  case '\x11':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfd4a);
    func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e1035);
    uRam200ab94a = 1;
    FUN_0c2cc9f0();
    iVar32 = func_0x0c11f9fc(0x200bd12c,0xf,0);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    if (-1 < iVar32) break;
    uVar15 = 0x2c6dfd5d;
    uVar20 = 0x2c6e15cc;
    goto code_r0x0c2d1d04;
  case '\x12':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfdec);
    func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e0f16);
    uRam200ab94a = 2;
    FUN_0c2cc9f0();
    func_0x0c4349c0(&uStack_100,0,0x40);
    func_0x0c06b0e8(6,0x2c6dfe03,0x2c6526b4,0x2c6e0f16,0x14);
    uStack_100 = *(uint *)(pcVar25 + 0xc);
    iStack_fc = *(int *)(pcVar25 + 0x10);
    uStack_f8 = *(int **)(pcVar25 + 0x14);
    uStack_f4 = *(uint *)(pcVar25 + 0x18);
    auStack_f0 = *(undefined1 (*) [4])(pcVar25 + 0x1c);
    uStack_ec = *(uint *)(pcVar25 + 0x20);
    uStack_e8 = *(uint *)(pcVar25 + 0x24);
    uStack_e4 = *(undefined4 *)(pcVar25 + 0x28);
    uStack_e0 = *(undefined4 *)(pcVar25 + 0x2c);
    uStack_dc = *(uint *)(pcVar25 + 0x30);
    puStack_d8 = *(undefined **)(pcVar25 + 0x34);
    puStack_d4 = *(undefined **)(pcVar25 + 0x38);
    auStack_d0 = *(undefined1 (*) [4])(pcVar25 + 0x3c);
    uStack_cc = *(undefined4 *)(pcVar25 + 0x40);
    uStack_c8 = *(undefined4 *)(pcVar25 + 0x44);
    uStack_c4 = *(uint *)(pcVar25 + 0x48);
    puVar13 = (undefined1 *)func_0x0c07110c(1,0x38);
    func_0x0c06b0e8(6,0x2c6dfe25,0x2c6526b4,0x2c6e0f16);
    func_0x0c06b0e8(6,0x2c6dfe53,0x2c6526b4,0x2c6e0f16,uStack_100 & 0xff);
    func_0x0c06b0e8(6,0x2c6dfe7c,0x2c6526b4,0x2c6e0f16,uStack_100 >> 8 & 0xff);
    func_0x0c06b0e8(6,0x2c6dfea4,0x2c6526b4,0x2c6e0f16,uStack_c4 & 0xff);
    func_0x0c06b0e8(6,0x2c6dfed2,0x2c6526b4,0x2c6e0f16,iStack_fc);
    func_0x0c06b0e8(6,0x2c6dff03,0x2c6526b4,0x2c6e0f16,(uint)uStack_f8 & 0xff);
    func_0x0c06b0e8(6,0x2c6dff30,0x2c6526b4,0x2c6e0f16,(uint)uStack_f8 >> 8 & 0xff);
    func_0x0c06b0e8(6,0x2c6dff6c,0x2c6526b4,0x2c6e0f16,(uint)uStack_f8 >> 0x10 & 0xff);
    func_0x0c06b0e8(6,0x2c6dffa8,0x2c6526b4,0x2c6e0f16,(uint)uStack_f8 >> 0x18);
    func_0x0c06b0e8(6,0x2c6dffe7,0x2c6526b4,0x2c6e0f16,(uint)auStack_f0 >> 0x10 & 0xff);
    func_0x0c06b0e8(6,0x2c6e0026,0x2c6526b4,0x2c6e0f16,uStack_f4 & 0xff,uStack_f4 >> 8 & 0xff,
                    uStack_f4 >> 0x10 & 0xff,uStack_f4 >> 0x18,(uint)auStack_f0 & 0xff,
                    (uint)auStack_f0 >> 8 & 0xff);
    func_0x0c06b0e8(6,0x2c6e0070,0x2c6526b4,0x2c6e0f16,(uint)auStack_f0 >> 0x18,uStack_ec & 0xff,
                    uStack_ec >> 8 & 0xff,uStack_ec >> 0x10 & 0xff,uStack_ec >> 0x18,
                    uStack_e8 & 0xff);
    func_0x0c06b0e8(6,0x2c6e00ba,0x2c6526b4,0x2c6e0f16,uStack_e4);
    func_0x0c06b0e8(6,0x2c6e00eb,0x2c6526b4,0x2c6e0f16,uStack_e0);
    func_0x0c06b0e8(6,0x2c6e011f,0x2c6526b4,0x2c6e0f16,uStack_dc & 0xffff);
    puVar39 = puStack_d8;
    puVar40 = puStack_d4;
    auVar41 = auStack_d0;
    uVar19 = uStack_cc;
    uVar20 = uStack_c8;
    func_0x0c06b0e8(6,0x2c6e0158,0x2c6526b4,0x2c6e0f16,puStack_d8,puStack_d4,auStack_d0,uStack_cc,
                    uStack_c8);
    *puVar13 = (undefined1)uStack_100;
    puVar13[1] = uStack_100._1_1_;
    puVar13[0x34] = (undefined1)uStack_c4;
    func_0x0c4349f0(puVar13 + 0x14,&puStack_d8,(uStack_dc & 0xffff) << 2);
    *(undefined4 *)(puVar13 + 0x30) = uStack_e0;
    *(undefined4 *)(puVar13 + 0x28) = uStack_e4;
    *(uint *)(puVar13 + 0x2c) = uStack_dc & 0xffff;
    *(int *)(puVar13 + 0x10) = iStack_fc;
    *(uint *)(puVar13 + 0xc) = (uint)uStack_f8 & 0xff;
    puVar13[10] = uStack_f8._1_1_;
    puVar13[0xb] = uStack_f8._2_1_;
    if (uStack_f8._1_1_ == '\0') {
      puVar16 = (uint *)(auStack_f0 + 3);
    }
    else {
      puVar16 = &uStack_f4;
    }
    func_0x0c4349f0(puVar13 + 4,puVar16,6);
    iVar32 = func_0x0c11f9fc(0x200bd12c,0x11,puVar13);
    if (iVar32 < 0) {
      func_0x0c06b0e8(3,0x2c650961,0x2c6e1315,0x2c6e019c,puVar39,puVar40,auVar41,uVar19,uVar20);
    }
    uVar15 = 0x2c6e0f16;
    goto code_r0x0c2d20b8;
  case '\x13':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfd9a);
    func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e0fa0);
    uRam200ab94a = 3;
    FUN_0c2cc9c8();
    iVar32 = func_0x0c11f9fc(0x200bd12c,0x10,0);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    if (-1 < iVar32) break;
    uVar15 = 0x2c6dfdae;
    uVar20 = 0x2c6e1488;
code_r0x0c2d1d04:
    uVar19 = 0x2c650961;
LAB_0c2d1a36:
    uVar8 = 3;
    goto LAB_0c2d1a38;
  case '\x14':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6e01e3);
    func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e1860);
    puVar29 = *(undefined4 **)(pcVar25 + 0x10);
    uVar3 = *(ushort *)(pcVar25 + 0xc);
    func_0x0c06b0e8(6,0x2c6e01fb,0x2c6526b4,0x2c6e1860,(uint)uVar3);
    puVar12 = puVar29;
    for (iVar32 = 0; iVar32 < (int)(uint)uVar3; iVar32 = iVar32 + 1) {
      func_0x0c06b0e8(6,0x2c6e021f,0x2c6526b4,0x2c6e1860,*puVar12);
      func_0x0c06b0e8(6,0x2c6e0247,0x2c6526b4,0x2c6e1860,*(undefined2 *)(puVar12 + 1));
      for (iVar30 = 0; iVar30 < (int)(uint)*(ushort *)(puVar12 + 1); iVar30 = iVar30 + 1) {
        func_0x0c11f394(*(int *)(puVar12[2] + iVar30 * 4) + 2,6);
      }
      puVar12 = puVar12 + 3;
    }
    FUN_0c2ca518();
    pbVar14 = (byte *)func_0x0c07110c(1,8);
    *pbVar14 = (byte)uVar3;
    uVar19 = func_0x0c07110c((byte)uVar3,8);
    *(undefined4 *)(pbVar14 + 4) = uVar19;
    for (iVar32 = 0; iVar32 < (int)(uint)*pbVar14; iVar32 = iVar32 + 1) {
      *(char *)(*(int *)(pbVar14 + 4) + iVar32 * 8) = (char)*puVar29;
      *(char *)(*(int *)(pbVar14 + 4) + iVar32 * 8 + 1) = (char)*(undefined2 *)(puVar29 + 1);
      iVar30 = *(int *)(pbVar14 + 4) + iVar32 * 8;
      uVar19 = func_0x0c07110c(*(undefined1 *)(iVar30 + 1),4);
      *(undefined4 *)(iVar30 + 4) = uVar19;
      for (iVar30 = 0; iVar24 = *(int *)(pbVar14 + 4) + iVar32 * 8,
          iVar30 < (int)(uint)*(byte *)(iVar24 + 1); iVar30 = iVar30 + 1) {
        iVar24 = *(int *)(iVar24 + 4);
        uVar19 = func_0x0c07110c(6,1);
        *(undefined4 *)(iVar24 + iVar30 * 4) = uVar19;
        func_0x0c4349f0(*(undefined4 *)
                         (*(int *)(*(int *)(pbVar14 + 4) + iVar32 * 8 + 4) + iVar30 * 4),
                        *(int *)(puVar29[2] + iVar30 * 4) + 2,6);
      }
      puVar29 = puVar29 + 3;
    }
    iVar32 = func_0x0c11f9fc(0x200bd12c,0x13,pbVar14);
    if (iVar32 < 0) {
      func_0x0c06b0e8(3,0x2c650961,0x2c6e113d,0x2c6e0273);
    }
    uVar15 = 0x2c6e1860;
code_r0x0c2d20b8:
    uVar19 = 0x2c648f93;
LAB_0c2d2550:
    uVar20 = 0x2c6526b4;
    uVar8 = 6;
LAB_0c2d1a38:
    func_0x0c06b0e8(uVar8,uVar19,uVar20,uVar15);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    break;
  case '\x15':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfd06);
    func_0x0c42c4e8();
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
    break;
  case '\x16':
    func_0x0c06b0e8(6,0x2c649110,0x2c6526b4,0x2c6e0f91,0x2c6dfd28);
    FUN_0c2d16b0(pcVar27);
    uVar36 = CONCAT44(uRam200d028c,uRam200d0288);
  }
LAB_0c2d1a16:
  uRam200d028c = (undefined4)((ulonglong)uVar36 >> 0x20);
  uRam200d0288 = (undefined4)uVar36;
  return;
}


