//  @ 0xc33e98c  (thumb)

undefined4 FUN_0c33e98c(undefined4 param_1,undefined4 *param_2,uint param_3,undefined1 *param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte extraout_r1;
  byte extraout_r1_00;
  byte extraout_r1_01;
  undefined4 uVar9;
  uint extraout_r1_02;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *unaff_r6;
  int iVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  short sVar19;
  int iVar20;
  byte *pbVar21;
  short sVar22;
  int iVar23;
  undefined8 uVar24;
  ushort uStack_47e;
  byte abStack_47c [4];
  undefined4 uStack_478;
  byte bStack_474;
  byte bStack_473;
  undefined2 uStack_472;
  byte abStack_470 [12];
  undefined4 uStack_464;
  byte abStack_460 [4];
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  byte abStack_44c [264];
  undefined4 uStack_344;
  undefined1 auStack_340 [260];
  undefined4 uStack_23c;
  undefined1 auStack_238 [512];
  
  abStack_47c[1] = (char)param_1 * '\x04' + 3;
  uStack_454 = 0;
  uStack_450 = 0;
  uStack_45c = 0;
  uStack_458 = 0;
  uStack_464 = 0;
  abStack_460[0] = 0;
  abStack_460[1] = 0;
  abStack_460[2] = 0;
  abStack_460[3] = 0;
  abStack_470[4] = 0;
  abStack_470[5] = 0;
  abStack_470[6] = 0;
  abStack_470[7] = 0;
  abStack_470[8] = 0;
  abStack_470[9] = 0;
  abStack_470[10] = 0;
  abStack_470[0xb] = 0;
  abStack_470[0] = 0;
  abStack_470[1] = 0;
  abStack_470[2] = 0;
  abStack_470[3] = 0;
  bStack_474 = 0;
  uStack_472 = 0;
  uStack_478 = 0;
  abStack_47c[0] = 0;
  abStack_47c[2] = 0;
  abStack_47c[3] = 0;
  uStack_344 = 0;
  bStack_473 = abStack_47c[1];
  func_0x0c4349c0(auStack_340,0,0x104);
  abStack_44c[0] = 0;
  abStack_44c[1] = 0;
  abStack_44c[2] = 0;
  abStack_44c[3] = 0;
  func_0x0c4349c0(abStack_44c + 4,0,0x104);
  if (param_3 == 0) {
    iVar23 = 100;
  }
  else {
    iVar23 = 0x72;
  }
  iVar6 = func_0x0c3391ec(0,0);
  if (iVar6 == 0) {
    func_0x0c06b0e8(6,0x2c6fb6b8,0x2c6fc67d,0x2c6fb6b3,param_1);
    func_0x0c06b0e8(6,0x2c6fb6da,0x2c6fc67d,0x2c6fb6b3,param_2);
    func_0x0c06b0e8(6,0x2c6fb6fc,0x2c6fc67d,0x2c6fb6b3,iVar23);
    func_0x0c06b0e8(6,0x2c6fb71a,0x2c6fc67d,0x2c6fb6b3,param_3 & 0xff);
    func_0x0c06b0e8(6,0x2c6fb73d,0x2c6fc67d,0x2c6fb6b3,*(undefined4 *)(param_4 + 0xc));
    func_0x0c06b0e8(6,0x2c6fb764,0x2c6fc67d,0x2c6fb6b3,*(undefined4 *)(param_4 + 8));
    func_0x0c06b0e8(6,0x2c6fb792,0x2c6fc67d,0x2c6fb6b3,param_4[6]);
    func_0x0c06b0e8(6,0x2c6fb7c9,0x2c6fc67d,0x2c6fb6b3,*param_4,param_4[1],param_4[2],param_4[3],
                    param_4[4],param_4[5]);
    func_0x0c06b0e8(6,0x2c6fb809,0x2c6fc67d,0x2c6fb6b3,param_2[7]);
    func_0x0c06b0e8(6,0x2c6fb834,0x2c6fc67d,0x2c6fb6b3,param_2[6]);
    func_0x0c06b0e8(6,0x2c6fb863,0x2c6fc67d,0x2c6fb6b3,param_2[5]);
    uVar9 = param_2[4];
    uVar12 = param_2[3];
    func_0x0c06b0e8(6,0x2c6fb88b,0x2c6fc67d,0x2c6fb6b3,*param_2,param_2[1],param_2[2],uVar12,uVar9);
    bStack_474 = 0x61 - param_4[6];
    func_0x0c4349f0(&uStack_478,&bStack_474,2);
    func_0x0c338ba8(&uStack_478,2);
    uVar13 = (uint)uStack_472._1_1_;
    uVar14 = (uint)(byte)uStack_472;
    uVar15 = (uint)bStack_473;
    func_0x0c06b0e8(6,0x2c6fb8c6,0x2c6fc67d,bStack_474,uVar15,uVar14,uVar13);
    if (uStack_472._1_1_ == 0) {
      if ((byte)uStack_472 == 0) {
        if (bStack_473 == 0) {
          bVar5 = bStack_474;
          if (bStack_474 == 0) {
            sVar19 = 4;
          }
          else {
            sVar19 = 3;
          }
        }
        else {
          sVar19 = 2;
          bVar5 = bStack_473;
        }
      }
      else {
        sVar19 = 1;
        bVar5 = (byte)uStack_472;
      }
    }
    else {
      sVar19 = 0;
      bVar5 = uStack_472._1_1_;
    }
    func_0x0c06b0e8(6,0x2c650dc1,0x2c6fc66d,bVar5,uVar15,uVar14,uVar13,uVar12,uVar9);
    puVar7 = (undefined4 *)func_0x0c07110c(1,0x20);
    iVar16 = 0;
    sVar22 = 4 - sVar19;
    *puVar7 = 0;
    puVar7[2] = 0;
    puVar7[6] = 0;
    puVar7[4] = 0;
    *(short *)(puVar7 + 1) = sVar22;
    *(short *)(puVar7 + 3) = 6 - sVar19;
    *(short *)(puVar7 + 5) = 6 - sVar19;
    uVar9 = func_0x0c07110c(sVar22,1);
    *puVar7 = uVar9;
    func_0x0c4349f0(uVar9,&bStack_474,sVar22);
    uVar9 = func_0x0c07110c(*(undefined2 *)(puVar7 + 3),1);
    puVar7[2] = uVar9;
    func_0x0c4349f0(uVar9,&bStack_474,sVar22);
    func_0x0c338ba8(puVar7[2],sVar22);
    iVar6 = func_0x0c07110c(*(undefined2 *)(puVar7 + 5),1);
    uVar13 = (uint)*(ushort *)(puVar7 + 3);
    puVar7[4] = iVar6;
    if (*(ushort *)(puVar7 + 5) == uVar13) {
      iVar20 = puVar7[2];
      for (; iVar16 < (int)uVar13; iVar16 = iVar16 + 1) {
        uVar3 = func_0x0c338bda(*(undefined1 *)(iVar20 + iVar16));
        *(undefined1 *)(iVar6 + iVar16) = uVar3;
        uVar13 = extraout_r1_02;
      }
    }
    uVar9 = func_0x0c3396d4(puVar7[2],*(undefined2 *)(puVar7 + 3),puVar7[4],puVar7 + 7);
    puVar7[6] = uVar9;
    uStack_23c = 0;
    uStack_47e = 0;
    func_0x0c4349c0(auStack_238,0,0x1fc);
    iVar6 = (*pcRam200bd448)(1,3000,&uStack_23c);
    func_0x0c06b0e8(6,0x2c6fb8ea,0x2c6fc66d,0x128,iVar6);
    if (iVar6 == 0) {
      func_0x0c4349c0(&uStack_23c,0,0x200);
      iVar16 = (*pcRam200bd44c)(puVar7[6],*(undefined2 *)(puVar7 + 7),0x200,&uStack_23c,&uStack_47e,
                                1000,1);
      iVar6 = iVar16;
      func_0x0c06b0e8(6,0x2c6fb90a,0x2c6fc66d,0x12d,iVar16,uStack_47e);
      func_0x0c339aa8(puVar7);
      uVar2 = uStack_47e;
      if (iVar16 == 0) {
        puVar7 = (undefined4 *)func_0x0c07110c(1,0x20);
        uVar1 = (undefined2)(((ulonglong)uVar2 << 3) / 9);
        *(undefined2 *)(puVar7 + 1) = uVar1;
        *(undefined2 *)(puVar7 + 5) = uVar1;
        *puVar7 = 0;
        puVar7[2] = 0;
        puVar7[6] = 0;
        puVar7[4] = 0;
        *(ushort *)(puVar7 + 7) = uVar2;
        uVar9 = func_0x0c07110c(uVar2,1);
        puVar7[6] = uVar9;
        func_0x0c4349f0(uVar9,&uStack_23c,uVar2);
        uVar9 = func_0x0c07110c(*(undefined2 *)(puVar7 + 1),1);
        *puVar7 = uVar9;
        uVar9 = func_0x0c07110c(*(undefined2 *)(puVar7 + 5),1);
        puVar7[4] = uVar9;
        func_0x0c339766(puVar7[6],*(undefined2 *)(puVar7 + 7),*puVar7,uVar9);
        func_0x0c06b0e8(6,0x2c651240,0x2c6fc66d);
        func_0x0c4349f0(&uStack_344,*puVar7,*(undefined2 *)(puVar7 + 1));
        func_0x0c339aa8(puVar7);
        uVar13 = func_0x0c338c80(&uStack_344,4);
        uVar24 = func_0x0c338c80(param_4,6);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar9 = func_0x0c338bf4(&uStack_454,uVar9,(int)uVar24,uVar9);
        iVar16 = 4;
        func_0x0c33982c(uVar9,*(uint *)(param_4 + 0xc) ^ uVar13,0);
        pbVar10 = abStack_470;
        pbVar17 = (byte *)&uStack_464;
        pbVar21 = abStack_470 + 4;
        do {
          bVar5 = *pbVar10;
          bVar4 = func_0x0c443440(&uStack_454);
          *pbVar17 = bVar4 ^ bVar5;
          bVar4 = func_0x0c338ca4(uStack_454);
          bVar5 = func_0x0c338bda(bVar5);
          iVar16 = iVar16 + -1;
          *pbVar21 = bVar5 ^ bVar4;
          pbVar10 = pbVar10 + 1;
          pbVar17 = pbVar17 + 1;
          pbVar21 = pbVar21 + 1;
        } while (iVar16 != 0);
        uVar13 = func_0x0c338c5c(uVar13,0x20);
        iVar16 = 4;
        do {
          uVar13 = func_0x0c338c5c(uVar13,8);
          bVar5 = func_0x0c443440(&uStack_454,0);
          *(byte *)(iVar16 + (int)&uStack_464) = bVar5 ^ (byte)uVar13;
          uVar9 = func_0x0c338ca4(uStack_454);
          bVar5 = func_0x0c338bda(uVar13 & 0xff,uVar9);
          abStack_470[iVar16 + 4] = bVar5 ^ extraout_r1;
          iVar16 = iVar16 + 1;
        } while (iVar16 != 8);
        puVar7 = (undefined4 *)func_0x0c452c10(&uStack_464,0x40);
        if (puVar7 == (undefined4 *)0x0) {
          uVar12 = 0x2c6fb973;
          uVar9 = 0x2c650802;
LAB_0c33ee98:
          func_0x0c06b0e8(6,uVar9,0x2c6fc67d,uVar12);
          return 0xffffffff;
        }
        func_0x0c4349f0(&uStack_344,*puVar7,4);
        func_0x0c339aa8(puVar7);
        uVar13 = func_0x0c338c5c(uVar13,0x20);
        uVar14 = func_0x0c33982c(&uStack_454,0);
        uVar15 = func_0x0c338c80(&uStack_344,4);
        if (uVar13 != (uVar14 ^ uVar15)) {
          func_0x0c06b0e8(6,0x2c6fb98b,0x2c6fc67d,0x2c6fb6b3);
          return 1;
        }
        if (iVar23 != 100) {
          if (iVar23 != 0x72) {
            return 0;
          }
          if (param_2[7] == 0) {
            uRam200d5590 = uRam200d5590 + 1;
          }
          for (uVar14 = 0; uVar14 < uRam200d5590; uVar14 = uVar14 + 1) {
            iVar23 = 4;
            pbVar10 = (byte *)&uStack_45c;
            pbVar17 = abStack_47c;
            pbVar21 = (byte *)&uStack_478;
            do {
              bVar4 = func_0x0c443440(&uStack_454,0);
              bVar5 = *pbVar21;
              *pbVar17 = bVar4 ^ bVar5;
              bVar4 = func_0x0c338ca4(uStack_454);
              bVar5 = func_0x0c338bda(bVar5);
              iVar23 = iVar23 + -1;
              *pbVar10 = bVar5 ^ bVar4;
              pbVar10 = pbVar10 + 1;
              pbVar17 = pbVar17 + 1;
              pbVar21 = pbVar21 + 1;
            } while (iVar23 != 0);
            puVar7 = (undefined4 *)func_0x0c452c10(abStack_47c,0x20,&uStack_45c);
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c33f1ea;
            func_0x0c4349f0(&uStack_344,*puVar7,4);
            func_0x0c339aa8(puVar7);
            uVar24 = func_0x0c338c80(param_4,6);
            uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
            func_0x0c338bf4(&uStack_454,uVar9,(int)uVar24,uVar9);
            uVar13 = func_0x0c338c80(&uStack_344,4);
            uVar15 = func_0x0c33982c(&uStack_454,*(uint *)(param_4 + 0xc) ^ uVar13,1);
            iVar23 = 4;
            pbVar10 = (byte *)&uStack_464;
            pbVar17 = abStack_470 + 4;
            pbVar21 = abStack_470;
            do {
              bVar5 = *pbVar21;
              bVar4 = func_0x0c443440(&uStack_454);
              *pbVar10 = bVar4 ^ bVar5;
              bVar4 = func_0x0c338ca4(uStack_454);
              bVar5 = func_0x0c338bda(bVar5);
              iVar23 = iVar23 + -1;
              *pbVar17 = bVar5 ^ bVar4;
              pbVar10 = pbVar10 + 1;
              pbVar17 = pbVar17 + 1;
              pbVar21 = pbVar21 + 1;
            } while (iVar23 != 0);
            uVar13 = func_0x0c338c5c(uVar13 ^ uVar15,0x20);
            iVar23 = 4;
            do {
              uVar13 = func_0x0c338c5c(uVar13,8);
              bVar5 = func_0x0c443440(&uStack_454,0);
              *(byte *)(iVar23 + (int)&uStack_464) = bVar5 ^ (byte)uVar13;
              uVar9 = func_0x0c338ca4(uStack_454);
              bVar5 = func_0x0c338bda(uVar13 & 0xff,uVar9);
              abStack_470[iVar23 + 4] = bVar5 ^ extraout_r1_01;
              iVar23 = iVar23 + 1;
            } while (iVar23 != 8);
            puVar7 = (undefined4 *)func_0x0c452c10(&uStack_464,0x40);
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c33efcc;
            func_0x0c4349f0(&uStack_344,*puVar7,4);
            func_0x0c339aa8(puVar7);
            uVar13 = func_0x0c338c5c(uVar13,0x20);
            uVar15 = func_0x0c33982c(&uStack_454,0);
            uVar8 = func_0x0c338c80(&uStack_344,4);
            if (uVar13 != (uVar15 ^ uVar8)) {
              uVar12 = 0x2c6fb6b3;
              uVar9 = 0x2c6fbafe;
              goto LAB_0c33ee98;
            }
          }
          bStack_474 = 0x61 - (char)param_3;
          bStack_473 = (byte)param_2;
          func_0x0c4349f0(&uStack_478,&bStack_474,2);
          func_0x0c338ba8(&uStack_478,2);
          iVar23 = 4;
          pbVar10 = (byte *)&uStack_478;
          pbVar17 = abStack_47c;
          pbVar21 = (byte *)&uStack_45c;
          do {
            bVar4 = func_0x0c443440(&uStack_454,0);
            bVar5 = *pbVar10;
            *pbVar17 = bVar4 ^ bVar5;
            bVar4 = func_0x0c338ca4(uStack_454);
            bVar5 = func_0x0c338bda(bVar5);
            iVar23 = iVar23 + -1;
            *pbVar21 = bVar5 ^ bVar4;
            pbVar10 = pbVar10 + 1;
            pbVar17 = pbVar17 + 1;
            pbVar21 = pbVar21 + 1;
          } while (iVar23 != 0);
          puVar7 = (undefined4 *)func_0x0c452c10(abStack_47c,0x20,&uStack_45c);
          if (puVar7 != (undefined4 *)0x0) {
            uVar9 = (*pcRam200bd450)(0);
            func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar9);
            func_0x0c4349f0(&uStack_344,*puVar7,4);
            func_0x0c4349f0(abStack_44c,puVar7[4],4);
            func_0x0c339aa8(puVar7);
            func_0x0c06b0e8(6,0x2c6fbb38,0x2c6fc67d);
            func_0x0c06b0e8(6,0x2c6fbb51,0x2c6fc67d);
            uVar9 = func_0x0c338c80(&uStack_344,4);
            pbVar10 = abStack_44c;
            puVar18 = (undefined1 *)((int)unaff_r6 + 0xf);
            puVar7 = &uStack_344;
            do {
              puVar11 = (undefined4 *)((int)puVar7 + 1);
              uVar24 = func_0x0c338bda(*(undefined1 *)puVar7,pbVar10);
              pbVar17 = (byte *)((ulonglong)uVar24 >> 0x20);
              pbVar10 = pbVar17 + 1;
              iVar23 = (int)uVar24 - (uint)*pbVar17;
              if (iVar23 != 0) {
                iVar23 = 1;
              }
              puVar18 = puVar18 + 1;
              *puVar18 = (char)iVar23;
              puVar7 = puVar11;
            } while (puVar18 != (undefined1 *)((int)unaff_r6 + 0x12));
            *unaff_r6 = param_2[5];
            uVar12 = param_2[7];
            unaff_r6[2] = uVar13;
            unaff_r6[3] = uVar9;
            unaff_r6[1] = uVar12;
            return 0;
          }
LAB_0c33f1ea:
          uVar9 = 0x2c6fbae6;
          goto LAB_0c33efd6;
        }
        uVar14 = 0;
        uRam200d5590 = 0;
        while( true ) {
          if ((uint)param_2[6] <= uVar14) {
            uVar9 = (*pcRam200bd450)(0);
            func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar9);
            uVar13 = (uint)param_2[6] >> 1;
            func_0x0c065434(param_2,param_2[6],4,&UNK_0c3b8b9d);
            if (-1 < (int)(param_2[6] << 0x1f)) {
              uVar13 = uVar13 - 1;
            }
            param_2[5] = param_2[uVar13];
            for (uVar13 = 0; uVar13 < (uint)param_2[6]; uVar13 = uVar13 + 1) {
              iVar6 = param_2[uVar13];
              func_0x0c06b0e8(6,0x2c6fba36,0x2c6fc67d,uVar13,iVar6);
            }
            func_0x0c06b0e8(6,0x2c6fba61,0x2c6fc67d,param_2[5],iVar6);
            func_0x0c06b0e8(6,0x2c6fba86,0x2c6fc67d,param_2[6]);
            func_0x0c06b0e8(6,0x2c6fbab8,0x2c6fc67d,param_2[7]);
            return 0;
          }
          iVar23 = 4;
          pbVar10 = (byte *)&uStack_45c;
          pbVar17 = abStack_47c;
          pbVar21 = (byte *)&uStack_478;
          do {
            bVar4 = func_0x0c443440(&uStack_454,0);
            bVar5 = *pbVar21;
            *pbVar17 = bVar4 ^ bVar5;
            bVar4 = func_0x0c338ca4(uStack_454);
            bVar5 = func_0x0c338bda(bVar5);
            iVar23 = iVar23 + -1;
            *pbVar10 = bVar5 ^ bVar4;
            pbVar10 = pbVar10 + 1;
            pbVar17 = pbVar17 + 1;
            pbVar21 = pbVar21 + 1;
          } while (iVar23 != 0);
          puVar7 = (undefined4 *)func_0x0c452c10(abStack_47c,0x20,&uStack_45c);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c33efcc;
          func_0x0c4349f0(&uStack_344,*puVar7,4);
          func_0x0c339aa8(puVar7);
          uVar24 = func_0x0c338c80(param_4,6);
          uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
          func_0x0c338bf4(&uStack_454,uVar9,(int)uVar24,uVar9);
          uVar15 = func_0x0c338c80(&uStack_344,4);
          uVar8 = func_0x0c33982c(&uStack_454,uVar15 ^ *(uint *)(param_4 + 0xc),1);
          uVar9 = func_0x0c3391ec(uVar13,uVar15 ^ uVar8);
          iVar23 = 4;
          param_2[uVar14] = uVar9;
          pbVar10 = abStack_470;
          pbVar17 = (byte *)&uStack_464;
          pbVar21 = abStack_470 + 4;
          do {
            bVar5 = *pbVar10;
            bVar4 = func_0x0c443440(&uStack_454);
            *pbVar17 = bVar4 ^ bVar5;
            bVar4 = func_0x0c338ca4(uStack_454);
            bVar5 = func_0x0c338bda(bVar5);
            iVar23 = iVar23 + -1;
            *pbVar21 = bVar5 ^ bVar4;
            pbVar10 = pbVar10 + 1;
            pbVar17 = pbVar17 + 1;
            pbVar21 = pbVar21 + 1;
          } while (iVar23 != 0);
          uVar13 = func_0x0c338c5c(uVar15 ^ uVar8,0x20);
          iVar23 = 4;
          do {
            uVar13 = func_0x0c338c5c(uVar13,8);
            bVar5 = func_0x0c443440(&uStack_454,0);
            *(byte *)(iVar23 + (int)&uStack_464) = bVar5 ^ (byte)uVar13;
            uVar9 = func_0x0c338ca4(uStack_454);
            bVar5 = func_0x0c338bda(uVar13 & 0xff,uVar9);
            abStack_470[iVar23 + 4] = bVar5 ^ extraout_r1_00;
            iVar23 = iVar23 + 1;
          } while (iVar23 != 8);
          puVar7 = (undefined4 *)func_0x0c452c10(&uStack_464,0x40);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c33efcc;
          func_0x0c4349f0(&uStack_344,*puVar7,4);
          func_0x0c339aa8(puVar7);
          uVar13 = func_0x0c338c5c(uVar13,0x20);
          uVar15 = func_0x0c33982c(&uStack_454,0);
          uVar8 = func_0x0c338c80(&uStack_344,4);
          if (uVar13 != (uVar15 ^ uVar8)) break;
          uVar14 = uVar14 + 1;
        }
        uVar9 = 0x2c6fb9cd;
        goto LAB_0c33ea26;
      }
    }
    else {
      func_0x0c339aa8(puVar7);
    }
    uVar9 = 0x2c6fb93c;
  }
  else {
    uVar9 = 0x2c6fb689;
  }
LAB_0c33ea26:
  func_0x0c06b0e8(6,uVar9,0x2c6fc67d);
  return 0xffffffff;
LAB_0c33efcc:
  uVar9 = 0x2c6fb9b6;
LAB_0c33efd6:
  func_0x0c06b0e8(6,uVar9,0x2c6fc67d,0x2c6fb6b3,0x2c6fb973);
  return 0xffffffff;
}


