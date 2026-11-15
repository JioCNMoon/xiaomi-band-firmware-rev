//  @ 0xc1ac9f8  (thumb)

void FUN_0c1ac9f8(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  longlong lVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  float fVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  undefined1 uVar21;
  byte bVar22;
  int iVar23;
  undefined4 uVar24;
  byte *pbVar25;
  float *pfVar26;
  byte *pbVar27;
  undefined4 uVar28;
  float *pfVar29;
  uint uVar30;
  int iVar31;
  float *pfVar32;
  ushort *puVar33;
  longlong *plVar34;
  undefined4 uVar35;
  short *psVar36;
  undefined4 uVar37;
  byte *pbVar38;
  uint uVar39;
  uint *puVar40;
  bool bVar42;
  char cVar43;
  undefined8 uVar44;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  ulonglong unaff_d8;
  float fVar49;
  longlong lVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  longlong lVar55;
  undefined8 in_stack_fffffe70;
  undefined8 uVar56;
  undefined4 uStack_134;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_10c;
  float fStack_100;
  float afStack_fc [2];
  uint uStack_f4;
  undefined8 uStack_e8;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_8c;
  float fStack_84;
  char cStack_75;
  ushort uStack_74;
  float fStack_70;
  uint *puVar41;
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffe70 >> 0x20);
  if (*(int *)(param_2 + 8) != 1000 || *(int *)(param_2 + 0xc) != 0) {
    if (*(int *)(param_2 + 8) != 2000 || *(int *)(param_2 + 0xc) != 0) {
      return;
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,(float)uStack_a8);
    if (iRam200a1ab4 == 0) {
      if (cRam200be700 != '\x01') {
        return;
      }
      if ((ushort)(sRam200a1ab8 - 9U) < 2) {
        return;
      }
      *(int *)(param_1 + 0x368) = *(int *)(param_1 + 0x368) + 1;
      func_0x0c06b0e8(6,0x2c679d2e,0x2c676d30);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,(float)uStack_a8);
      if ((9 < *(uint *)(param_1 + 0x368)) &&
         (uStack_a8 = CONCAT44(uStack_a8._4_4_,(float)uStack_a8), *(char *)(param_1 + 0x372) == '\0'
         )) {
        func_0x0c4349c0(&uStack_a8,0,0x48);
        uStack_a0 = CONCAT31(uStack_a0._1_3_,2);
        uStack_a8 = func_0x0c18c804();
        func_0x0c187aaa(0x2c674c98,*(undefined4 *)(param_1 + 0x1e8),&uStack_a8);
        *(undefined1 *)(param_1 + 0x372) = 1;
      }
    }
    if (iRam200a1ab4 != 1) {
      return;
    }
    *(int *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + 1;
    func_0x0c06b0e8(6,0x2c679d4a,0x2c676d30);
    func_0x0c4349c0(&uStack_a8,0,0x48);
    uStack_a0._0_1_ = 8;
    uVar51 = func_0x0c18c804();
    uVar15 = *(uint *)(param_1 + 0x36c);
    if (uVar15 < 0x4b0) {
      if (uVar15 < 900) {
        if (uVar15 < 600) {
          cVar43 = 299 < uVar15;
          if ((bool)cVar43) {
            uStack_a0._0_1_ = 9;
          }
        }
        else {
          cVar43 = '\x02';
          uStack_a0._0_1_ = 10;
        }
      }
      else {
        cVar43 = '\x03';
        uStack_a0._0_1_ = 0xb;
      }
    }
    else {
      cVar43 = '\x04';
      uStack_a0._0_1_ = 0xc;
    }
    if (*(char *)(param_1 + 0x373) == cVar43) {
      return;
    }
    if (cVar43 == '\0') {
      return;
    }
    *(char *)(param_1 + 0x373) = cVar43;
    uStack_a8 = uVar51;
    func_0x0c187aaa(0x2c674c98,*(undefined4 *)(param_1 + 0x1e8),&uStack_a8);
    if ((cVar43 == '\x04') && (*(int *)(param_1 + 0x1b8) != 0)) {
      func_0x0c09996e(*(int *)(param_1 + 0x1b8) + 0x18);
    }
    func_0x0c06b0e8(6,0x2c679d61,0x2c676d30,cVar43);
    return;
  }
  iStack_10c = iRam200a1ab4;
  if (iRam200a1ab4 != 0) goto LAB_0c1aca2c;
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x0c4b2dd8(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                    *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                    *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
                    *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),param_1 + 0x36);
    *(undefined2 *)(param_1 + 0x90) = *(undefined2 *)(param_1 + 0x38);
    uVar51 = func_0x0c19a4f4();
    *(undefined8 *)(param_1 + 0x88) = uVar51;
    *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(param_1 + 0x3a);
    *(undefined2 *)(param_1 + 0x94) = *(undefined2 *)(param_1 + 0x3c);
    func_0x0c187aaa(0x2c6763e0,*(undefined4 *)(param_1 + 0x80),param_1 + 0x88);
    if (iRam200a1ab4 != 0) goto LAB_0c1aca2c;
  }
  if (*(int *)(param_1 + 0x18) == 0) goto LAB_0c1aca2c;
  lVar50 = draw_today_report_point();
  uVar12 = (uint)((ulonglong)lVar50 >> 0x20);
  uVar15 = (uint)lVar50;
  plVar34 = *(longlong **)(param_1 + 0x18);
  bVar22 = *(byte *)(param_1 + 0x290);
  if (plVar34 != (longlong *)0x0) {
    if (*(char *)((int)plVar34 + 0x72) == '\x01') {
      if ((char)plVar34[0xf] == '\0') {
        iVar23 = func_0x0c3ffaf0(*(undefined4 *)((int)plVar34 + 0x74),uVar12,uVar15,uVar12,0,bVar22,
                                 0);
        *(undefined1 *)(plVar34 + 0xf) = 1;
      }
      else {
        if (*(char *)((int)plVar34 + 0x79) == '\x01') {
          iVar23 = *(int *)((int)plVar34 + 0x2c);
          if (iVar23 == 0) {
            iVar23 = 1;
          }
        }
        else {
          iVar23 = 1;
        }
        iVar23 = func_0x0c3ffaf0(*(undefined4 *)((int)plVar34 + 0x74),uVar12,uVar15,uVar12,
                                 (ulonglong)CONCAT14(bVar22,iVar23),0);
      }
      if (iVar23 == 0) {
        if (*(int *)((int)plVar34 + 0x74) == 0) {
          uVar21 = 0xff;
        }
        else {
          uVar21 = *(undefined1 *)(*(int *)((int)plVar34 + 0x74) + 0x34);
        }
        *(undefined1 *)((int)plVar34 + 0x5c) = uVar21;
      }
    }
    if (((short)plVar34[7] != 0) && (*(char *)((int)plVar34 + 0x71) != '\x01')) {
      uVar7 = *(uint *)(plVar34 + 1);
      uVar13 = *(uint *)((int)plVar34 + 0xc);
      if ((uVar12 < uVar13 || uVar13 - uVar12 < (uint)(uVar15 <= uVar7)) ||
         (uVar7 == 0 && uVar13 == 0)) {
        iStack_118 = 1;
      }
      else {
        lVar55 = lVar50 - plVar34[1];
        fVar8 = (float)func_0x0c4868f8((int)lVar55,(int)((ulonglong)lVar55 >> 0x20));
        fVar8 = fVar8 / 1000.0 + 0.5;
        iStack_118 = (uint)(0.0 < fVar8) * (int)fVar8;
      }
      *(byte *)((int)plVar34 + 0x36) = bVar22;
      plVar34[1] = lVar50;
      uVar28 = (undefined4)plVar34[0x11];
      uVar24 = *(undefined4 *)((int)plVar34 + 0x8c);
      lVar55 = lVar50;
      uVar51 = func_0x0c486028((int)plVar34[5]);
      func_0x0c18b3e0(1,0x2c678170,0x2c679ace,bVar22,uVar51,lVar55,uVar28,uVar24);
      uVar7 = *(uint *)(plVar34 + 0x11) | *(uint *)((int)plVar34 + 0x8c);
      bVar42 = uVar7 == 0;
      if (bVar42) {
        uVar7 = uVar15;
      }
      if (bVar42) {
        *(uint *)(plVar34 + 0x11) = uVar7;
        uVar7 = uVar12;
      }
      if (bVar42) {
        *(uint *)((int)plVar34 + 0x8c) = uVar7;
      }
      if ((short)plVar34[7] == 1) {
        iVar23 = (int)plVar34[3];
        iVar31 = *(int *)((int)plVar34 + 0x1c);
        lVar4 = plVar34[0x11];
        lVar55 = lVar50 - plVar34[3];
        fVar8 = (float)func_0x0c4868f8((int)lVar55,(int)((ulonglong)lVar55 >> 0x20));
        uVar7 = (uint)(unaff_d8 >> 0x20);
        fVar48 = *(float *)(plVar34 + 5);
        unaff_d8 = CONCAT44(uVar7,fVar48);
        if ((fVar8 / 1000.0 <= 5.0) || (iVar23 == 0 && iVar31 == 0)) {
          pfVar32 = *(float **)((int)plVar34 + 0x7c);
          fVar8 = *(float *)((int)plVar34 + 0x84);
          lVar55 = plVar34[0x10];
          if (pfVar32 != (float *)0x0) {
            if (0x1d < (uint)pfVar32[3]) {
              fVar9 = (float)func_0x0c4868f8((int)(lVar50 - lVar4),
                                             (int)((ulonglong)(lVar50 - lVar4) >> 0x20));
              fVar9 = fVar9 / 1000.0;
              if ((pfVar32[0x9e] == 0.0) || (fVar9 - *pfVar32 < 5.0 == NAN(fVar9 - *pfVar32))) {
                if ((byte)(bVar22 - 0x3c) < 0xa1) {
                  fVar48 = fVar48 * 3.6;
                  unaff_d8 = CONCAT44(uVar7,fVar48);
                  if ((fVar48 <= 25.0) && (fVar48 < 6.0 == NAN(fVar48))) {
                    pfVar32[0xa0] = (float)((int)pfVar32[0xa0] + 1);
                  }
                  if ((-1 < (int)((uint)(fVar48 < 4.0) << 0x1f)) &&
                     (fVar48 == 25.0 || fVar48 < 25.0 != NAN(fVar48))) {
                    uVar3 = *(ushort *)(pfVar32 + 0x9d);
                    *(byte *)((int)pfVar32 + (uint)uVar3 % 0x78 + 0x10) = bVar22;
                    fVar45 = (float)bVar22;
                    fVar46 = pfVar32[0xa2];
                    if (fVar45 != fVar46 && fVar45 < fVar46 == (NAN(fVar45) || NAN(fVar46))) {
                      fVar16 = (float)((int)pfVar32[0xaf] + 1);
                      if (10 < (uint)fVar16) {
                        fVar46 = (float)bVar22;
                      }
                      if (10 < (uint)fVar16) {
                        pfVar32[0xa2] = fVar46;
                      }
                      pfVar32[0xaf] = fVar16;
                    }
                    *(byte *)((int)pfVar32 + uVar3 + 0x10) = bVar22;
                    fVar46 = pfVar32[0xa6];
                    pfVar32[0xa5] = pfVar32[0xa5] + fVar45;
                    pfVar32[0xa9] = pfVar32[0xa9] + fVar48;
                    pfVar32[0xa6] = (float)((int)fVar46 + 1);
                    pfVar32[0xa7] = (float)((int)pfVar32[0xa7] + (uint)(0xfffffffe < (uint)fVar46));
                    fVar45 = (float)lVar55;
                    if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
                      uVar51 = func_0x0c486028(fVar45);
                      uVar51 = func_0x0c4860d8((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),
                                               0xcccccccd,0x400ccccc);
                      uVar52 = func_0x0c486028(fVar9);
                      func_0x0c48632c((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),(int)uVar52,
                                      (int)((ulonglong)uVar52 >> 0x20));
                      fVar46 = (float)func_0x0c4866c8();
                      pfVar32[0xa8] = fVar46;
                    }
                    if ((((-1 < (int)((uint)(fVar9 - *pfVar32 < 10.0) << 0x1f)) ||
                         (fVar46 = pfVar32[2],
                         fVar45 == fVar46 || fVar45 < fVar46 != (NAN(fVar45) || NAN(fVar46)))) ||
                        (fVar16 = pfVar32[1],
                        fVar8 == fVar16 || fVar8 < fVar16 != (NAN(fVar8) || NAN(fVar16)))) ||
                       (20.0 < fVar8 - fVar16)) {
                      fVar46 = 0.0;
                    }
                    else {
                      fVar46 = (fVar8 - fVar16) / (fVar45 - fVar46);
                    }
                    puVar14 = (uint *)pfVar32[0x9b];
                    uVar13 = *puVar14 + 1;
                    puVar14[*puVar14 % 3 + 1] = (uint)fVar48;
                    *puVar14 = uVar13;
                    if (uVar13 == 0) {
                      unaff_d8 = (ulonglong)uVar7 << 0x20;
                    }
                    else if (2 < uVar13) {
                      uStack_a8._0_4_ = (float)puVar14[1];
                      uStack_a8._4_4_ = puVar14[2];
                      iVar23 = 2;
                      uStack_a0 = puVar14[3];
                      while( true ) {
                        iVar31 = 0;
                        pfVar26 = (float *)&uStack_a8;
                        while (iVar31 < iVar23) {
                          fVar16 = *pfVar26;
                          fVar48 = pfVar26[1];
                          iVar31 = iVar31 + 1;
                          if (fVar16 < fVar48 == (NAN(fVar16) || NAN(fVar48))) {
                            *pfVar26 = fVar48;
                          }
                          if (fVar16 < fVar48 == (NAN(fVar16) || NAN(fVar48))) {
                            pfVar26[1] = fVar16;
                          }
                          pfVar26 = pfVar26 + 1;
                        }
                        if (iVar23 == 1) break;
                        iVar23 = 1;
                      }
                      unaff_d8 = CONCAT44(uVar7,uStack_a8._4_4_);
                    }
                    puVar14 = (uint *)pfVar32[0x9a];
                    fVar48 = fVar46 * 15.0 * (float)unaff_d8 + (float)unaff_d8 * 3.33 + 3.5;
                    if (puVar14 != (uint *)0x0) {
                      uVar7 = *puVar14;
                      fVar46 = 0.0;
                      puVar14[uVar7 % 10 + 1] = (uint)fVar48;
                      pfVar26 = (float *)(puVar14 + 1);
                      do {
                        fVar48 = *pfVar26;
                        pfVar26 = pfVar26 + 1;
                        fVar46 = fVar46 + fVar48;
                      } while ((float *)(puVar14 + 0xb) != pfVar26);
                      uVar7 = uVar7 + 1;
                      if (0xfffe < uVar7) {
                        uVar7 = 0;
                      }
                      fVar48 = fVar46 / 10.0;
                      *puVar14 = uVar7;
                    }
                    uVar3 = *(ushort *)(pfVar32 + 0x9d);
                    pfVar32[(uint)uVar3 % 0x78 + 0x22] = fVar48;
                    uVar7 = uVar3 + 1;
                    *pfVar32 = fVar9;
                    pfVar32[1] = fVar8;
                    pfVar32[2] = fVar45;
                    *(short *)(pfVar32 + 0x9d) = (short)uVar7;
                    pfVar32[0x9e] = (float)((int)pfVar32[0x9e] + 1);
                    if (0x77 < (uVar7 & 0xffff)) {
                      fVar48 = 0.0;
                      pbVar27 = (byte *)((int)pfVar32 + 0xf);
                      pfVar29 = pfVar32 + 0x22;
                      pbVar38 = (byte *)((int)pfVar32 + 0x87);
                      pfVar26 = pfVar29;
                      pbVar25 = pbVar27;
                      fVar8 = fVar48;
                      do {
                        pbVar25 = pbVar25 + 1;
                        fVar48 = fVar48 + (float)*pbVar25;
                        fVar9 = *pfVar26;
                        pfVar26 = pfVar26 + 1;
                        fVar8 = fVar8 + fVar9;
                      } while (pbVar38 != pbVar25);
                      fVar45 = 0.0;
                      fVar9 = 0.0;
                      unaff_d8 = unaff_d8 & 0xffffffff00000000;
                      pfVar26 = pfVar29;
                      pbVar25 = pbVar27;
                      do {
                        pbVar25 = pbVar25 + 1;
                        fVar16 = *pfVar26;
                        pfVar26 = pfVar26 + 1;
                        fVar16 = fVar16 - fVar8 / 120.0;
                        fVar47 = (float)*pbVar25 - fVar48 / 120.0;
                        fVar46 = (float)unaff_d8 + fVar47 * fVar16;
                        unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),fVar46);
                        fVar9 = fVar9 + fVar47 * fVar47;
                        fVar45 = fVar45 + fVar16 * fVar16;
                      } while (pbVar38 != pbVar25);
                      fVar8 = (float)func_0x0c487eb0(fVar9 * fVar45);
                      pfVar26 = (float *)pfVar32[0x9c];
                      fVar46 = fVar46 / fVar8;
                      if (pfVar26 != (float *)0x0) {
                        do {
                          pbVar27 = pbVar27 + 1;
                          bVar2 = *pbVar27;
                          fVar8 = *pfVar29;
                          pfVar29 = pfVar29 + 1;
                          *pfVar26 = *pfVar26 + fVar46;
                          pfVar26[1] = pfVar26[1] + (float)bVar2 * fVar46;
                          pfVar26[2] = pfVar26[2] + (float)bVar2 * fVar46 * (float)*pbVar27;
                          pfVar26[4] = pfVar26[4] + fVar46 * fVar8;
                          pfVar26[3] = pfVar26[3] + fVar46 * fVar8 * (float)*pbVar27;
                        } while (pbVar38 != pbVar27);
                      }
                      *(undefined2 *)(pfVar32 + 0x9d) = 0;
                    }
                    goto LAB_0c1ad068;
                  }
                }
                goto LAB_0c1ad06e;
              }
            }
LAB_0c1ad068:
            pfVar32[3] = (float)((int)pfVar32[3] + 1);
          }
        }
        else {
          uVar51 = func_0x0c486028(fVar48);
          uVar52 = func_0x0c486028(fVar8 / 1000.0);
          func_0x0c18b3e0(2,0x2c678170,0x2c679ae6,uVar12,lVar50,iVar23,iVar31,uVar52,uVar51);
        }
      }
