// add_option @ 0xc3c33bc  (thumb)

void add_option(undefined4 param_1,int param_2)

{
  longlong lVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  byte bVar18;
  short sVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  int iStack_fc;
  int iStack_f8;
  uint uStack_f0;
  uint uStack_e8;
  uint uStack_e4;
  short sStack_de;
  undefined1 auStack_dc [4];
  short sStack_d8;
  short sStack_d6;
  short sStack_d4;
  ushort uStack_d2;
  short sStack_d0;
  undefined2 uStack_ce;
  short sStack_cc;
  undefined2 uStack_ca;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  short *psStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_94;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_60;
  short *psStack_5c;
  undefined4 uStack_4c;
  short sStack_44;
  
  iVar10 = func_0x0c1c098c(0x2c6917c8);
  if (iVar10 == 1) {
    iVar10 = *(int *)(param_2 + 4);
    bVar18 = *(byte *)(param_2 + 8) & 0x7f;
    if (bVar18 == 9) {
      if (-1 < (int)((uint)*(byte *)(iVar10 + 0x44) << 0x1f)) {
        if (*(char *)(iVar10 + 0x2a) == '\x02') {
          *(byte *)(iVar10 + 0x34) = *(byte *)(iVar10 + 0x34) | 1;
          func_0x0c1d8710(iVar10,&UNK_0c43c9c5);
          FUN_0c3bc9d4(iVar10);
        }
        *(undefined2 *)(iVar10 + 0x28) = *(undefined2 *)(*(int *)(iVar10 + 8) + 0x12);
      }
    }
    else if (bVar18 == 10) {
      if ((-1 < (int)((uint)*(byte *)(iVar10 + 0x44) << 0x1f)) &&
         (*(char *)(iVar10 + 0x2a) == '\x02')) {
        FUN_0c3bc820(iVar10);
      }
    }
    else if (bVar18 == 0x1a) {
      if ((int)((uint)*(byte *)(iVar10 + 0x34) << 0x1f) < 0) {
        if (*(char *)(iVar10 + 0x2b) == '\0') {
          uVar11 = func_0x0c1c12d0(param_2);
          if ((int)((uint)*(byte *)(iVar10 + 0x44) << 0x1f) < 0) {
            uStack_e4 = *(uint *)(iVar10 + 0x3c);
            uStack_e8 = *(uint *)(iVar10 + 0x40);
            iStack_f8 = *(int *)(iVar10 + 0x38);
          }
          else {
            iVar13 = func_0x0c1bbd02(iVar10);
            iVar14 = func_0x0c1c1d68(iVar10);
            sVar9 = (*(short *)(iVar10 + 0x1a) + 1) - *(short *)(iVar10 + 0x16);
            uStack_e4 = (uint)sVar9;
            uStack_e8 = (int)sVar9 + iVar14 + iVar13;
            if (uStack_e8 <= uStack_e4) {
              return;
            }
            iStack_f8 = func_0x0c1bbd02(iVar10);
          }
          uVar12 = func_0x0c1b9ba4();
          FUN_0c3bd2fe(uVar12,&sStack_d0,&sStack_d8);
          sVar6 = sStack_d8 + -3;
          sStack_d8 = sVar6;
          iVar13 = func_0x0c1ba780(iVar10,0x10000);
          iVar14 = func_0x0c1ba780(iVar10,0x20000);
          sVar9 = sVar6 - (short)(iVar13 - iVar14 >> 1);
          iVar13 = func_0x0c1baf34(iVar10,0);
          if (iVar13 == 1) {
            uVar24 = FUN_0c3bbdcc(*(short *)(iVar10 + 0x2e) * 10,10);
            uStack_f0 = (uint)uVar24 / (uint)((ulonglong)uVar24 >> 0x20) & 0xffff;
            uVar24 = FUN_0c3bbdcc(*(short *)(iVar10 + 0x2c) * 10);
            uVar23 = (uint)uVar24 / (uint)((ulonglong)uVar24 >> 0x20) & 0xffff;
          }
          else {
            uStack_f0 = (uint)*(ushort *)(iVar10 + 0x2c);
            uVar23 = (uint)*(ushort *)(iVar10 + 0x2e);
          }
          func_0x0c1bf0b8(&uStack_80,uVar11);
          if (0 < sVar6) {
            func_0x0c1c3dd8(&uStack_c8);
            uVar5 = func_0x0c1ba780(iVar10,0x10000);
            uStack_c4 = CONCAT22(uStack_c4._2_2_,uVar5);
            uVar15 = func_0x0c1ba78e(iVar10,0x10000);
            uStack_b8._0_2_ =
                 CONCAT11(uStack_b8._1_1_ & 0xfb | (byte)((uVar15 & 1) << 2),(byte)uStack_b8);
            uStack_c8 = FUN_0c3bc9b8(iVar10,0x10000);
            uVar4 = func_0x0c1ba7a0(iVar10,0x10000);
            uStack_b8 = (undefined4 *)CONCAT31(uStack_b8._1_3_,uVar4);
            uStack_4c = 0x10000;
            puStack_60 = &uStack_c8;
            psStack_5c = &sStack_d0;
            sStack_44 = sVar6;
            func_0x0c1c0ad4(iVar10,0x1b,&uStack_80);
            if (((2 < (byte)uStack_b8) && ((short)uStack_c4 != 0)) &&
               (iVar14 = func_0x0c1ec8e8((float)(longlong)(int)sVar6,(float)uStack_f0,(float)uVar23,
                                         uVar11,&uStack_c8,&sStack_d0), iVar14 == 0)) {
              func_0x0c1c13b2(uVar11,&uStack_c8,&sStack_d0,sVar6,uStack_f0,uVar23);
            }
            func_0x0c1c0ad4(iVar10,0x1c,&uStack_80);
          }
          if (sVar9 < 1) {
            return;
          }
          func_0x0c1c3dd8(&uStack_c8);
          uVar5 = func_0x0c1ba780(iVar10,0x20000);
          uStack_c4 = CONCAT22(uStack_c4._2_2_,uVar5);
          uVar23 = func_0x0c1ba78e(iVar10,0x20000);
          uStack_b8._0_2_ =
               CONCAT11(uStack_b8._1_1_ & 0xfb | (byte)((uVar23 & 1) << 2),(byte)uStack_b8);
          uStack_c8 = FUN_0c3bc9b8(iVar10,0x20000);
          uVar4 = func_0x0c1ba7a0(iVar10,0x20000);
          uStack_4c = 0x20000;
          uStack_b8 = (undefined4 *)CONCAT31(uStack_b8._1_3_,uVar4);
          puStack_60 = &uStack_c8;
          psStack_5c = &sStack_d0;
          sStack_44 = sVar9;
          func_0x0c1c0ad4(iVar10,0x1b,&uStack_80);
          uVar15 = (uint)*(ushort *)(iVar10 + 0x2c);
          uVar22 = (uint)*(ushort *)(iVar10 + 0x2e);
          uVar23 = ((uVar22 - uVar15) * uStack_e4 * 10) / uStack_e8 & 0xffff;
          if (uVar23 < 10) {
            uVar23 = 10;
          }
          lVar1 = (longlong)(int)((uVar22 - uVar15) * 10 - uVar23) * (longlong)iStack_f8;
          sVar6 = func_0x0c486984((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uStack_e8 - uStack_e4,0
                                 );
          uVar21 = uVar15 * 10 & 0xffff;
          uVar2 = sVar6 + (short)(uVar15 * 10);
          uVar16 = (uint)uVar2;
          uVar23 = uVar23 + uVar2 & 0xffff;
          if (((int)(uVar16 + uVar15 * -10) < 0 != SBORROW4(uVar16,uVar15 * 10)) &&
             (uVar16 = uVar21, (int)(uVar23 - (uVar15 * 10 & 0xffff)) < 5)) {
            uVar23 = uVar21 + 5 & 0xffff;
          }
          uVar15 = uVar22 * 10;
          if ((uVar23 != uVar15 && (int)(uVar23 + uVar22 * -10) < 0 == SBORROW4(uVar23,uVar15)) &&
             (uVar23 = uVar22 * 10 & 0xffff, (int)(uVar15 - uVar16) < 5)) {
            uVar16 = uVar23 - 5 & 0xffff;
          }
          uVar25 = CONCAT44(uVar16,uVar23);
          if (iVar13 == 1) {
            uVar12 = FUN_0c3bbdcc(uVar23);
            uVar25 = FUN_0c3bbdcc(uVar16,uVar12);
          }
          uVar23 = (uint)(uVar25 >> 0x20);
          if (((2 < (byte)uStack_b8) && ((short)uStack_c4 != 0)) &&
             (iVar13 = func_0x0c1ec8e8((float)(longlong)(int)sVar9,(float)uVar23 / 10.0,
                                       (float)(uVar25 & 0xffffffff) / 10.0,uVar11,&uStack_c8,
                                       &sStack_d0), iVar13 == 0)) {
            func_0x0c1c13b2(uVar11,&uStack_c8,&sStack_d0,sVar9,uVar23 / 10 & 0xffff,
                            (uint)uVar25 / 10 & 0xffff);
          }
          puVar17 = &uStack_80;
        }
        else {
          if (*(char *)(iVar10 + 0x2b) != '\x01') {
            return;
          }
          uVar11 = func_0x0c1c12d0(param_2);
          if ((int)((uint)*(byte *)(iVar10 + 0x44) << 0x1f) < 0) {
            uStack_e4 = *(uint *)(iVar10 + 0x3c);
            uStack_e8 = *(uint *)(iVar10 + 0x40);
            iStack_fc = (int)*(short *)(iVar10 + 0x38);
          }
          else {
            iVar13 = func_0x0c1bbd02(iVar10);
            iVar14 = func_0x0c1c1d68(iVar10);
            sVar9 = (*(short *)(iVar10 + 0x1a) + 1) - *(short *)(iVar10 + 0x16);
            uStack_e4 = (uint)sVar9;
            uStack_e8 = (int)sVar9 + iVar14 + iVar13;
            if (uStack_e8 <= uStack_e4) {
              return;
            }
            iStack_fc = func_0x0c1bbd02(iVar10);
          }
          uVar12 = func_0x0c1b9ba4();
          FUN_0c3bd2fe(uVar12,auStack_dc,&sStack_de);
          sVar19 = (*(short *)(iVar10 + 0x18) + 1) - *(short *)(iVar10 + 0x14);
          sVar9 = sStack_de + -3;
          sStack_de = sVar9;
          iVar13 = func_0x0c1ba780(iVar10,0x10000);
          iVar14 = func_0x0c1ba780(iVar10,0x20000);
          sVar7 = func_0x0c1bae24(iVar10,0x10000);
          uVar23 = func_0x0c1bae32(iVar10,0x10000);
          sVar6 = (short)((uint)((iVar13 - iVar14) * 0x8000) >> 0x10);
          sVar8 = func_0x0c1ba65a(iVar10,0x10000);
          uVar2 = sVar8 + (short)uVar23;
          iVar20 = (int)(short)uVar2;
          iVar14 = func_0x0c1baf34(iVar10,0);
          sVar8 = (short)iVar13;
          if (iVar14 == 1) {
            sStack_d4 = sVar19 - sVar7;
            sStack_d8 = sStack_d4 - sVar8;
          }
          else {
            sStack_d4 = sVar7 + sVar8;
            sStack_d8 = sVar7;
          }
          sStack_d6 = (short)uVar23;
          uStack_d2 = uVar2;
          func_0x0c1bf0b8(&uStack_c8,uVar11);
          if (0 < sVar9) {
            func_0x0c1c3e7c(&uStack_80);
            uStack_7c = FUN_0c3bc9b8(iVar10,0x10000);
            uStack_80._3_1_ = func_0x0c1ba7a0(iVar10,0x10000);
            uStack_80._0_2_ = func_0x0c1ba6ba(iVar10,0x10000);
            uStack_c4 = 0x2c6917c8;
            uStack_94 = 0x10000;
            uStack_c0 = 2;
            psStack_bc = &sStack_d8;
            uStack_b8 = &uStack_80;
            func_0x0c1c0ad4(iVar10,0x1b,&uStack_c8);
            func_0x0c1c1a90(uVar11,&uStack_80,&sStack_d8);
            func_0x0c1c0ad4(iVar10,0x1c,&uStack_c8);
          }
          if ((short)(sVar9 - sVar6) < 1) {
            return;
          }
          func_0x0c1c3e7c(&uStack_80);
          uStack_7c = FUN_0c3bc9b8(iVar10,0x20000);
          uStack_80._3_1_ = func_0x0c1ba7a0(iVar10,0x20000);
          uVar5 = func_0x0c1ba6ba(iVar10,0x20000);
          uVar15 = (uStack_e4 * (iVar20 - uVar23) * 10) / uStack_e8 & 0xffff;
          if (uVar15 < 10) {
            uVar15 = 10;
          }
          lVar1 = (longlong)(int)((iVar20 - uVar23) * 10 - uVar15) * (longlong)iStack_fc;
          sVar9 = func_0x0c486984((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uStack_e8 - uStack_e4,0
                                 );
          uVar22 = (uVar23 & 0xffff) * 10;
          uVar16 = uVar22 & 0xffff;
          uVar3 = sVar9 + (short)uVar22;
          uVar22 = (uint)uVar3;
          uVar15 = uVar15 + uVar3 & 0xffff;
          if (((int)(uVar22 + uVar23 * -10) < 0 != SBORROW4(uVar22,uVar23 * 10)) &&
             (uVar22 = uVar16, (int)(uVar15 - uVar16) < 5)) {
            uVar15 = uVar16 + 5 & 0xffff;
          }
          if ((uVar15 != iVar20 * 10 &&
               (int)(uVar15 + iVar20 * -10) < 0 == SBORROW4(uVar15,iVar20 * 10)) &&
             (uVar15 = (uint)uVar2 * 10 & 0xffff, (int)(uVar15 - uVar22) < 5)) {
            uVar22 = uVar15 - 5 & 0xffff;
          }
          if (iVar14 == 1) {
            sVar19 = sVar19 - sVar7;
            sVar7 = sVar19 - sVar8;
            sStack_cc = sVar19 - sVar6;
          }
          else {
            sStack_cc = (sVar8 + sVar7) - sVar6;
          }
          sStack_d0 = sVar7 + sVar6;
          uStack_ca = (undefined2)(uVar15 / 10);
          uStack_c4 = 0x2c6917c8;
          uStack_94 = 0x20000;
          uStack_ce = (undefined2)(uVar22 / 10);
          uStack_c0 = 2;
          psStack_bc = &sStack_d0;
          uStack_b8 = &uStack_80;
          uStack_80._0_2_ = uVar5;
          func_0x0c1c0ad4(iVar10,0x1b,&uStack_c8);
          func_0x0c1c1a90(uVar11,&uStack_80,&sStack_d0);
          puVar17 = &uStack_c8;
        }
        func_0x0c1c0ad4(iVar10,0x1c,puVar17);
      }
    }
    else if (bVar18 != 0xb) {
      if (bVar18 == 0x2c) {
        iVar13 = *(int *)(iVar10 + 0x24);
        if (iVar13 != 0) {
          sVar9 = func_0x0c1ba18c(iVar10,0);
          func_0x0c1b90fe(iVar13,(int)-sVar9);
        }
      }
      else if (((bVar18 == 0x24) && ((*(byte *)(iVar10 + 0x34) & 2) == 0)) &&
              (*(int *)(iVar10 + 0x24) != 0)) {
        *(byte *)(iVar10 + 0x34) = *(byte *)(iVar10 + 0x34) | 2;
        func_0x0c269430();
        *(byte *)(iVar10 + 0x34) = *(byte *)(iVar10 + 0x34) & 0xfd;
      }
    }
  }
  return;
}


