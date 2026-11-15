//  @ 0xc33e990  (thumb)

undefined4
FUN_0c33e990(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4,
            undefined4 *param_5,char param_6,undefined4 *param_7)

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
  int iVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  short sVar19;
  int iVar20;
  byte *pbVar21;
  short sVar22;
  int iVar23;
  undefined8 uVar24;
  ushort uStack_46a;
  byte abStack_468 [4];
  undefined4 uStack_464;
  byte bStack_460;
  byte bStack_45f;
  undefined2 uStack_45e;
  byte abStack_45c [12];
  undefined4 uStack_450;
  byte abStack_44c [4];
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  byte abStack_438 [264];
  undefined4 uStack_330;
  undefined1 auStack_32c [260];
  undefined4 uStack_228;
  undefined1 auStack_224 [512];
  
  abStack_468[1] = (char)param_1 * '\x04' + 3;
  uStack_440 = 0;
  uStack_43c = 0;
  uStack_448 = 0;
  uStack_444 = 0;
  uStack_450 = 0;
  abStack_44c[0] = 0;
  abStack_44c[1] = 0;
  abStack_44c[2] = 0;
  abStack_44c[3] = 0;
  abStack_45c[4] = 0;
  abStack_45c[5] = 0;
  abStack_45c[6] = 0;
  abStack_45c[7] = 0;
  abStack_45c[8] = 0;
  abStack_45c[9] = 0;
  abStack_45c[10] = 0;
  abStack_45c[0xb] = 0;
  abStack_45c[0] = 0;
  abStack_45c[1] = 0;
  abStack_45c[2] = 0;
  abStack_45c[3] = 0;
  bStack_460 = 0;
  uStack_45e = 0;
  uStack_464 = 0;
  abStack_468[0] = 0;
  abStack_468[2] = 0;
  abStack_468[3] = 0;
  uStack_330 = 0;
  bStack_45f = abStack_468[1];
  func_0x0c4349c0(auStack_32c,0,0x104);
  abStack_438[0] = 0;
  abStack_438[1] = 0;
  abStack_438[2] = 0;
  abStack_438[3] = 0;
  func_0x0c4349c0(abStack_438 + 4,0,0x104);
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
    func_0x0c06b0e8(6,0x2c6fb71a,0x2c6fc67d,0x2c6fb6b3,param_6);
    func_0x0c06b0e8(6,0x2c6fb73d,0x2c6fc67d,0x2c6fb6b3,*(undefined4 *)(param_4 + 0xc));
    func_0x0c06b0e8(6,0x2c6fb764,0x2c6fc67d,0x2c6fb6b3,*(undefined4 *)(param_4 + 8));
    func_0x0c06b0e8(6,0x2c6fb792,0x2c6fc67d,0x2c6fb6b3,param_4[6]);
    func_0x0c06b0e8(6,0x2c6fb7c9,0x2c6fc67d,0x2c6fb6b3,*param_4,param_4[1],param_4[2],param_4[3],
                    param_4[4],param_4[5]);
    func_0x0c06b0e8(6,0x2c6fb809,0x2c6fc67d,0x2c6fb6b3,param_5[7]);
    func_0x0c06b0e8(6,0x2c6fb834,0x2c6fc67d,0x2c6fb6b3,param_5[6]);
    func_0x0c06b0e8(6,0x2c6fb863,0x2c6fc67d,0x2c6fb6b3,param_5[5]);
    uVar9 = param_5[4];
    uVar12 = param_5[3];
    func_0x0c06b0e8(6,0x2c6fb88b,0x2c6fc67d,0x2c6fb6b3,*param_5,param_5[1],param_5[2],uVar12,uVar9);
    bStack_460 = 0x61 - param_4[6];
    func_0x0c4349f0(&uStack_464,&bStack_460,2);
    func_0x0c338ba8(&uStack_464,2);
    uVar13 = (uint)uStack_45e._1_1_;
    uVar14 = (uint)(byte)uStack_45e;
    uVar15 = (uint)bStack_45f;
    func_0x0c06b0e8(6,0x2c6fb8c6,0x2c6fc67d,bStack_460,uVar15,uVar14,uVar13);
    if (uStack_45e._1_1_ == 0) {
      if ((byte)uStack_45e == 0) {
        if (bStack_45f == 0) {
          bVar5 = bStack_460;
          if (bStack_460 == 0) {
            sVar19 = 4;
          }
          else {
            sVar19 = 3;
          }
        }
        else {
          sVar19 = 2;
          bVar5 = bStack_45f;
        }
      }
      else {
        sVar19 = 1;
        bVar5 = (byte)uStack_45e;
      }
    }
    else {
      sVar19 = 0;
      bVar5 = uStack_45e._1_1_;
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
    func_0x0c4349f0(uVar9,&bStack_460,sVar22);
    uVar9 = func_0x0c07110c(*(undefined2 *)(puVar7 + 3),1);
    puVar7[2] = uVar9;
    func_0x0c4349f0(uVar9,&bStack_460,sVar22);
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
    uStack_228 = 0;
    uStack_46a = 0;
    func_0x0c4349c0(auStack_224,0,0x1fc);
    iVar6 = (*pcRam200bd448)(1,3000,&uStack_228);
    func_0x0c06b0e8(6,0x2c6fb8ea,0x2c6fc66d,0x128,iVar6);
    if (iVar6 == 0) {
      func_0x0c4349c0(&uStack_228,0,0x200);
      iVar16 = (*pcRam200bd44c)(puVar7[6],*(undefined2 *)(puVar7 + 7),0x200,&uStack_228,&uStack_46a,
                                1000,1);
      iVar6 = iVar16;
      func_0x0c06b0e8(6,0x2c6fb90a,0x2c6fc66d,0x12d,iVar16,uStack_46a);
      func_0x0c339aa8(puVar7);
      uVar2 = uStack_46a;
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
        func_0x0c4349f0(uVar9,&uStack_228,uVar2);
        uVar9 = func_0x0c07110c(*(undefined2 *)(puVar7 + 1),1);
        *puVar7 = uVar9;
        uVar9 = func_0x0c07110c(*(undefined2 *)(puVar7 + 5),1);
        puVar7[4] = uVar9;
        func_0x0c339766(puVar7[6],*(undefined2 *)(puVar7 + 7),*puVar7,uVar9);
        func_0x0c06b0e8(6,0x2c651240,0x2c6fc66d);
        func_0x0c4349f0(&uStack_330,*puVar7,*(undefined2 *)(puVar7 + 1));
        func_0x0c339aa8(puVar7);
        uVar13 = func_0x0c338c80(&uStack_330,4);
        uVar24 = func_0x0c338c80(param_4,6);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar9 = func_0x0c338bf4(&uStack_440,uVar9,(int)uVar24,uVar9);
        iVar16 = 4;
        func_0x0c33982c(uVar9,*(uint *)(param_4 + 0xc) ^ uVar13,0);
        pbVar10 = abStack_45c;
        pbVar17 = (byte *)&uStack_450;
        pbVar21 = abStack_45c + 4;
        do {
          bVar5 = *pbVar10;
          bVar4 = func_0x0c443440(&uStack_440);
          *pbVar17 = bVar4 ^ bVar5;
          bVar4 = func_0x0c338ca4(uStack_440);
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
          bVar5 = func_0x0c443440(&uStack_440,0);
          *(byte *)(iVar16 + (int)&uStack_450) = bVar5 ^ (byte)uVar13;
          uVar9 = func_0x0c338ca4(uStack_440);
          bVar5 = func_0x0c338bda(uVar13 & 0xff,uVar9);
          abStack_45c[iVar16 + 4] = bVar5 ^ extraout_r1;
          iVar16 = iVar16 + 1;
        } while (iVar16 != 8);
        puVar7 = (undefined4 *)func_0x0c452c10(&uStack_450,0x40);
        if (puVar7 == (undefined4 *)0x0) {
          uVar12 = 0x2c6fb973;
          uVar9 = 0x2c650802;
LAB_0c33ee98:
          func_0x0c06b0e8(6,uVar9,0x2c6fc67d,uVar12);
          return 0xffffffff;
        }
        func_0x0c4349f0(&uStack_330,*puVar7,4);
        func_0x0c339aa8(puVar7);
        uVar13 = func_0x0c338c5c(uVar13,0x20);
        uVar14 = func_0x0c33982c(&uStack_440,0);
        uVar15 = func_0x0c338c80(&uStack_330,4);
        if (uVar13 != (uVar14 ^ uVar15)) {
          func_0x0c06b0e8(6,0x2c6fb98b,0x2c6fc67d,0x2c6fb6b3);
          return 1;
        }
        if (iVar23 != 100) {
          if (iVar23 != 0x72) {
            return 0;
          }
          if (param_5[7] == 0) {
            uRam200d5590 = uRam200d5590 + 1;
          }
          for (uVar14 = 0; uVar14 < uRam200d5590; uVar14 = uVar14 + 1) {
            iVar23 = 4;
            pbVar10 = (byte *)&uStack_448;
            pbVar17 = abStack_468;
            pbVar21 = (byte *)&uStack_464;
            do {
              bVar4 = func_0x0c443440(&uStack_440,0);
              bVar5 = *pbVar21;
              *pbVar17 = bVar4 ^ bVar5;
              bVar4 = func_0x0c338ca4(uStack_440);
              bVar5 = func_0x0c338bda(bVar5);
              iVar23 = iVar23 + -1;
              *pbVar10 = bVar5 ^ bVar4;
              pbVar10 = pbVar10 + 1;
              pbVar17 = pbVar17 + 1;
              pbVar21 = pbVar21 + 1;
            } while (iVar23 != 0);
            puVar7 = (undefined4 *)func_0x0c452c10(abStack_468,0x20,&uStack_448);
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c33f1ea;
            func_0x0c4349f0(&uStack_330,*puVar7,4);
            func_0x0c339aa8(puVar7);
            uVar24 = func_0x0c338c80(param_4,6);
            uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
            func_0x0c338bf4(&uStack_440,uVar9,(int)uVar24,uVar9);
            uVar13 = func_0x0c338c80(&uStack_330,4);
            uVar15 = func_0x0c33982c(&uStack_440,*(uint *)(param_4 + 0xc) ^ uVar13,1);
            iVar23 = 4;
            pbVar10 = (byte *)&uStack_450;
            pbVar17 = abStack_45c + 4;
            pbVar21 = abStack_45c;
            do {
              bVar5 = *pbVar21;
              bVar4 = func_0x0c443440(&uStack_440);
              *pbVar10 = bVar4 ^ bVar5;
              bVar4 = func_0x0c338ca4(uStack_440);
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
              bVar5 = func_0x0c443440(&uStack_440,0);
              *(byte *)(iVar23 + (int)&uStack_450) = bVar5 ^ (byte)uVar13;
              uVar9 = func_0x0c338ca4(uStack_440);
              bVar5 = func_0x0c338bda(uVar13 & 0xff,uVar9);
              abStack_45c[iVar23 + 4] = bVar5 ^ extraout_r1_01;
              iVar23 = iVar23 + 1;
            } while (iVar23 != 8);
            puVar7 = (undefined4 *)func_0x0c452c10(&uStack_450,0x40);
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c33efcc;
            func_0x0c4349f0(&uStack_330,*puVar7,4);
            func_0x0c339aa8(puVar7);
            uVar13 = func_0x0c338c5c(uVar13,0x20);
            uVar15 = func_0x0c33982c(&uStack_440,0);
            uVar8 = func_0x0c338c80(&uStack_330,4);
            if (uVar13 != (uVar15 ^ uVar8)) {
              uVar12 = 0x2c6fb6b3;
              uVar9 = 0x2c6fbafe;
              goto LAB_0c33ee98;
            }
          }
          bStack_460 = 0x61 - param_6;
          bStack_45f = (byte)param_2;
          func_0x0c4349f0(&uStack_464,&bStack_460,2);
          func_0x0c338ba8(&uStack_464,2);
          iVar23 = 4;
          pbVar10 = (byte *)&uStack_464;
          pbVar17 = abStack_468;
          pbVar21 = (byte *)&uStack_448;
          do {
            bVar4 = func_0x0c443440(&uStack_440,0);
            bVar5 = *pbVar10;
            *pbVar17 = bVar4 ^ bVar5;
            bVar4 = func_0x0c338ca4(uStack_440);
            bVar5 = func_0x0c338bda(bVar5);
            iVar23 = iVar23 + -1;
            *pbVar21 = bVar5 ^ bVar4;
            pbVar10 = pbVar10 + 1;
            pbVar17 = pbVar17 + 1;
            pbVar21 = pbVar21 + 1;
          } while (iVar23 != 0);
          puVar7 = (undefined4 *)func_0x0c452c10(abStack_468,0x20,&uStack_448);
          if (puVar7 != (undefined4 *)0x0) {
            uVar9 = (*pcRam200bd450)(0);
            func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar9);
            func_0x0c4349f0(&uStack_330,*puVar7,4);
            func_0x0c4349f0(abStack_438,puVar7[4],4);
            func_0x0c339aa8(puVar7);
            func_0x0c06b0e8(6,0x2c6fbb38,0x2c6fc67d);
            func_0x0c06b0e8(6,0x2c6fbb51,0x2c6fc67d);
            uVar9 = func_0x0c338c80(&uStack_330,4);
            pbVar10 = abStack_438;
            puVar18 = (undefined1 *)((int)param_7 + 0xf);
            puVar7 = &uStack_330;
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
            } while (puVar18 != (undefined1 *)((int)param_7 + 0x12));
            *param_7 = param_5[5];
            uVar12 = param_5[7];
            param_7[2] = uVar13;
            param_7[3] = uVar9;
            param_7[1] = uVar12;
            return 0;
          }
LAB_0c33f1ea:
          uVar9 = 0x2c6fbae6;
          goto LAB_0c33efd6;
        }
        uVar14 = 0;
        uRam200d5590 = 0;
        while( true ) {
          if ((uint)param_5[6] <= uVar14) {
            uVar9 = (*pcRam200bd450)(0);
            func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar9);
            uVar13 = (uint)param_5[6] >> 1;
            func_0x0c065434(param_5,param_5[6],4,&UNK_0c3b8b9d);
            if (-1 < (int)(param_5[6] << 0x1f)) {
              uVar13 = uVar13 - 1;
            }
            param_5[5] = param_5[uVar13];
            for (uVar13 = 0; uVar13 < (uint)param_5[6]; uVar13 = uVar13 + 1) {
              iVar6 = param_5[uVar13];
              func_0x0c06b0e8(6,0x2c6fba36,0x2c6fc67d,uVar13,iVar6);
            }
            func_0x0c06b0e8(6,0x2c6fba61,0x2c6fc67d,param_5[5],iVar6);
            func_0x0c06b0e8(6,0x2c6fba86,0x2c6fc67d,param_5[6]);
            func_0x0c06b0e8(6,0x2c6fbab8,0x2c6fc67d,param_5[7]);
            return 0;
          }
          iVar23 = 4;
          pbVar10 = (byte *)&uStack_448;
          pbVar17 = abStack_468;
          pbVar21 = (byte *)&uStack_464;
          do {
            bVar4 = func_0x0c443440(&uStack_440,0);
            bVar5 = *pbVar21;
            *pbVar17 = bVar4 ^ bVar5;
            bVar4 = func_0x0c338ca4(uStack_440);
            bVar5 = func_0x0c338bda(bVar5);
            iVar23 = iVar23 + -1;
            *pbVar10 = bVar5 ^ bVar4;
            pbVar10 = pbVar10 + 1;
            pbVar17 = pbVar17 + 1;
            pbVar21 = pbVar21 + 1;
          } while (iVar23 != 0);
          puVar7 = (undefined4 *)func_0x0c452c10(abStack_468,0x20,&uStack_448);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c33efcc;
          func_0x0c4349f0(&uStack_330,*puVar7,4);
          func_0x0c339aa8(puVar7);
          uVar24 = func_0x0c338c80(param_4,6);
          uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
          func_0x0c338bf4(&uStack_440,uVar9,(int)uVar24,uVar9);
          uVar15 = func_0x0c338c80(&uStack_330,4);
          uVar8 = func_0x0c33982c(&uStack_440,uVar15 ^ *(uint *)(param_4 + 0xc),1);
          uVar9 = func_0x0c3391ec(uVar13,uVar15 ^ uVar8);
          iVar23 = 4;
          param_5[uVar14] = uVar9;
          pbVar10 = abStack_45c;
          pbVar17 = (byte *)&uStack_450;
          pbVar21 = abStack_45c + 4;
          do {
            bVar5 = *pbVar10;
            bVar4 = func_0x0c443440(&uStack_440);
            *pbVar17 = bVar4 ^ bVar5;
            bVar4 = func_0x0c338ca4(uStack_440);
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
            bVar5 = func_0x0c443440(&uStack_440,0);
            *(byte *)(iVar23 + (int)&uStack_450) = bVar5 ^ (byte)uVar13;
            uVar9 = func_0x0c338ca4(uStack_440);
            bVar5 = func_0x0c338bda(uVar13 & 0xff,uVar9);
            abStack_45c[iVar23 + 4] = bVar5 ^ extraout_r1_00;
            iVar23 = iVar23 + 1;
          } while (iVar23 != 8);
          puVar7 = (undefined4 *)func_0x0c452c10(&uStack_450,0x40);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c33efcc;
          func_0x0c4349f0(&uStack_330,*puVar7,4);
          func_0x0c339aa8(puVar7);
          uVar13 = func_0x0c338c5c(uVar13,0x20);
          uVar15 = func_0x0c33982c(&uStack_440,0);
          uVar8 = func_0x0c338c80(&uStack_330,4);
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