LAB_0c1ad06e:
      iVar23 = func_0x0c3fff64(*(float *)(plVar34 + 5) * 3.6,*(undefined4 *)((int)plVar34 + 0x94),
                               iStack_118,bVar22);
      if (iVar23 == 0) {
        func_0x0c40640c(plVar34);
      }
      *plVar34 = lVar50;
    }
  }
  func_0x0c4454c8(*(undefined4 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x290));
  func_0x0c06b0e8(7,0x2c679b08,0x2c676d30,uVar12,lVar50,*(undefined4 *)(param_1 + 0x290));
  plVar34 = *(longlong **)(param_1 + 0x18);
  if (((plVar34 != (longlong *)0x0) && ((short)plVar34[7] != 0)) &&
     (*(char *)((int)plVar34 + 0x71) != '\x01')) {
    uVar51 = func_0x0c486028((int)plVar34[5]);
    uVar28 = *(undefined4 *)(param_1 + 0x284);
    uVar52 = func_0x0c486028(uVar28);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b32,uVar12,lVar50,uVar52,uVar51);
    *(undefined4 *)(plVar34 + 5) = uVar28;
    *plVar34 = lVar50;
    plVar34[3] = lVar50;
  }
  if (*(char *)(param_1 + 0x35) != '\0') {
    func_0x0c446d98(*(undefined4 *)(param_1 + 0x284),*(undefined4 *)(param_1 + 0x2c),
                    *(undefined4 *)(param_1 + 0x290),uVar15,uVar12);
  }
  if (((*(char *)(param_1 + 0x26c) != '\0') && (iVar23 = *(int *)(param_1 + 0x18), iVar23 != 0)) &&
     (*(short *)(iVar23 + 0x38) != 0)) {
    fVar8 = *(float *)(param_1 + 0x268);
    uVar28 = *(undefined4 *)(param_1 + 0x25c);
    *(uint *)(iVar23 + 0x84) = (uint)((int)fVar8 != 0xffff) * (int)fVar8;
    *(undefined4 *)(iVar23 + 0x80) = uVar28;
    uVar51 = func_0x0c486028(fVar8);
    uVar52 = func_0x0c486028(uVar28);
    func_0x0c18b3e0(1,0x2c678170,0x2c679b46,uVar12,lVar50,uVar52,uVar51);
  }
  uVar24 = *(undefined4 *)(param_1 + 0x290);
  uVar35 = *(undefined4 *)(param_1 + 0x214);
  uVar37 = *(undefined4 *)(param_1 + 0x284);
  func_0x0c4349c0(&uStack_a8,0,0x30);
  uVar28 = func_0x0c401f7c(*(undefined4 *)(param_1 + 0x18),&uStack_a8);
  func_0x0c4349c0(&uStack_e8,0,0x10);
  func_0x0c406ba8(*(undefined4 *)(param_1 + 0x2c),&uStack_e8);
  uVar51 = func_0x0c18c7c4();
  uVar7 = (uint)fStack_8c & 0xff;
  uVar52 = func_0x0c486028((undefined4)uStack_e8);
  uVar56 = func_0x0c486028(uStack_e8._4_4_);
  uVar44 = CONCAT44(uVar6,uVar28);
  uVar53 = func_0x0c486028(uVar37);
  func_0x0c19a874(param_1,0,0x2c679b5b,uVar12,uVar51,lVar50,uVar24,uVar35,uVar53,uVar44,uVar56,
                  uVar52,uVar7);
  uVar51 = func_0x0c18c7c4();
  uVar52 = draw_today_report_point();
  func_0x0c19a874(param_1,0,0x2c679b89,uRam200be6e4,uVar51,uVar52,uRam200be6e4);
  uVar51 = func_0x0c486028(*(undefined4 *)(param_1 + 0x25c));
  uVar6 = *(undefined4 *)(param_1 + 0x290);
  uVar52 = func_0x0c486028(*(undefined4 *)(param_1 + 0x284));
  func_0x0c06b0e8(7,0x2c679ba1,0x2c676d30,uVar12,lVar50,uVar52,uVar6,uVar35,uVar51);
  on_language_changed_hr(param_1);
  uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8);
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)uStack_e8),
     *(char *)(param_1 + 0x26d) != '\0')) {
    uVar7 = func_0x0c18b524();
    func_0x0c4349c0(&uStack_e8,0,0x40);
    puVar33 = *(ushort **)(param_1 + 0x10);
    if (puVar33 == (ushort *)0x0) {
      func_0x0c18b3e0(2,0x2c6786fb,0x2c679be9);
      iVar23 = 1;
    }
    else {
      uStack_e0 = *(uint *)(puVar33 + 0xf4);
      uStack_dc = *(undefined4 *)(puVar33 + 0xf6);
      uStack_d8 = *(undefined4 *)(puVar33 + 0xf8);
      uStack_d4 = *(undefined4 *)(puVar33 + 0xfa);
      uStack_d0 = *(undefined4 *)(puVar33 + 0xfc);
      uStack_c0 = *(undefined4 *)(puVar33 + 0x104);
      fStack_c8 = *(float *)(puVar33 + 0x100);
      fStack_c4 = *(float *)(puVar33 + 0x102);
      fStack_cc = *(float *)(puVar33 + 0xfe);
      fStack_b8 = *(float *)(puVar33 + 0x108);
      uStack_b4 = *(undefined4 *)(puVar33 + 0x10a);
      uStack_b0 = *(undefined4 *)(puVar33 + 0x10c);
      uStack_ac = *(undefined4 *)(puVar33 + 0x10e);
      uVar13 = (uint)*puVar33;
      uStack_e8 = lVar50;
      if ((uVar13 == 6) || (uVar13 == 0x2c6)) {
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679bfd);
        iVar23 = 0;
      }
      else if ((uVar13 - 1 < 5) || (uVar13 == 0xf)) {
        iVar23 = *(int *)(puVar33 + 0x116);
        if (iVar23 == 0) {
          psVar36 = (short *)0x1;
        }
        else {
          uVar17 = *(uint *)(iVar23 + 0x8ec);
          uVar13 = *(uint *)(iVar23 + 0x8e8);
          psVar36 = *(short **)(puVar33 + 0x114);
          uStack_134 = *(undefined4 *)(iVar23 + 0x8d8);
          if (psVar36 != (short *)0x0) {
            if (*(uint *)(psVar36 + 6) <= uVar17 &&
                (uint)(uVar13 <= *(uint *)(psVar36 + 4)) <= *(uint *)(psVar36 + 6) - uVar17) {
              uVar6 = (undefined4)(unaff_d8 >> 0x20);
              unaff_d8 = CONCAT44(uVar6,0x42700000);
              fVar48 = *(float *)(iVar23 + 0x8dc) / 60.0;
              fVar8 = fVar48 - *(float *)(psVar36 + 0x16);
              if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
                fVar8 = -fVar8;
              }
              uVar21 = *(undefined1 *)(iVar23 + 0x8e4);
              uVar28 = func_0x0c486028((fVar8 - 0.583) * 10.0);
              fVar9 = *(float *)(puVar33 + 0x48);
              uVar51 = func_0x0c489108(uVar28);
              uVar52 = func_0x0c489108(uVar28);
              if (fVar8 < 0.583 == NAN(fVar8)) {
                iVar23 = 0x3c23d70a;
              }
              *(float *)(psVar36 + 0x16) = fVar48;
              if (fVar8 < 0.583 == NAN(fVar8)) {
                *(int *)(psVar36 + 0x14) = iVar23;
              }
              *(undefined1 *)(psVar36 + 0x1c) = uVar21;
              *(uint *)(psVar36 + 4) = uVar13;
              *(uint *)(psVar36 + 6) = uVar17;
              if (fVar48 == 0.0) {
                psVar36[8] = 0;
                psVar36[9] = 0;
                func_0x0c3f4368(*(undefined4 *)(psVar36 + 0x74));
              }
              else {
                uVar13 = (uint)(0.0 < fVar48 * 60.0) * (int)(fVar48 * 60.0) & 0xffff;
                uVar53 = func_0x0c486028(*(float *)(psVar36 + 0x88) / 100.0);
                if (fVar48 == 3.0 || fVar48 < 3.0 != NAN(fVar48)) {
                  uVar28 = func_0x0c486028(fVar48);
                }
                else {
                  uVar28 = 0;
                }
                uVar44 = func_0x0c489214(uVar28);
                uVar53 = func_0x0c4860d8((int)uVar53,(int)((ulonglong)uVar53 >> 0x20),(int)uVar44,
                                         (int)((ulonglong)uVar44 >> 0x20));
                if ((char)psVar36[0x8e] == '\0') {
                  uVar28 = 0;
                  uVar24 = 0x3fd416f0;
                }
                else {
                  uVar28 = 0x80000000;
                  uVar24 = 0x3fd30a3d;
                }
                func_0x0c4860d8((int)uVar53,(int)((ulonglong)uVar53 >> 0x20),uVar28,uVar24);
                fVar45 = (float)func_0x0c4866c8();
                fVar46 = *(float *)(psVar36 + 0x16);
                fVar8 = fRam200a1afc;
                fVar48 = fRam200a1b10;
                if (uVar13 < 0x5b) {
LAB_0c1ad5aa:
                  unaff_d8 = CONCAT44(uVar6,fVar45 + fVar8);
                }
                else if (uVar13 - 0x5b < 0x14) {
                  fVar8 = fVar46 * 60.0 - 120.0;
                  fVar48 = fVar46 * 60.0 - 95.0;
                  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
                    fVar8 = -fVar8;
                  }
                  if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
                    fVar48 = -fVar48;
                  }
                  fVar8 = fVar8 / (fVar8 + fVar48);
                  fVar16 = 1.0 - fVar8;
                  fVar48 = fVar16 * fRam200a1b14 + fVar8 * fRam200a1b10;
                  fVar45 = fVar45 + fVar8 * fRam200a1afc;
                  fVar8 = fRam200a1b00;
LAB_0c1ad6b4:
                  unaff_d8 = CONCAT44(uVar6,fVar45 + fVar16 * fVar8);
                }
                else {
                  fVar8 = fRam200a1b00;
                  fVar48 = fRam200a1b14;
                  if (uVar13 - 0x6f < 0x14) goto LAB_0c1ad5aa;
                  if (uVar13 - 0x83 < 0x14) {
                    fVar8 = fVar46 * 60.0 - 155.0;
                    fVar48 = fVar46 * 60.0 - 120.0;
                    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
                      fVar8 = -fVar8;
                    }
                    if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
                      fVar48 = -fVar48;
                    }
                    fVar8 = fVar8 / (fVar8 + fVar48);
                    fVar16 = 1.0 - fVar8;
                    fVar48 = fVar16 * fRam200a1b18 + fVar8 * fRam200a1b14;
                    fVar45 = fVar45 + fVar8 * fRam200a1b00;
                    fVar8 = fRam200a1b04;
                    goto LAB_0c1ad6b4;
                  }
                  fVar8 = fRam200a1b04;
                  fVar48 = fRam200a1b18;
                  if (uVar13 - 0x97 < 10) goto LAB_0c1ad5aa;
                  if (uVar13 - 0xa1 < 0x14) {
                    fVar8 = fVar46 * 60.0 - 185.0;
                    fVar48 = fVar46 * 60.0 - 155.0;
                    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
                      fVar8 = -fVar8;
                    }
                    if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
                      fVar48 = -fVar48;
                    }
                    fVar8 = fVar8 / (fVar8 + fVar48);
                    fVar16 = 1.0 - fVar8;
                    fVar48 = fVar16 * fRam200a1b1c + fVar8 * fRam200a1b18;
                    fVar45 = fVar45 + fVar8 * fRam200a1b04;
                    fVar8 = fRam200a1b08;
                    goto LAB_0c1ad6b4;
                  }
                  fVar8 = fRam200a1b08;
                  fVar48 = fRam200a1b1c;
                  if (uVar13 - 0xb5 < 10) goto LAB_0c1ad5aa;
                  if (uVar13 - 0xbf < 0x14) {
                    fVar8 = fVar46 * 60.0 - 210.0;
                    fVar48 = fVar46 * 60.0 - 185.0;
                    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
                      fVar8 = -fVar8;
                    }
                    if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
                      fVar48 = -fVar48;
                    }
                    fVar8 = fVar8 / (fVar8 + fVar48);
                    unaff_d8 = CONCAT44(uVar6,fVar45 + fVar8 * fRam200a1b08 +
                                              (1.0 - fVar8) * fRam200a1b0c);
                    fVar48 = (1.0 - fVar8) * fRam200a1b20 + fVar8 * fRam200a1b1c;
                  }
                  else {
                    unaff_d8 = CONCAT44(uVar6,fVar45 + fRam200a1b0c);
                    fVar48 = fRam200a1b20;
                  }
                }
                iStack_118 = (int)uVar52;
                uStack_114 = (undefined4)((ulonglong)uVar52 >> 0x20);
                uVar52 = func_0x0c485d6c(iStack_118,uStack_114,0,0x3ff00000);
                uStack_128 = (undefined4)uVar51;
                uStack_124 = (undefined4)((ulonglong)uVar51 >> 0x20);
                func_0x0c48632c(uStack_128,uStack_124,(int)uVar52,(int)((ulonglong)uVar52 >> 0x20));
                fVar8 = (float)func_0x0c4866c8();
                fVar8 = (1.0 - fVar8) * *(float *)(psVar36 + 0x18) + fVar8 * (float)unaff_d8;
                *(float *)(psVar36 + 0x18) = fVar8;
                if ((*psVar36 == 3) && (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9))) {
                  *(float *)(psVar36 + 0x18) = fVar8 * 0.8 + fVar9 * 0.2;
                }
                fVar8 = *(float *)(psVar36 + 0x18);
                func_0x0c3f4368(fVar46 * fVar8,*(undefined4 *)(psVar36 + 0x74));
                *(float *)(psVar36 + 0xc) =
                     *(float *)(psVar36 + 0x16) * fVar48 * *(float *)(psVar36 + 0x16);
                *(float *)(psVar36 + 8) = fVar46 * fVar8;
                *(float *)(psVar36 + 0x12) = *(float *)(psVar36 + 0x14) + fVar48;
              }
            }
            psVar36 = (short *)0x0;
          }
        }
        fVar8 = (float)(unaff_d8 >> 0x20);
        uVar52 = *(undefined8 *)(puVar33 + 0x20);
        iStack_118 = (int)uVar52;
        uStack_114 = (undefined4)((ulonglong)uVar52 >> 0x20);
        uVar51 = CONCAT44(uStack_d4,uStack_d8);
        uVar53 = func_0x0c485d68(iStack_118,uStack_114,uStack_d8,uStack_d4);
        iVar31 = (int)((ulonglong)uVar53 >> 0x20);
        iVar23 = func_0x0c4865f8((int)uVar53,iVar31,0,0);
        uVar6 = uStack_dc;
        uVar13 = uStack_e0;
        if (iVar23 == 0) {
          iVar31 = iVar31 + -0x80000000;
        }
        uVar28 = *(undefined4 *)(puVar33 + 0x1c);
        uVar24 = *(undefined4 *)(puVar33 + 0x1e);
        uVar44 = CONCAT44(uStack_dc,uStack_e0);
        func_0x0c4866c8((int)uVar53,iVar31);
        uVar53 = func_0x0c486028();
        iVar23 = func_0x0c4865bc((int)uVar53,(int)((ulonglong)uVar53 >> 0x20),0x9abcaf48,0x3e7ad7f2)
        ;
        if (iVar23 == 0) {
LAB_0c1ad91a:
          uVar13 = (uint)puVar33[0x32];
          uVar53 = func_0x0c486028(*(undefined4 *)(puVar33 + 0x34));
          uVar56 = func_0x0c486028(uStack_d0);
          uVar6 = *(undefined4 *)(puVar33 + 0x18);
          uVar35 = *(undefined4 *)(puVar33 + 0x1a);
          uVar54 = func_0x0c486028(*(undefined4 *)(puVar33 + 0x26));
          func_0x0c18b3e0(2,0x2c6786fb,0x2c679c24,psVar36,uVar28,uVar24,uVar52,uVar54,uVar6,uVar35,
                          uVar44,uVar51,uVar56,uVar53,uVar13);
        }
        else {
          iVar23 = func_0x0c4865a8(uVar28,uVar24,uVar13,uVar6);
          if (iVar23 != 0) goto LAB_0c1ad91a;
        }
        func_0x0c18788a(&uStack_a8,puVar33 + 0x18,0x48);
        uVar13 = uStack_a8._4_4_;
        fVar48 = (float)uStack_a8;
        if (*(int *)(puVar33 + 0xf0) != 0 || *(int *)(puVar33 + 0xf2) != 0) {
          uStack_a0 = uStack_e0;
          uStack_9c = uStack_dc;
          uStack_98 = uStack_d8;
          uStack_94 = uStack_d4;
        }
        uVar6 = uStack_9c;
        uVar17 = uStack_a0;
        iVar23 = *(int *)(puVar33 + 0x114);
        fVar9 = extraout_s13;
        if (iVar23 != 0) {
          fVar45 = *(float *)(iVar23 + 0xa0);
          uVar39 = *(uint *)(iVar23 + 0xa4);
          if (((fVar45 == 0.0 && uVar39 == 0) ||
              (uVar39 <= uStack_a8._4_4_ &&
               (uint)((uint)(float)uStack_a8 <= (uint)fVar45) <= uVar39 - uStack_a8._4_4_)) &&
             ((float)uStack_a8 != 0.0 || uStack_a8._4_4_ != 0)) {
            uVar51 = *(undefined8 *)(iVar23 + 0xa8);
            uVar52 = func_0x0c485d68(uStack_a0,uStack_9c,(int)uVar51,
                                     (int)((ulonglong)uVar51 >> 0x20));
            uVar24 = (undefined4)((ulonglong)uVar52 >> 0x20);
            uVar28 = (undefined4)uVar52;
            iVar31 = func_0x0c4865f8(uVar28,uVar24,0,0);
            if (iVar31 == 0) {
              iVar31 = func_0x0c4865f8(uVar28,uVar24,0x9abcaf48,0xbe7ad7f2);
            }
            else {
              iVar31 = func_0x0c4865bc(uVar28,uVar24,0x9abcaf48,0x3e7ad7f2);
            }
            if (iVar31 != 0) {
              iVar31 = 1;
            }
            if (iVar31 != 0) {
              uVar52 = func_0x0c485d68(uStack_98,uStack_94,*(undefined4 *)(iVar23 + 0xb0),
                                       *(undefined4 *)(iVar23 + 0xb4));
              uVar24 = (undefined4)((ulonglong)uVar52 >> 0x20);
              uVar28 = (undefined4)uVar52;
              iVar31 = func_0x0c4865f8(uVar28,uVar24,0,0);
              if (iVar31 == 0) {
                iVar31 = func_0x0c4865f8(uVar28,uVar24,0x9abcaf48,0xbe7ad7f2);
              }
              else {
                iVar31 = func_0x0c4865bc(uVar28,uVar24,0x9abcaf48,0x3e7ad7f2);
              }
              if (iVar31 != 0) {
                iVar31 = 1;
              }
              if (iVar31 != 0) {
                fVar9 = fStack_8c - *(float *)(iVar23 + 0xbc);
                if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
                  fVar9 = -fVar9;
                }
                uVar52 = func_0x0c486028(fVar9);
                iVar31 = func_0x0c4865bc((int)uVar52,(int)((ulonglong)uVar52 >> 0x20),0x9abcaf48,
                                         0x3e7ad7f2);
                fVar9 = extraout_s13_00;
                if (iVar31 != 0) goto LAB_0c1adc36;
              }
            }
            if (((fVar45 != 0.0 || uVar39 != 0) &&
                (uVar39 = uVar39 + (0xffffec77 < (uint)fVar45),
                uVar13 <= uVar39 && (uint)((int)fVar45 + 5000U <= (uint)fVar48) <= uVar13 - uVar39))
               && ((fStack_8c != 0.0 && fStack_8c < 0.0 == NAN(fStack_8c) &&
                   ((int)((uint)(fStack_8c < 40.0) << 0x1f) < 0)))) {
              uVar51 = func_0x0c401d18(uVar17,uVar6,uStack_98,uStack_94,uVar51,
                                       *(undefined4 *)(iVar23 + 0xb0),*(undefined4 *)(iVar23 + 0xb4)
                                      );
              uVar13 = uStack_a8._4_4_;
              fVar48 = (float)uStack_a8;
              uVar51 = func_0x0c4860d8((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),0,0x408f4000);
              uVar52 = func_0x0c48606c((int)fVar48 - (int)*(float *)(iVar23 + 0xa0),
                                       (uVar13 - *(int *)(iVar23 + 0xa4)) -
                                       (uint)((uint)fVar48 < (uint)*(float *)(iVar23 + 0xa0)));
              func_0x0c48632c((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),(int)uVar52,
                              (int)((ulonglong)uVar52 >> 0x20));
              fVar9 = (float)func_0x0c4866c8();
              fVar45 = *(float *)(iVar23 + 0xbc);
              uVar51 = func_0x0c486028(fStack_8c * fStack_8c + fVar45 * fVar45);
              uVar52 = func_0x0c486028(fVar45);
              uVar52 = func_0x0c4860d8((int)uVar52,(int)((ulonglong)uVar52 >> 0x20),0xcccccccd,
                                       0x3ffccccc);
              uVar53 = func_0x0c486028(fStack_8c);
              uVar52 = func_0x0c4860d8((int)uVar52,(int)((ulonglong)uVar52 >> 0x20),(int)uVar53,
                                       (int)((ulonglong)uVar53 >> 0x20));
              func_0x0c485d68((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),(int)uVar52,
                              (int)((ulonglong)uVar52 >> 0x20));
              fVar45 = (float)func_0x0c4866c8();
              if ((cStack_75 != '\0') || (*(char *)(iVar23 + 0xd3) != '\0')) {
                fVar45 = fVar45 * 75.0;
              }
              unaff_d8 = CONCAT44(fVar8,fVar45);
              fVar16 = (fStack_84 + *(float *)(iVar23 + 0xc4)) * 0.5;
              fVar46 = fVar9 - fVar16;
              if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
                fVar46 = -fVar46;
              }
              uVar51 = func_0x0c486028(fVar46);
              uVar52 = func_0x0c486028(fVar16);
              uVar52 = func_0x0c485d6c((int)uVar52,(int)((ulonglong)uVar52 >> 0x20),0x47ae147b,
                                       0x3f847ae1);
              uVar51 = func_0x0c48632c((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),(int)uVar52,
                                       (int)((ulonglong)uVar52 >> 0x20));
              iVar31 = func_0x0c4865e4((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),0xc0000000,
                                       0x3fe4cccc);
              if (iVar31 == 0) {
                fVar46 = fVar46 / (fVar16 + 0.01);
                if ((fVar46 < 0.35 == NAN(fVar46)) ||
                   (((int)((uint)(*(float *)(iVar23 + 0xd8) < 28.0) << 0x1f) < 0 &&
                    ((int)((uint)(fStack_70 < 28.0) << 0x1f) < 0)))) {
                  fVar46 = 10.0;
                  goto LAB_0c1adb78;
                }
              }
              else {
                fVar46 = 30.0;
LAB_0c1adb78:
                unaff_d8 = CONCAT44(fVar8,fVar45 + fVar46);
              }
              if ((((cStack_75 != '\0') || (*(char *)(iVar23 + 0xd3) != '\0')) ||
                  ((10 < *(ushort *)(iVar23 + 0xd4) &&
                   (((*(float *)(iVar23 + 0xd8) < 25.0 == NAN(*(float *)(iVar23 + 0xd8)) &&
                     (10 < uStack_74)) && (fStack_70 < 25.0 == NAN(fStack_70))))))) &&
                 (((fVar8 = (float)unaff_d8, fVar8 <= 200.0 && (fVar9 <= 10.0)) ||
                  ((fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9) && (fVar9 * fVar8 <= 80.0)))))) {
                uVar39 = (uint)*(byte *)(iVar23 + 0x39);
                *(float *)(iVar23 + (uVar39 + 8) * 8) = fVar48;
                *(uint *)(iVar23 + (uVar39 + 8) * 8 + 4) = uVar13;
                uVar17 = (uVar39 + 5) % 6;
                iVar18 = uVar17 + 8;
                iVar31 = *(int *)(iVar23 + iVar18 * 8 + 4);
                fVar45 = *(float *)(iVar23 + iVar18 * 8);
                uVar6 = (undefined4)(unaff_d8 >> 0x20);
                if (fVar45 == 0.0 && iVar31 == 0) {
LAB_0c1ae0bc:
                  if ((int)((uint)(fVar8 < 8.5) << 0x1f) < 0) {
                    unaff_d8 = CONCAT44(uVar6,0x41080000);
                  }
                }
                else {
                  iVar18 = iVar23 + uVar17 * 4;
                  fVar46 = *(float *)(iVar18 + 0x70);
                  if ((fVar46 == 1.0 || fVar46 < 1.0 != NAN(fVar46)) ||
                     (-1 < (int)((uint)(fVar46 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
                  fVar16 = *(float *)(iVar18 + 0x88);
                  fVar48 = (float)func_0x0c4868f8((int)fVar48 - (int)fVar45,
                                                  (uVar13 - iVar31) -
                                                  (uint)((uint)fVar48 < (uint)fVar45));
                  fVar48 = (fVar48 * 1.5) / 1000.0 + fVar16;
                  fVar48 = fVar48 / (fVar48 + fVar8);
                  fVar9 = fVar48 * fVar9 + fVar46 * (1.0 - fVar48);
                  fVar8 = fVar16 * 0.2 + fVar8 * 0.8;
                  unaff_d8 = CONCAT44(uVar6,fVar8);
                  if ((int)((uint)(fVar8 < 8.5) << 0x1f) < 0) {
                    unaff_d8 = CONCAT44(uVar6,0x41080000);
                  }
                }
                iVar31 = iVar23 + uVar39 * 4;
                *(float *)(iVar31 + 0x70) = fVar9;
                *(int *)(iVar31 + 0x88) = (int)unaff_d8;
                *(char *)(iVar23 + 0x39) = (char)(uVar39 + 1) + (char)((uVar39 + 1) / 6) * -6;
              }
            }
            fVar8 = (float)(unaff_d8 >> 0x20);
            uVar17 = *(uint *)(iVar23 + 8);
            uVar13 = *(uint *)(iVar23 + 0xc);
            if (uVar17 == 0 && uVar13 == 0) {
              fVar48 = 0.0;
              iVar31 = *(byte *)(iVar23 + 0x39) + 8;
              if (*(int *)(iVar23 + iVar31 * 8) == 0 && *(int *)(iVar23 + iVar31 * 8 + 4) == 0) {
                *(undefined4 *)(iVar23 + 0x10) = 0;
              }
              else {
                bVar22 = 0;
                pfVar32 = (float *)(iVar23 + 0x70);
                piVar19 = (int *)(iVar23 + 0x38);
                do {
                  piVar1 = piVar19 + 2;
                  if (*piVar1 != 0 || piVar19[3] != 0) {
                    bVar22 = bVar22 + 1;
                    fVar48 = fVar48 + *pfVar32;
                  }
                  pfVar32 = pfVar32 + 1;
                  piVar19 = piVar1;
                } while ((int *)(iVar23 + 0x68) != piVar1);
                *(float *)(iVar23 + 0x10) = fVar48 / (float)bVar22;
              }
            }
            else {
              fVar48 = *(float *)(iVar23 + 0x2c);
              if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
                func_0x0c400248(iVar23);
              }
              else {
                uVar20 = (int)(((uint)*(byte *)(iVar23 + 0x39) - (uint)*(byte *)(iVar23 + 0x38)) + 5
                              ) % 6 & 0xff;
                iVar31 = uVar20 + 8;
                uVar39 = *(uint *)(iVar23 + iVar31 * 8);
                uVar30 = *(uint *)(iVar23 + iVar31 * 8 + 4);
                if (uVar13 < uVar30 || uVar30 - uVar13 < (uint)(uVar17 <= uVar39)) {
                  uVar13 = (uVar30 - uVar13) - (uint)(uVar39 < uVar17);
                  bVar42 = 1999 < uVar39 - uVar17;
                  iVar31 = uVar13 - !bVar42;
                  if (uVar13 == 0 && bVar42 <= uVar13) goto LAB_0c1ae138;
                }
                else {
                  uVar13 = (uVar13 - uVar30) - (uint)(uVar17 < uVar39);
                  bVar42 = 1999 < uVar17 - uVar39;
                  iVar31 = uVar13 - !bVar42;
                  if ((uVar13 == 0 && bVar42 <= uVar13) && (uVar39 != 0 || uVar30 != 0)) {
LAB_0c1ae138:
                    iVar18 = iVar23 + uVar20 * 4;
                    fVar9 = fVar48 * *(float *)(iVar23 + 0x24);
                    fVar9 = fVar9 / (*(float *)(iVar18 + 0x88) + fVar48 * fVar9);
                    fVar45 = *(float *)(iVar23 + 0x14) +
                             fVar9 * (*(float *)(iVar18 + 0x70) - *(float *)(iVar23 + 0x10));
                    *(float *)(iVar23 + 0x24) = *(float *)(iVar23 + 0x24) * (-fVar48 * fVar9 + 1.0);
                    fVar48 = *(float *)(iVar23 + 0x28) - 0.001;
                    if ((int)((uint)(fVar48 < 0.001) << 0x1f) < 0) {
                      fVar48 = 0.001;
                    }
                    *(float *)(iVar23 + 0x28) = fVar48;
                    *(float *)(iVar23 + 0x14) = fVar45;
                    *(float *)(iVar23 + 0x30) = *(float *)(iVar23 + 0x30) + fVar45;
                    func_0x0c400248(iVar23,iVar31);
                    *(undefined4 *)(iVar23 + 0x14) = 0;
                  }
                }
              }
            }
            func_0x0c4349f0(iVar23 + 0xa0,&uStack_a8,0x48);
            fVar9 = extraout_s13_02;
          }
        }
LAB_0c1adc36:
        iVar23 = *(int *)(puVar33 + 0x114);
        if (iVar23 == 0) {
          uVar6 = 1;
        }
        else {
          iVar31 = *(int *)(iVar23 + 8);
          iVar18 = *(int *)(iVar23 + 0xc);
          if (iVar31 == 0 && iVar18 == 0) {
            uVar6 = 9;
          }
          else {
            fVar8 = *(float *)(iVar23 + 0x10);
            if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
              fVar48 = 0.0;
            }
            else {
              fVar48 = 8.0;
              if (((int)((uint)(fVar8 < 8.0) << 0x1f) < 0) &&
                 (fVar48 = fVar8, (int)((uint)(fVar8 < 0.3) << 0x1f) < 0)) {
                fVar48 = 0.0;
              }
            }
            if (((*(int *)(iVar23 + 0xf0) != 0 || *(int *)(iVar23 + 0xf4) != 0) &&
                (fVar8 = *(float *)(iVar23 + 0xfc), fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8))) &&
               (fVar48 != 0.0 && fVar48 < 0.0 == NAN(fVar48))) {
              uVar51 = func_0x0c486028(fVar48);
              uVar6 = (undefined4)((ulonglong)uVar51 >> 0x20);
              uVar52 = func_0x0c486028(fVar8);
              uVar28 = (undefined4)((ulonglong)uVar52 >> 0x20);
              uVar53 = func_0x0c485d6c((int)uVar52,uVar28,0x33333333,0x3fe33333);
              iVar10 = func_0x0c4865f8((int)uVar51,uVar6,(int)uVar53,
                                       (int)((ulonglong)uVar53 >> 0x20));
              if (iVar10 == 0) {
                uVar52 = func_0x0c485d68((int)uVar52,uVar28,0x33333333,0x3fe33333);
                uVar13 = func_0x0c4865bc((int)uVar51,uVar6,(int)uVar52,
                                         (int)((ulonglong)uVar52 >> 0x20));
                fVar9 = extraout_s13_03;
                if ((uVar13 != 0) &&
                   (uVar13 = (uint)(char)(*(char *)(iVar23 + 0x108) + -1),
                   (int)(uVar13 + 1) < 0 == SCARRY4(uVar13,1))) {
                  uVar13 = 0xffffffff;
                }
              }
              else {
                uVar13 = (uint)(char)(*(char *)(iVar23 + 0x108) + '\x01');
                fVar9 = extraout_s13_01;
                if ((int)uVar13 < 1) {
                  uVar13 = 1;
                }
              }
              *(char *)(iVar23 + 0x108) = (char)uVar13;
              if (((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f) & 0xff) < 3) {
                fVar48 = (float)((uint)(uVar13 == 0) * (int)fVar48 +
                                (uint)(uVar13 != 0) * (int)fVar8);
              }
              else {
                *(undefined1 *)(iVar23 + 0x108) = 0;
              }
            }
            if (*(float *)(iVar23 + 0x2c) == 0.0) {
              fVar45 = 0.0;
            }
            else {
              fVar8 = *(float *)(iVar23 + 0x30);
              fVar45 = 0.35;
              if ((-1 < (int)((uint)(fVar8 < 0.35) << 0x1f)) &&
                 (fVar45 = fVar8, -1 < (int)((uint)(fVar8 < 2.0) << 0x1f))) {
                fVar45 = 2.0;
              }
            }
            fVar8 = *(float *)(iVar23 + 0x2c) * 60.0;
            *(float *)(iVar23 + 0xfc) = fVar48;
            *(float *)(iVar23 + 0xf8) = fVar8;
            *(float *)(iVar23 + 0x100) = fVar45;
            fStack_100 = -1.0;
            *(int *)(iVar23 + 0xf0) = iVar31;
            *(int *)(iVar23 + 0xf4) = iVar18;
            if ((*puVar33 < 0x10) && (-1 < (-0x8037 >> (*puVar33 & 0xff)) << 0x1f)) {
              fVar9 = *(float *)(puVar33 + 0x104);
              fVar46 = *(float *)(puVar33 + 0x118);
              fVar16 = fVar8 + -*(float *)(puVar33 + 0x100) * 60.0;
              if (fVar9 == fVar46 || fVar9 < fVar46 != (NAN(fVar9) || NAN(fVar46))) {
                fVar9 = 0.0;
              }
              else {
                uVar13 = *(uint *)(puVar33 + 0x11c);
                uVar17 = *(uint *)(puVar33 + 0x11e);
                if ((uVar12 < uVar17 || uVar17 - uVar12 < (uint)(uVar15 <= uVar13)) ||
                   (uVar13 == 0 && uVar17 == 0)) {
                  fVar47 = 1.0;
                }
                else {
                  lVar55 = lVar50 - *(longlong *)(puVar33 + 0x11c);
                  fVar47 = (float)func_0x0c4868f8((int)lVar55,(int)((ulonglong)lVar55 >> 0x20));
                  fVar47 = fVar47 / 1000.0;
                }
                fVar47 = (fVar9 - fVar46) / fVar47;
                puVar14 = *(uint **)(puVar33 + 0x120);
                bVar42 = fVar47 < 4.5 == NAN(fVar47);
                fVar9 = (float)((uint)(fVar47 != 4.5 && bVar42) * 0x40900000 +
                               (uint)(fVar47 == 4.5 || !bVar42) * (int)fVar47);
                if (puVar14 != (uint *)0x0) {
                  pfVar32 = (float *)(puVar14 + 1);
                  uVar13 = *puVar14;
                  if (uVar13 == 0) {
                    do {
                      *pfVar32 = fVar9;
                      pfVar32 = pfVar32 + 1;
                    } while ((float *)(puVar14 + 0x3e) != pfVar32);
                  }
                  else {
                    do {
                      pfVar26 = pfVar32 + 1;
                      *pfVar32 = pfVar32[1];
                      pfVar32 = pfVar26;
                    } while ((float *)(puVar14 + 0x3d) != pfVar26);
                    puVar14[0x3d] = (uint)fVar9;
                  }
                  uVar51 = 0;
                  uVar13 = uVar13 + 1;
                  *puVar14 = uVar13;
                  puVar40 = puVar14 + 1;
                  do {
                    puVar41 = puVar40 + 1;
                    uVar52 = func_0x0c486028(*puVar40);
                    uVar52 = func_0x0c4860d8((int)uVar52,(int)((ulonglong)uVar52 >> 0x20),0x4fbcda38
                                             ,0x3f90c971);
                    uVar51 = func_0x0c485d6c((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),
                                             (int)uVar52,(int)((ulonglong)uVar52 >> 0x20));
                    puVar40 = puVar41;
                  } while (puVar14 + 0x3e != puVar41);
                  if (0x1d < uVar13) {
                    fVar9 = (float)func_0x0c4866c8();
                  }
                }
              }
              *(undefined4 *)(puVar33 + 0x118) = *(undefined4 *)(puVar33 + 0x104);
              fVar46 = (fVar8 / 60.0) * fVar45;
              fVar47 = *(float *)(puVar33 + 0x100) * *(float *)(puVar33 + 0x102);
              *(longlong *)(puVar33 + 0x11c) = lVar50;
              uVar17 = *(uint *)(puVar33 + 0x18);
              iVar23 = *(int *)(puVar33 + 0x1a);
              uVar13 = iVar23 + (uint)(0xffffec77 < uVar17);
              if (uVar12 < uVar13 || uVar13 - uVar12 < (uint)(uVar15 <= uVar17 + 5000)) {
                fStack_100 = *(float *)(puVar33 + 0x2a);
                func_0x0c401e38(*(undefined4 *)(puVar33 + 0x122),&fStack_100);
              }
              else if (((uVar17 != 0 || iVar23 != 0) &&
                       (uVar13 = iVar23 + (uint)(0xffffb1df < uVar17),
                       uVar13 < uVar12 || uVar12 - uVar13 < (uint)(uVar17 + 20000 <= uVar15))) &&
                      (*(int *)(puVar33 + 0x122) != 0)) {
                func_0x0c4349c0(*(int *)(puVar33 + 0x122),0,0x58);
              }
              fVar5 = fStack_100;
              uVar51 = func_0x0c486028(fStack_100);
              uVar28 = (undefined4)((ulonglong)uVar51 >> 0x20);
              uVar6 = (undefined4)uVar51;
              fVar49 = *(float *)(puVar33 + 0x108);
              if (((ushort)(*puVar33 - 1) < 2) || ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0)) {
                iVar23 = func_0x0c4865f8(uVar6,uVar28,0x9999999a,0x40059999);
                uVar52 = uVar51;
                if (iVar23 != 0) {
LAB_0c1ae372:
                  uVar51 = func_0x0c4860d8((int)uVar52,(int)((ulonglong)uVar52 >> 0x20),0xcccccccd,
                                           0x3feccccc);
                  uVar52 = func_0x0c486028(fVar48);
                  uVar6 = 0x9999999a;
                  uVar28 = 0x3fb99999;
                  goto LAB_0c1ae388;
                }
                uVar52 = func_0x0c486028(fVar9);
                uVar35 = (undefined4)((ulonglong)uVar52 >> 0x20);
                uVar24 = (undefined4)uVar52;
                iVar23 = func_0x0c4865e4(uVar24,uVar35,0x9999999a);
                if (iVar23 != 0) {
                  iVar23 = func_0x0c4865e4(uVar6,uVar28,0x9999999a);
                  if (iVar23 == 0) goto LAB_0c1ae4c8;
                  if (((int)((uint)(fVar5 < fVar9) << 0x1f) < 0) &&
                     ((int)((uint)(fVar46 < fVar5) << 0x1f) < 0)) {
                    uVar51 = func_0x0c4860d8(uVar24,uVar35,0xcccccccd,0x3feccccc);
                    uVar6 = func_0x0c4860d8(uVar6,uVar28,0x9999999a,0x3fb99999);
                  }
                  else {
                    uVar53 = func_0x0c486028(fVar46);
                    uVar6 = func_0x0c4860d8((int)uVar53,(int)((ulonglong)uVar53 >> 0x20),0x9999999a,
                                            0x3fb99999);
                    if (fVar9 == 3.5 || fVar9 < 3.5 != NAN(fVar9)) {
                      uVar51 = uVar52;
                    }
                    uVar51 = func_0x0c4860d8((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),0xcccccccd
                                             ,0x3feccccc);
                  }
                  goto LAB_0c1ae44c;
                }
LAB_0c1ae4c8:
                if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
                  if ((fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) &&
                     (fVar46 != 0.0 && fVar46 < 0.0 == NAN(fVar46))) {
                    fVar9 = fVar5 - fVar9;
                    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
                      if (fVar9 != -1.0 && fVar9 < -1.0 == NAN(fVar9)) goto LAB_0c1ae504;
LAB_0c1ae568:
                      uVar51 = func_0x0c4860d8(uVar6,uVar28,0,0x3fe00000);
                      uVar52 = func_0x0c486028(fVar46);
                      uVar6 = 0;
                      uVar28 = 0x3fe00000;
                      goto LAB_0c1ae584;
                    }
                    if (-1 < (int)((uint)(fVar9 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
                    fVar9 = fVar46 + 1.0;
                    if (fVar5 == fVar9 || fVar5 < fVar9 != (NAN(fVar5) || NAN(fVar9)))
                    goto LAB_0c1ae568;
                    uVar51 = func_0x0c4860d8(uVar24,uVar35,0,0x3fe00000);
                    uVar6 = func_0x0c4860d8(uVar6,uVar28,0,0x3fe00000);
                    goto LAB_0c1ae53a;
                  }
                  fVar11 = (float)((uint)(fVar48 == 0.0) * (int)fVar5 +
                                  (uint)(fVar48 != 0.0) * (int)fVar48);
                  goto LAB_0c1ae5c8;
                }
                fVar11 = fVar48;
                if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) goto LAB_0c1ae5c8;
                if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) goto LAB_0c1ae372;
                uVar51 = func_0x0c4860d8(uVar24,uVar35,0x66666666,0x3fee6666);
                uVar52 = func_0x0c486028(fVar46);
                uVar6 = 0x9999999a;
                uVar28 = 0x3fa99999;
LAB_0c1ae584:
                uVar6 = func_0x0c4860d8((int)uVar52,(int)((ulonglong)uVar52 >> 0x20),uVar6,uVar28);
LAB_0c1ae53a:
                func_0x0c485d6c((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),uVar6);
                fVar11 = (float)func_0x0c4866c8();
LAB_0c1ae546:
                if (fVar47 == 0.0) {
                  bVar42 = fVar48 < 0.0 == NAN(fVar48);
                  fVar11 = (float)((uint)(fVar48 != 0.0 && bVar42) * (int)fVar48 +
                                  (uint)(fVar48 == 0.0 || !bVar42) * (int)fVar11);
                }
              }
              else {
                uVar51 = func_0x0c486028(fVar9 * 0.4);
                uVar52 = func_0x0c4860d8(uVar6,uVar28,0x33333333,0x3fe33333);
                uVar51 = func_0x0c485d6c((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),(int)uVar52,
                                         (int)((ulonglong)uVar52 >> 0x20));
                uVar51 = func_0x0c4860d8((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),0x9999999a,
                                         0x3fd99999);
                uVar52 = func_0x0c486028(fVar46);
                uVar6 = 0x33333333;
                uVar28 = 0x3fe33333;
LAB_0c1ae388:
                uVar6 = func_0x0c4860d8((int)uVar52,(int)((ulonglong)uVar52 >> 0x20),uVar6,uVar28);
LAB_0c1ae44c:
                func_0x0c485d6c((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),uVar6);
                fVar11 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
                if (fVar46 != 0.0 && fVar46 < 0.0 == NAN(fVar46)) goto LAB_0c1ae546;
              }
              if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
                if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
                  bVar42 = fVar16 <= -20.0;
                }
                else if (fVar16 < 20.0 == NAN(fVar16)) {
                  bVar42 = true;
                }
                else {
                  bVar42 = false;
                }
                fVar11 = (float)((uint)!bVar42 * (int)fVar11 + (uint)bVar42 * (int)fVar48);
                if (((((fVar49 != 0.0 && fVar49 < 0.0 == NAN(fVar49)) &&
                      (fVar46 != 0.0 && fVar46 < 0.0 == NAN(fVar46))) &&
                     (fVar47 != 0.0 && fVar47 < 0.0 == NAN(fVar47))) &&
                    ((fVar11 <= 0.0 && (fVar48 == 0.0)))) && (fVar5 <= 0.0)) {
                  fVar11 = fVar49;
                }
              }
              fStack_b8 = fVar11;
              if ((((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) &&
                  (fVar48 != 0.0 && fVar48 < 0.0 == NAN(fVar48))) &&
                 ((fVar48 + 0.5 <= fVar49 && (fVar48 == fVar11)))) {
                fStack_b8 = fVar49;
              }
              fVar9 = *(float *)(puVar33 + 0x126);
              fVar48 = *(float *)(puVar33 + 0x128);
              iVar23 = *(int *)(puVar33 + 0x12e);
              *(undefined4 *)(puVar33 + 0x128) = *(undefined4 *)(puVar33 + 0x12a);
              *(float *)(puVar33 + 0x124) = fVar9;
              *(float *)(puVar33 + 0x126) = fVar48;
              *(undefined4 *)(puVar33 + 0x12a) = *(undefined4 *)(puVar33 + 300);
              *(uint *)(puVar33 + 0x12e) = iVar23 + 1U;
              uVar15 = iVar23 + 1U & 0xffff;
              *(float *)(puVar33 + 300) = fStack_b8;
              if (1 < uVar15) {
                if (uVar15 == 2) {
                  fVar9 = (fVar9 + fVar48) * 0.5;
                }
                else {
                  if (4 < uVar15) {
                    uVar15 = 5;
                  }
                  func_0x0c4349c0(afStack_fc,0,0x14);
                  pfVar32 = (float *)(puVar33 + 0x124);
                  pfVar26 = afStack_fc;
                  do {
                    *pfVar26 = *pfVar32;
                    iStack_10c = iStack_10c + 1;
                    pfVar32 = pfVar32 + 1;
                    pfVar26 = pfVar26 + 1;
                  } while (iStack_10c < (int)uVar15);
                  func_0x0c400958(afStack_fc,uVar15);
                  fVar9 = afStack_fc[(int)uVar15 >> 1];
                }
              }
              if ((fVar8 == 0.0) || (fStack_b8 = fVar9, fVar46 == 0.0)) {
                fStack_b8 = 0.0;
              }
              puVar14 = *(uint **)(puVar33 + 0x13a);
              uVar15 = *puVar14 + 1;
              puVar14[*puVar14 % 3 + 1] = (uint)fStack_b8;
              *puVar14 = uVar15;
              if (uVar15 == 0) {
                fStack_b8 = 0.0;
              }
              else if (2 < uVar15) {
                afStack_fc[0] = (float)puVar14[1];
                afStack_fc[1] = (float)puVar14[2];
                uStack_f4 = puVar14[3];
                func_0x0c400958(afStack_fc);
                fStack_b8 = afStack_fc[1];
              }
              fVar48 = 0.0001;
              if ((int)((uint)(*(float *)(puVar33 + 0x160) < 0.0) << 0x1f) < 0) {
                *(float *)(puVar33 + 0x160) = fVar8;
              }
              fVar9 = *(float *)(puVar33 + 0x100) * 60.0;
              if (fVar46 == 0.0001 || fVar46 < 0.0001 != NAN(fVar46)) {
LAB_0c1aed00:
                fVar48 = 0.0;
                fVar46 = fVar48;
              }
              else {
                if (fVar8 != 0.0001 && fVar8 < 0.0001 == NAN(fVar8)) {
                  fVar48 = 6000.0;
                }
                if (fVar8 != 0.0001 && fVar8 < 0.0001 == NAN(fVar8)) {
                  fVar48 = (fStack_b8 * fVar48) / fVar8;
                }
                else {
                  fVar48 = 0.0;
                }
                if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
                  if (((int)((uint)(fVar48 < 0.0) << 0x1f) < 0) ||
                     (fVar48 != 60000.0 && fVar48 < 60000.0 == NAN(fVar48))) goto LAB_0c1aed00;
                }
                else {
                  fVar46 = (fStack_b8 * 6000.0) / fVar9;
                  if ((int)((uint)(fVar48 < 0.0) << 0x1f) < 0) {
                    fVar48 = 0.0;
                  }
                  else {
                    fVar48 = (float)((uint)(fVar48 == 60000.0 || fVar48 < 60000.0 != NAN(fVar48)) *
                                    (int)fVar48);
                  }
                  if (-1 < (int)((uint)(fVar46 < 0.0) << 0x1f)) {
                    fVar46 = (float)((uint)(fVar46 == 60000.0 || fVar46 < 60000.0 != NAN(fVar46)) *
                                    (int)fVar46);
                    goto LAB_0c1ae7e2;
                  }
                }
                fVar46 = 0.0;
              }
LAB_0c1ae7e2:
              iVar23 = 0;
              if (fVar16 == 5.0 || fVar16 < 5.0 != NAN(fVar16)) {
                iVar31 = (uint)(fVar16 < -5.0) << 0x1f;
                if (iVar31 < 0) {
                  puVar33[0x15e] = 0;
                  puVar33[0x15f] = 0;
                }
                if (iVar31 < 0) {
                  *(float *)(puVar33 + 0x160) = fVar9;
                  iVar23 = -1;
                }
              }
              else {
                puVar33[0x15c] = 0;
                puVar33[0x15d] = 0;
                *(float *)(puVar33 + 0x160) = fVar9;
                iVar23 = 1;
              }
              *(undefined4 *)(puVar33 + 0x130) = *(undefined4 *)(puVar33 + 0x132);
              *(undefined4 *)(puVar33 + 0x132) = *(undefined4 *)(puVar33 + 0x134);
              *(undefined4 *)(puVar33 + 0x134) = *(undefined4 *)(puVar33 + 0x136);
              *(undefined4 *)(puVar33 + 0x136) = *(undefined4 *)(puVar33 + 0x138);
              if ((iVar23 == 1) || (*(int *)(puVar33 + 0x15c) < 0x10)) {
                fVar45 = fVar45 * 100.0;
                bVar42 = fVar45 < fVar46 == (NAN(fVar45) || NAN(fVar46));
                fVar9 = (float)((uint)(fVar45 != fVar46 && bVar42) * (int)fVar45 +
                               (uint)(fVar45 == fVar46 || !bVar42) * (int)fVar46);
                if ((int)((uint)(fVar9 < fVar48) << 0x1f) < 0) {
                  fVar9 = fVar48;
                }
                *(float *)(puVar33 + 0x138) = fVar9;
                *(int *)(puVar33 + 0x15c) = *(int *)(puVar33 + 0x15c) + 1;
              }
              else {
                iVar23 = iVar23 + 1;
                if ((iVar23 == 0) || (iVar23 = *(int *)(puVar33 + 0x15e), iVar23 < 0x15)) {
                  fVar9 = *(float *)(puVar33 + 0x160);
                  if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
                    fVar46 = (fStack_b8 * 6000.0) / fVar9;
                  }
                  bVar42 = fVar46 < fVar48 == (NAN(fVar46) || NAN(fVar48));
                  *(uint *)(puVar33 + 0x138) =
                       (uint)(fVar46 != fVar48 && bVar42) * (int)fVar48 +
                       (uint)(fVar46 == fVar48 || !bVar42) * (int)fVar46;
                  fVar9 = *(float *)(puVar33 + 0x108) - fStack_b8;
                  if (fVar9 != 0.5 && fVar9 < 0.5 == NAN(fVar9)) {
                    iVar23 = 0x14;
                  }
                  if (fVar9 != 0.5 && fVar9 < 0.5 == NAN(fVar9)) {
                    *(int *)(puVar33 + 0x15e) = iVar23;
                  }
                  *(int *)(puVar33 + 0x15e) = *(int *)(puVar33 + 0x15e) + 1;
                }
                else {
                  *(float *)(puVar33 + 0x138) = fVar48;
                }
              }
              fVar9 = 0.0;
              fVar45 = 10000.0;
              fVar46 = -10000.0;
              uVar15 = 0;
              pfVar32 = (float *)(puVar33 + 0x130);
              do {
                fVar16 = *pfVar32;
                pfVar32 = pfVar32 + 1;
                if (fVar16 != 0.001 && fVar16 < 0.001 == NAN(fVar16)) {
                  bVar42 = fVar16 < fVar46 == (NAN(fVar16) || NAN(fVar46));
                  fVar46 = (float)((uint)(fVar16 != fVar46 && bVar42) * (int)fVar16 +
                                  (uint)(fVar16 == fVar46 || !bVar42) * (int)fVar46);
                  fVar9 = fVar9 + fVar16;
                  if ((int)((uint)(fVar16 < fVar45) << 0x1f) < 0) {
                    fVar45 = fVar16;
                  }
                  uVar15 = uVar15 + 1 & 0xff;
                }
              } while ((float *)(puVar33 + 0x13a) != pfVar32);
              if (uVar15 < 3) {
                if (uVar15 != 0) {
                  if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) goto LAB_0c1aea98;
                  fVar48 = 0.5;
                  goto LAB_0c1ae8da;
                }
              }
              else if (fVar48 == 0.0 || fVar48 < 0.0 != NAN(fVar48)) {
LAB_0c1aea98:
                uVar15 = 0;
              }
              else {
                fVar9 = (fVar9 - fVar46) - fVar45;
                fVar48 = fVar9 / ((float)uVar15 - 2.0);
                fVar45 = 0.5;
LAB_0c1ae8da:
                uVar15 = (uint)(0.0 < fVar45 + fVar48) * (int)(fVar45 + fVar48) & 0xffff;
              }
              fVar45 = (float)uVar15 / 100.0;
              fVar48 = fStack_b8;
            }
            fStack_b8 = fVar48;
            fStack_cc = 0.01;
            iVar23 = (uint)(fStack_b8 < 0.01) << 0x1f;
            if (-1 < iVar23) {
              fVar9 = 1.0;
            }
            if (iVar23 < 0) {
              fStack_cc = 0.0;
            }
            if (-1 < iVar23) {
              fStack_cc = fVar9 / fStack_b8;
            }
            fStack_c8 = fVar8 / 60.0;
            uVar6 = 0;
            fStack_c4 = fVar45;
          }
        }
        iVar23 = 0;
        func_0x0c486028(*(undefined4 *)(puVar33 + 0x34));
        func_0x0c486028(fVar8);
        func_0x0c486028(*(undefined4 *)(puVar33 + 0x26));
        func_0x0c486028(fStack_c4);
        func_0x0c486028(uStack_c0);
        uVar28 = 0;
        uVar52 = func_0x0c486028(fStack_b8);
        uVar51 = func_0x0c486028(fStack_c8);
        uVar35 = (undefined4)((ulonglong)lVar50 >> 0x20);
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar6,uVar51,uVar52,lVar50,uStack_134,uVar28);
        func_0x0c18788a(puVar33 + 0xf0,&uStack_e8,0x40);
      }
      else {
        func_0x0c18b3e0(2,0x2c6786fb,0x2c679c10);
        iVar23 = 0x27;
      }
    }
    if ((uVar7 < *(int *)(param_1 + 0x254) + 10U) || (*(char *)(param_1 + 0x270) != '\0')) {
      if (iVar23 == 0) {
        on_notification_hr_destroy(param_1,&uStack_e8);
      }
    }
    else {
      if (iVar23 != 0) {
        return;
      }
      fStack_cc = 0.0;
      fStack_b8 = 0.0;
      fStack_c8 = 0.0;
      on_notification_hr_destroy(param_1,&uStack_e8);
      *(undefined1 *)(param_1 + 0x270) = 1;
    }
  }
  uVar15 = *(int *)(param_1 + 0x23c) + 1;
  if (uVar15 < 10) {
    *(uint *)(param_1 + 0x23c) = uVar15;
  }
  else {
    *(undefined4 *)(param_1 + 0x23c) = 0;
    func_0x0c486028(*(undefined4 *)(param_1 + 0x238));
    func_0x0c486028(*(undefined4 *)(param_1 + 0x234));
    func_0x0c486028(*(undefined4 *)(param_1 + 0x224));
    func_0x0c486028(*(undefined4 *)(param_1 + 0x228));
    uVar51 = func_0x0c486028(*(undefined4 *)(param_1 + 0x218));
    uVar6 = *(undefined4 *)(param_1 + 0x278);
    uVar52 = func_0x0c486028(*(undefined4 *)(param_1 + 0x284));
    func_0x0c06b0e8(6,0x2c679c89,0x2c676d30,*(undefined4 *)(param_1 + 0x290),
                    *(undefined4 *)(param_1 + 0x288),*(undefined4 *)(param_1 + 0x28c),uVar52,uVar6,
                    uVar35,uVar51);
  }
LAB_0c1aca2c:
  if (iRam200a1ab4 == 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar15 = *(int *)(param_1 + 600) + 1;
      if (uVar15 < 900) {
        *(uint *)(param_1 + 600) = uVar15;
      }
      if (uVar15 >= 900) {
        *(undefined4 *)(param_1 + 600) = 0;
        *(undefined1 *)(param_1 + 0x26f) = 0;
      }
    }
  }
  else if (iRam200a1ab4 == 2) {
    return;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c4349c0(&uStack_a8,0,0x48);
    uStack_a8 = func_0x0c18c804();
    uVar15 = func_0x0c18b546();
    if (*(char **)(param_1 + 0x20) == (char *)0x0) {
      cVar43 = '\x02';
    }
    else {
      cVar43 = **(char **)(param_1 + 0x20);
    }
    if (uVar15 == (uVar15 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar43,iRam200a1ab4,uVar15,
                      *(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 700));
    }
    if (cVar43 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar15 - *(int *)(param_1 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(param_1 + 0x2ce) != '\0') {
        if (uVar15 - *(int *)(param_1 + 700) < 0xb) {
          return;
        }
        if (uVar15 - *(int *)(param_1 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar6 = func_0x0c18b546();
      *(undefined4 *)(param_1 + 0x2c0) = uVar6;
      uStack_a0 = CONCAT31(uStack_a0._1_3_,2);
      func_0x0c187aaa(0x2c674c98,*(undefined4 *)(param_1 + 0x1e8),&uStack_a8);
      uVar6 = 0x2c679d03;
    }
    else {
      if (cVar43 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(param_1 + 0x2cd) != '\0') {
        return;
      }
      uStack_a0 = CONCAT31(uStack_a0._1_3_,3);
      func_0x0c187aaa(0x2c674c98,*(undefined4 *)(param_1 + 0x1e8),&uStack_a8);
      uVar6 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar6,0x2c676d30);
  }
  return;
}


