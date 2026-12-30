// FUN_0c0d3008 @ 0xc0d3008  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d30bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c0d3008(void)

{
  undefined1 *puVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  float *pfVar17;
  char cVar18;
  undefined4 uVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  undefined4 uVar26;
  byte bVar27;
  bool bVar28;
  byte bVar29;
  uint in_fpscr;
  uint uVar30;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 in_d0;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined8 in_d1;
  undefined8 uVar33;
  undefined8 in_d2;
  undefined8 in_d3;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float extraout_s15;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  uint uStack_4c0;
  float *pfStack_4bc;
  float *pfStack_4b8;
  undefined4 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  uint uStack_138;
  int iStack_134;
  undefined8 uStack_130;
  int iStack_128;
  int iStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined8 *puStack_114;
  undefined8 uStack_110;
  char cStack_105;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  float fStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  float afStack_b0 [3];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float afStack_9c [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  iVar5 = iRam200ec280;
  if (iRam200ec280 == 0) {
    connected(2,0xffffffff,0x5ba);
    return -1;
  }
  cStack_105 = -1;
  cVar18 = *(char *)(iRam200ec280 + 0x23c);
  *(undefined8 *)(iRam200ec280 + 0x158) = in_d0;
  *(undefined8 *)(iVar5 + 0x168) = in_d1;
  *(undefined8 *)(iVar5 + 0x160) = in_d2;
  *(undefined8 *)(iVar5 + 0x170) = in_d3;
  if (cVar18 == '\0') {
LAB_0c0d57f0:
    iVar5 = iRam200ec280;
    *(undefined4 *)(iRam200ec280 + 0x158) = 0;
    *(undefined4 *)(iVar5 + 0x15c) = 0;
    return 0;
  }
  uVar14 = *(undefined4 *)(iVar5 + 0x1c0);
  uVar15 = *(undefined4 *)(iVar5 + 0x1c4);
  uStack_150 = in_d0;
  iVar4 = FUN_0c67e390(uVar14,uVar15,0,0x3ff00000);
  if (iVar4 == 0) {
    uStack_140 = FUN_0c67db3c((undefined4)uStack_150,uStack_150._4_4_,uVar14,uVar15);
  }
  else {
    *(undefined8 *)(iVar5 + 0x108) = in_d2;
    *(undefined8 *)(iVar5 + 0x110) = in_d1;
    uStack_140 = 0x3ff0000000000000;
  }
  uVar33 = *(undefined8 *)(iVar5 + 0x110);
  iVar4 = FUN_0c0d88e8((int)*(undefined8 *)(iVar5 + 0x108),
                       (int)((ulonglong)*(undefined8 *)(iVar5 + 0x108) >> 0x20),(int)uVar33,
                       &fStack_b8,afStack_b0);
  uVar14 = uStack_b4;
  fVar6 = fStack_b8;
  iVar5 = iRam200ec280;
  if (iVar4 == 0) {
    uVar45 = FUN_0c67ddfc(*(undefined4 *)(iRam200ec280 + 0x8c));
    uVar45 = _fusion_async_cb((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(undefined4)uStack_140,
                              uStack_140._4_4_);
    iVar4 = FUN_0c67e390((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),fVar6,uVar14);
    if (iVar4 == 0) {
      *(undefined8 *)(iVar5 + 0x108) = in_d2;
      *(undefined8 *)(iVar5 + 0x1c0) = uStack_150;
      *(undefined8 *)(iVar5 + 0x110) = in_d1;
      iVar4 = FUN_0c0cfa48(&fStack_f0,&fStack_e8);
      fVar44 = fStack_e8;
      fVar6 = fStack_f0;
      if (iVar4 != 0) {
        uVar14 = 0x5d1;
        goto LAB_0c0d30d4;
      }
      uVar32 = CONCAT44(uStack_e4,fStack_e8);
      uVar45 = CONCAT44(uStack_ec,fStack_f0);
      if (iRam200ec280 == 0) {
        connected(2,0xffffffff,0x4e0);
        iVar4 = -1;
LAB_0c0d317e:
        uVar14 = 0x5d3;
        goto LAB_0c0d30d4;
      }
      if (*(char *)(iRam200ec280 + 0x58) == '\0') {
        fStack_b8 = 0.0;
        uStack_b4 = 0;
        afStack_b0[0] = 0.0;
        afStack_b0[1] = 0.0;
        uVar31 = *(ulonglong *)(iRam200ec280 + 0x118);
        uVar14 = (undefined4)((ulonglong)in_d2 >> 0x20);
        iVar4 = FUN_0c0d88e8((int)uVar31,(int)(uVar31 >> 0x20),
                             (int)*(undefined8 *)(iRam200ec280 + 0x120),
                             (int)((ulonglong)*(undefined8 *)(iRam200ec280 + 0x120) >> 0x20),
                             fStack_e8,uVar14,fStack_f0,&uStack_e0,&fStack_d8);
        iVar5 = iRam200ec280;
        if (iVar4 != 0) {
          uVar14 = 0x4e8;
LAB_0c0d31d2:
          connected(2,iVar4,uVar14);
          goto LAB_0c0d317e;
        }
        uVar33 = *(undefined8 *)(iRam200ec280 + 0x150);
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar16 = *(int *)(iRam200ec280 + 0x440);
        uStack_168 = uVar33;
        iVar4 = FUN_0c67e3cc((int)uVar33,uVar15,0,0xc058c000);
        uStack_e0 = CONCAT44(uStack_e0._4_4_,(float)uStack_e0);
        if (iVar4 != 0) {
          fVar37 = *(float *)(iVar16 + 0x40);
          uVar12 = in_fpscr & 0xfffffff | (uint)(fVar37 < 50.0) << 0x1f |
                   (uint)(fVar37 == 50.0) << 0x1e;
          in_fpscr = uVar12 | (uint)NAN(fVar37) << 0x1c;
          bVar29 = (byte)(uVar12 >> 0x18);
          uStack_e0 = CONCAT44(uStack_e0._4_4_,(float)uStack_e0);
          if ((!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (uStack_e0 = CONCAT44(uStack_e0._4_4_,(float)uStack_e0),
             *(char *)(iVar5 + 0x72) != -0x30)) {
            uVar31 = *(ulonglong *)(iVar5 + 0x148);
            uVar33 = CONCAT44(uVar15,(int)uStack_168);
            iVar4 = FUN_0c0d88e8((int)uVar31,(int)(uVar31 >> 0x20),(int)uStack_168,uVar15,fVar44,
                                 uVar14,fVar6,&fStack_b8,afStack_b0);
            uVar14 = uStack_b4;
            fVar37 = fStack_b8;
            if (iVar4 != 0) {
              uVar14 = 0x4eb;
              goto LAB_0c0d31d2;
            }
            fVar43 = *(float *)(*(int *)(iRam200ec280 + 0x440) + 0x40);
            uVar46 = FUN_0c67ddfc(fVar43 + 10.0);
            iVar5 = FUN_0c67e390((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),fVar37,uVar14);
            if (iVar5 != 0) {
              uVar46 = FUN_0c67ddfc(fVar43 + 500.0);
              iVar5 = FUN_0c67e390(fVar37,uVar14,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
              if (iVar5 != 0) {
                uVar46 = FUN_0c67ddfc(fVar43 + fVar43);
                iVar5 = FUN_0c67e390(fVar37,uVar14,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
                if (iVar5 != 0) {
                  uVar46 = FUN_0c67ddfc(fVar43);
                  uVar46 = FUN_0c67db3c(fVar37,uVar14,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
                  uStack_e0 = fusion_center_subscribe_all
                                        ((float)uStack_e0,uStack_e0._4_4_,(int)uVar46,
                                         (int)((ulonglong)uVar46 >> 0x20));
                }
              }
            }
          }
        }
        iVar5 = iRam200ec280;
        *(undefined4 *)(*(int *)(iRam200ec280 + 0x440) + 0x40) = 0;
        iVar4 = FUN_0c67e3cc(*(undefined4 *)(iVar5 + 0x158),*(undefined4 *)(iVar5 + 0x15c),0,
                             0x3ff00000);
        if (iVar4 == 0) {
          fStack_d0 = 0.0;
          uStack_cc = 0;
        }
        else {
          in_d2 = *(undefined8 *)(iVar5 + 0x160);
          iVar4 = FUN_0c0d88e8(fVar44,(int)(uVar31 >> 0x20),fVar6,(int)((ulonglong)uVar33 >> 0x20),
                               (int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                               (int)*(undefined8 *)(iVar5 + 0x168),&fStack_d0,&fStack_c8);
          if (iVar4 != 0) {
            uVar14 = 0x4f6;
            goto LAB_0c0d31d2;
          }
        }
        iVar5 = iRam200ec280;
        uVar2 = *(ushort *)(iRam200ec280 + 0x248);
        uVar46 = uStack_e0;
        if (uVar2 < 6) {
          uVar33 = *(undefined8 *)(iRam200ec280 + 600);
          uStack_168 = uVar33;
          iVar4 = FUN_0c67e3cc((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0xc057c000);
          uVar46 = uStack_e0;
          if (iVar4 != 0) {
            *(ushort *)(iVar5 + 0x248) = uVar2 + 1;
            if (uVar2 == 0) {
              *(undefined1 *)(iVar5 + 0x246) = 0;
            }
            if (*(char *)(iVar5 + 0x23e) == '\0') {
              uVar31 = *(ulonglong *)(iVar5 + 0x250) & 0xffffffff;
              FUN_0c0d88e8((int)*(ulonglong *)(iVar5 + 0x250),&fStack_c0,&fStack_c8);
              iVar5 = iRam200ec280;
              iVar16 = *(int *)(iRam200ec280 + 0x440);
              iVar4 = FUN_0c67e3cc(*(undefined4 *)(iVar16 + 0x38),*(undefined4 *)(iVar16 + 0x3c),0,0
                                  );
              uVar46 = uStack_e0;
              if (iVar4 == 0) {
LAB_0c0d33f4:
                if (*(char *)(iVar5 + 0x246) != '\x01') goto LAB_0c0d33fc;
              }
              else {
                iVar4 = FUN_0c67e3cc(fStack_c0,uStack_bc,0,0x40240000);
                uVar46 = uStack_e0;
                if (iVar4 == 0) goto LAB_0c0d33f4;
                *(undefined1 *)(iVar5 + 0x246) = 1;
              }
              uVar46 = *(undefined8 *)(iVar16 + 0x38);
              fStack_d0 = 0.0;
              uStack_cc = 0;
              *(undefined4 *)(iVar5 + 0x1a8) = 0;
              *(undefined4 *)(iVar5 + 0x1ac) = 0;
            }
          }
        }
LAB_0c0d33fc:
        uVar14 = uStack_cc;
        fVar6 = fStack_d0;
        iVar5 = iRam200ec280;
        uStack_e0._4_4_ = (undefined4)((ulonglong)uVar46 >> 0x20);
        uStack_e0._0_4_ = (float)uVar46;
        uVar47 = fusion_center_subscribe_all(fStack_d0,uStack_cc,(float)uStack_e0,uStack_e0._4_4_);
        uStack_e0 = uVar46;
        uVar46 = FUN_0c67db3c((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),
                              *(undefined4 *)(iVar5 + 0x1a8),*(undefined4 *)(iVar5 + 0x1ac));
        uVar46 = fusion_center_subscribe_all
                           ((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),
                            *(undefined4 *)(iVar5 + 0x1b0),*(undefined4 *)(iVar5 + 0x1b4));
        uVar15 = (undefined4)((ulonglong)uVar46 >> 0x20);
        *(undefined8 *)(iVar5 + 0x1b0) = uVar46;
        *(float *)(iVar5 + 0x1a8) = fVar6;
        *(undefined4 *)(iVar5 + 0x1ac) = uVar14;
        iVar4 = FUN_0c67e3b8((int)uVar46,uVar15,0,0);
        if (iVar4 != 0) {
          uVar46 = fusion_center_subscribe_all
                             (*(undefined4 *)(iVar5 + 400),*(undefined4 *)(iVar5 + 0x194),
                              (int)uVar46,uVar15);
          *(undefined4 *)(iVar5 + 0x1b0) = 0;
          *(undefined4 *)(iVar5 + 0x1b4) = 0;
          *(undefined8 *)(iVar5 + 400) = uVar46;
        }
        uVar14 = FUN_0c67e49c(fStack_d8,uStack_d4);
        iVar4 = *(int *)(iVar5 + 0x440);
        *(undefined4 *)(iVar5 + 0x1dc) = uVar14;
        *(undefined8 *)(iVar5 + 0x120) = uVar45;
        *(undefined8 *)(iVar5 + 0x118) = uVar32;
        *(undefined8 *)(iVar5 + 0x150) = uVar45;
        *(undefined8 *)(iVar5 + 0x148) = uVar32;
        *(undefined4 *)(iVar4 + 0x38) = 0;
        *(undefined4 *)(iVar4 + 0x3c) = 0;
        fVar6 = (float)FUN_0c67e49c(*(undefined4 *)(iVar5 + 400),*(undefined4 *)(iVar5 + 0x194));
        fVar44 = *(float *)(iVar5 + 0x1dc);
        func_0x0c4c7d80(iVar5 + 0x544,(float *)(iVar5 + 0x540),0x24);
        func_0x0c4c7d80(iVar5 + 0x56c,(float *)(iVar5 + 0x568),0x24);
        func_0x0c4c7d80(iVar5 + 0x4a8,(undefined8 *)(iVar5 + 0x4a0),0x48);
        uVar9 = 0x48;
        func_0x0c4c7d80(iVar5 + 0x4f8,(undefined8 *)(iVar5 + 0x4f0));
        *(float *)(iVar5 + 0x540) = fVar44;
        *(float *)(iVar5 + 0x568) = fVar6;
        *(undefined8 *)(iVar5 + 0x4a0) = uVar32;
        *(undefined8 *)(iVar5 + 0x4f0) = uVar45;
        if (*(char *)(iVar5 + 0x60e) < '\n') {
          *(char *)(iVar5 + 0x60e) = *(char *)(iVar5 + 0x60e) + '\x01';
        }
        if (9 < *(char *)(iVar5 + 0x60e)) {
          iVar5 = iVar5 + *(char *)(iVar5 + 0x60e) * 4;
          FUN_0c0cd940(fVar44 - *(float *)(iVar5 + 0x53c));
          extraout_s0 = (float)uVar31;
          FUN_0c36f174(extraout_s0 / (fVar6 - *(float *)(iVar5 + 0x564)));
          iVar5 = iRam200ec280;
          pfVar17 = (float *)(iRam200ec280 + 0x5b0);
          fVar6 = *pfVar17;
          uVar12 = in_fpscr & 0xfffffff;
          uVar30 = uVar12 | (uint)(fVar6 < 3000.0) << 0x1f | (uint)(fVar6 == 3000.0) << 0x1e;
          in_fpscr = uVar30 | (uint)NAN(fVar6) << 0x1c;
          bVar29 = (byte)(uVar30 >> 0x18);
          if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            *pfVar17 = extraout_s0;
          }
          cVar18 = *(char *)(iVar5 + 0x60d);
          if (cVar18 == '\0') {
            in_fpscr = uVar12 | (uint)(extraout_s0 < 0.25) << 0x1f |
                       (uint)(extraout_s0 == 0.25) << 0x1e | (uint)(0.25 <= extraout_s0) << 0x1d;
            if ((int)in_fpscr < 0) {
              uVar9 = 1;
            }
            if (-1 < (int)in_fpscr) {
              uVar9 = 2;
            }
            *(undefined1 *)(iVar5 + 0x60d) = uVar9;
          }
          else {
            if (cVar18 == '\x01') {
              uVar12 = uVar12 | (uint)(extraout_s0 < 1.3) << 0x1f |
                       (uint)(extraout_s0 == 1.3) << 0x1e;
              in_fpscr = uVar12 | (uint)NAN(extraout_s0) << 0x1c;
              bVar29 = (byte)(uVar12 >> 0x18);
              if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
              goto LAB_0c0d370a;
            }
            else if (cVar18 == '\x02') {
              in_fpscr = uVar12 | (uint)(extraout_s0 < 0.25) << 0x1f |
                         (uint)(extraout_s0 == 0.25) << 0x1e | (uint)(0.25 <= extraout_s0) << 0x1d;
              if (-1 < (int)in_fpscr) {
                fVar6 = extraout_s0 * *pfVar17;
                in_fpscr = uVar12 | (uint)(fVar6 < 0.0001) << 0x1f | (uint)(fVar6 == 0.0001) << 0x1e
                           | (uint)(0.0001 <= fVar6) << 0x1d;
                if (-1 < (int)in_fpscr) goto LAB_0c0d36da;
              }
LAB_0c0d370a:
              bVar29 = *(char *)(iVar5 + 0x60c) + 1;
              *(char *)(iVar5 + 0x60c) = *(char *)(iVar5 + 0x60c) + '\x01';
              if (bVar29 == 1) {
                iVar4 = iVar5 + *(char *)(iVar5 + 0x60e) * 8;
                uVar14 = *(undefined4 *)(iVar4 + 0x49c);
                *(undefined4 *)(iVar5 + 0x5b8) = *(undefined4 *)(iVar4 + 0x498);
                *(undefined4 *)(iVar5 + 0x5bc) = uVar14;
                uVar14 = *(undefined4 *)(iVar4 + 0x4ec);
                *(undefined4 *)(iVar5 + 0x5c0) = *(undefined4 *)(iVar4 + 0x4e8);
                *(undefined4 *)(iVar5 + 0x5c4) = uVar14;
                if (cVar18 != '\x02') goto LAB_0c0d355a;
LAB_0c0d3744:
                fVar6 = extraout_s0 * *pfVar17;
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0001) << 0x1f |
                           (uint)(fVar6 == 0.0001) << 0x1e | (uint)(0.0001 <= fVar6) << 0x1d;
                if (-1 < (int)in_fpscr) goto LAB_0c0d375a;
                *(undefined1 *)(iVar5 + 0x60c) = 3;
              }
              else {
                if (cVar18 == '\x02') goto LAB_0c0d3744;
LAB_0c0d375a:
                if (bVar29 < 3) goto LAB_0c0d355a;
              }
              FUN_0c0cf678();
              goto LAB_0c0d355a;
            }
LAB_0c0d36da:
            *(undefined1 *)(iVar5 + 0x60c) = 0;
          }
LAB_0c0d355a:
          *(float *)(iRam200ec280 + 0x5b0) = extraout_s0;
        }
      }
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      uVar15 = (undefined4)((ulonglong)in_d2 >> 0x20);
      uStack_168 = CONCAT44(uStack_168._4_4_,iRam200ec280);
      if (*(char *)(iRam200ec280 + 0x72) == -0x30) {
        fVar6 = (float)FUN_0c67e49c(*(undefined4 *)(iRam200ec280 + 400),
                                    *(undefined4 *)(iRam200ec280 + 0x194));
        iVar5 = iRam200ec278;
        uStack_110 = *(undefined8 *)((int)uStack_168 + 0x1a8);
        uVar24 = *(undefined4 *)((int)uStack_168 + 0x160);
        uVar26 = *(undefined4 *)((int)uStack_168 + 0x164);
        uVar14 = *(undefined4 *)((int)uStack_168 + 0x168);
        uVar22 = *(undefined4 *)((int)uStack_168 + 0x16c);
        uVar32 = CONCAT44(uStack_e4,fStack_e8);
        uVar45 = CONCAT44(uStack_ec,fStack_f0);
        iVar4 = FUN_0c67e390(*(undefined4 *)(iRam200ec278 + 0xe0),
                             *(undefined4 *)(iRam200ec278 + 0xe4),0,0xc0568000);
        if (iVar4 != 0) {
          *(undefined8 *)(iVar5 + 0xd8) = uVar32;
          *(undefined8 *)(iVar5 + 0xe0) = uVar45;
        }
        *(undefined4 *)(iVar5 + 0xe8) = uVar24;
        *(undefined4 *)(iVar5 + 0xec) = uVar26;
        *(undefined4 *)(iVar5 + 0xf0) = uVar14;
        *(undefined4 *)(iVar5 + 0xf4) = uVar22;
        uVar46 = FUN_0c36f158((int)*(undefined8 *)(iVar5 + 0x38));
        iVar5 = FUN_0c67e390((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0xa0000000,0x3eb0c6f7);
        if (iVar5 == 0) {
LAB_0c0d35da:
          uVar14 = fusion_center_subscribe_all
                             (*(undefined4 *)(iRam200ec278 + 0x30),
                              *(undefined4 *)(iRam200ec278 + 0x34),0,0x40590000);
          uVar46 = FUN_0c36f158(uVar14);
          iVar5 = FUN_0c67e390((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0xa0000000,0x3eb0c6f7);
          if (iVar5 != 0) goto LAB_0c0d37ba;
LAB_0c0d3604:
          uVar33 = FUN_0c36f158((int)*(undefined8 *)(iRam200ec278 + 0x100));
          iVar5 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xa0000000,0x3eb0c6f7);
          if (iVar5 == 0) {
LAB_0c0d3622:
            uVar14 = fusion_center_subscribe_all
                               (*(undefined4 *)(iRam200ec278 + 0xf8),
                                *(undefined4 *)(iRam200ec278 + 0xfc),0,0x40590000);
            uVar33 = FUN_0c36f158(uVar14);
            iVar5 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xa0000000,0x3eb0c6f7)
            ;
            if (iVar5 != 0) goto LAB_0c0d38ea;
          }
          else {
            uVar33 = FUN_0c36f158((int)*(undefined8 *)(iRam200ec278 + 0xf8));
            iVar5 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xa0000000,0x3eb0c6f7)
            ;
            if (iVar5 == 0) goto LAB_0c0d3622;
LAB_0c0d38ea:
            iVar5 = iRam200ec278;
            *(undefined1 *)(iRam200ec278 + 0x5fd) = 1;
            *(undefined8 *)(iVar5 + 0x100) = uVar32;
            *(undefined8 *)(iVar5 + 0xf8) = uVar45;
            *(undefined1 *)(iVar5 + 0x464) = 0;
          }
          uVar33 = FUN_0c36f158((int)*(undefined8 *)(iRam200ec278 + 0x110));
          iVar5 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xa0000000,0x3eb0c6f7);
          if (iVar5 == 0) {
LAB_0c0d366a:
            uVar14 = fusion_center_subscribe_all
                               (*(undefined4 *)(iRam200ec278 + 0x108),
                                *(undefined4 *)(iRam200ec278 + 0x10c),0,0x40590000);
            uVar33 = FUN_0c36f158(uVar14);
            iVar5 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xa0000000,0x3eb0c6f7)
            ;
            if (iVar5 != 0) goto LAB_0c0d3920;
          }
          else {
            uVar33 = FUN_0c36f158((int)*(undefined8 *)(iRam200ec278 + 0x108));
            iVar5 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xa0000000,0x3eb0c6f7)
            ;
            if (iVar5 == 0) goto LAB_0c0d366a;
LAB_0c0d3920:
            iVar5 = iRam200ec278;
            *(undefined8 *)(iRam200ec278 + 0x110) = uVar32;
            *(undefined8 *)(iVar5 + 0x108) = uVar45;
          }
          uVar33 = *(undefined8 *)(iRam200ec278 + 0x108);
          iVar5 = FUN_0c0d88e8((int)*(undefined8 *)(iRam200ec278 + 0x110),
                               (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x110) >> 0x20),
                               (int)uVar33,(int)((ulonglong)uVar33 >> 0x20),fStack_e8,uVar15,
                               fStack_f0,&fStack_d0,&fStack_c8);
          uVar14 = uStack_cc;
          fVar44 = fStack_d0;
          iVar4 = iRam200ec278;
          if (iVar5 != 0) {
            uVar14 = 0x52f;
            goto LAB_0c0d37ec;
          }
          iVar5 = FUN_0c67e3cc(fStack_d0,uStack_cc,0,0x40490000);
          if (((iVar5 != 0) && (iVar4 != 0)) && (*(char *)(iVar4 + 0x618) == '\0')) {
            *(undefined4 *)(iVar4 + 0x38) = 0;
            *(undefined4 *)(iVar4 + 0x3c) = 0;
            *(undefined4 *)(iVar4 + 0x30) = 0;
            *(undefined4 *)(iVar4 + 0x34) = 0;
            *(undefined4 *)(iVar4 + 0x110) = 0;
            *(undefined4 *)(iVar4 + 0x114) = 0;
            *(undefined4 *)(iVar4 + 0x108) = 0;
            *(undefined4 *)(iVar4 + 0x10c) = 0;
            *(undefined2 *)(iVar4 + 0x464) = 0;
          }
          if ((*(char *)(iVar4 + 0x28) != '\0') && (*(char *)(iVar4 + 0x618) != '\0')) {
            *(undefined1 *)(iVar4 + 0x618) = 5;
          }
          fVar37 = *(float *)(iVar4 + 0x614);
          uVar12 = in_fpscr & 0xfffffff | (uint)(fVar37 < 1.5) << 0x1f |
                   (uint)(fVar37 == 1.5) << 0x1e;
          in_fpscr = uVar12 | (uint)NAN(fVar37) << 0x1c;
          bVar29 = (byte)(uVar12 >> 0x18);
          uStack_130 = CONCAT44(uStack_130._4_4_,(undefined4)uStack_130);
          if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar33 = FUN_0c67ddfc(*(float *)(iVar4 + 0x24) / 30.0);
            iVar5 = FUN_0c67e3cc(fVar44,uVar14,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
            uVar46 = uStack_e0;
            if (iVar5 == 0) {
              iVar5 = FUN_0c67e3cc(fVar44,uVar14,0,0x40240000);
              uStack_130 = CONCAT44(uStack_130._4_4_,(undefined4)uStack_130);
              if ((iVar5 == 0) ||
                 (uVar46 = uStack_e0, uStack_130 = CONCAT44(uStack_130._4_4_,(undefined4)uStack_130)
                 , -1 < *(char *)(iVar4 + 0x464))) goto LAB_0c0d47c2;
            }
            uStack_e0._4_4_ = (undefined4)((ulonglong)uVar46 >> 0x20);
            uStack_130 = CONCAT44(uStack_130._4_4_,(undefined4)uStack_130);
            if ((*(char *)(iVar4 + 0x5fd) != '\0') &&
               (uStack_130 = CONCAT44(uStack_130._4_4_,(undefined4)uStack_130),
               *(byte *)(iVar4 + 0x618) < 5)) {
              if (*(char *)(iVar4 + 0x464) < '\x1e') {
                *(char *)(iVar4 + 0x464) = *(char *)(iVar4 + 0x464) + '\x01';
              }
              uVar33 = *(undefined8 *)(iVar4 + 0xf8);
              uVar47 = *(undefined8 *)(iVar4 + 0x100);
              uStack_e0 = uVar46;
              FUN_0c0d8bb0((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),(int)uVar33,
                           (int)((ulonglong)uVar33 >> 0x20),fStack_e8,uVar15,fStack_f0,&fStack_100,
                           &fStack_fc);
              iVar4 = iRam200ec278;
              uVar12 = (uint)*(byte *)(iRam200ec278 + 0x464);
              while( true ) {
                uVar12 = (uint)(char)((char)uVar12 + -1);
                uStack_160 = CONCAT44(uStack_160._4_4_,uVar12);
                if (uVar12 == 0) break;
                iVar5 = iVar4 + uVar12 * 4;
                *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x114);
                *(undefined4 *)(iVar5 + 400) = *(undefined4 *)(iVar5 + 0x18c);
                *(undefined4 *)(iVar5 + 0x208) = *(undefined4 *)(iVar5 + 0x204);
                *(undefined4 *)(iVar5 + 0x280) = *(undefined4 *)(iVar5 + 0x27c);
                *(undefined4 *)(iVar5 + 0x2f8) = *(undefined4 *)(iVar5 + 0x2f4);
              }
              fVar44 = (float)FUN_0c67e49c(fStack_d0,uStack_cc);
              pfVar17 = (float *)(iVar4 + 0x460);
              fVar37 = fVar44 + *pfVar17;
              uVar12 = in_fpscr & 0xfffffff | (uint)(fVar37 < 50.0) << 0x1f |
                       (uint)(fVar37 == 50.0) << 0x1e;
              in_fpscr = uVar12 | (uint)NAN(fVar37) << 0x1c;
              bVar29 = (byte)(uVar12 >> 0x18);
              *pfVar17 = fVar37;
              if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                if (*(char *)(iVar4 + 0x465) < '\x14') {
                  *(char *)(iVar4 + 0x465) = *(char *)(iVar4 + 0x465) + '\x01';
                }
                *pfVar17 = 0.0;
                uVar12 = (uint)*(byte *)(iVar4 + 0x465);
                while (uVar12 = (uint)(char)((char)uVar12 + -1), uVar12 != 0) {
                  iVar5 = iVar4 + uVar12 * 4;
                  *(undefined4 *)(iVar5 + 0x370) = *(undefined4 *)(iVar5 + 0x36c);
                  *(undefined4 *)(iVar5 + 0x3c0) = *(undefined4 *)(iVar5 + 0x3bc);
                  *(undefined4 *)(iVar5 + 0x410) = *(undefined4 *)(iVar5 + 0x40c);
                }
                *(float *)(iVar4 + 0x370) = fStack_100;
                *(float *)(iVar4 + 0x3c0) = fStack_fc;
                *(float *)(iVar4 + 0x410) = fVar6;
              }
              *(float *)(iVar4 + 0x118) = fStack_100;
              *(float *)(iVar4 + 0x208) = fVar44;
              *(float *)(iVar4 + 400) = fStack_fc;
              uVar14 = FUN_0c67e49c(fStack_c8,uStack_c4);
              *(float *)(iVar4 + 0x2f8) = fVar6;
              *(undefined4 *)(iVar4 + 0x280) = uVar14;
              fVar44 = fVar44 + *(float *)(iVar4 + 0x5f8);
              iVar5 = (uint)(0.0 < fVar44 / 100.0) * (int)(fVar44 / 100.0);
              *(float *)(iVar4 + 0x5f8) = fVar44;
              uStack_158 = CONCAT44(uStack_158._4_4_,iVar5);
              uVar31 = uStack_158;
              uStack_158._0_1_ = (byte)iVar5;
              if (((*(byte *)(iVar4 + 0x660) < (byte)uStack_158) &&
                  (*(char *)(iVar4 + 0x659) == '\0')) &&
                 (uVar12 = in_fpscr & 0xfffffff | (uint)(fVar44 < 200.0) << 0x1f |
                           (uint)(fVar44 == 200.0) << 0x1e,
                 in_fpscr = uVar12 | (uint)NAN(fVar44) << 0x1c, bVar29 = (byte)(uVar12 >> 0x18),
                 !(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
                *(byte *)(iVar4 + 0x660) = (byte)uStack_158;
                uStack_158 = uVar31;
                iVar5 = FUN_0c0d9aa0();
                uVar31 = uStack_158;
                if (iVar5 != 0) {
                  uVar14 = 0x562;
                  goto LAB_0c0d37ec;
                }
              }
              uStack_158 = uVar31;
              iVar5 = iRam200ec278;
              uVar46 = uStack_e0;
              if (*(char *)(iRam200ec278 + 0x464) < '\x1e') {
                if ('\x18' < *(char *)(iRam200ec278 + 0x464)) {
                  fVar44 = *(float *)(iRam200ec278 + 0x5f8);
                  uVar12 = in_fpscr & 0xfffffff | (uint)(fVar44 < 400.0) << 0x1f |
                           (uint)(fVar44 == 400.0) << 0x1e;
                  in_fpscr = uVar12 | (uint)NAN(fVar44) << 0x1c;
                  bVar29 = (byte)(uVar12 >> 0x18);
                  if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_0c0d3bae;
                }
              }
              else {
LAB_0c0d3bae:
                if (*(byte *)(iRam200ec278 + 0x618) < 5) {
                  uVar46 = 0x40f86a0000000000;
                  iStack_124 = iVar4 + 0x508;
                  *(undefined4 *)(iRam200ec278 + 0x578) = 0;
                  *(undefined4 *)(iVar5 + 0x57c) = 0;
                  fVar44 = 0.0;
                  *(undefined1 *)(iVar4 + 0x544) = 0;
                  *(undefined1 *)(iVar5 + 0x4a4) = 0;
                  *(undefined1 *)(iVar5 + 0x4f4) = 0;
                  uStack_158 = uStack_158 & 0xffffffff00000000;
                  uStack_138 = *(byte *)(iVar5 + 0x464) - 1 & 0xff;
                  iStack_128 = 0;
                  iStack_134 = 0;
                  pfVar17 = (float *)(iVar4 + (uStack_138 + 0x82) * 4);
                  while( true ) {
                    iVar16 = iRam200ec278;
                    if (uStack_138 == 0) break;
                    FUN_0c0cd940(pfVar17[0x1d] - pfVar17[0x1e]);
                    extraout_s0_00 = (float)uVar47;
                    FUN_0c36f174(extraout_s0_00 / pfVar17[-1]);
                    FUN_0c0cd940(*(float *)(iStack_124 + 0x28) - pfVar17[0x1d]);
                    FUN_0c36f174();
                    iVar5 = iRam200ec278;
                    fVar44 = fVar44 + extraout_s0_00;
                    fVar37 = 80.96 / *(float *)(iRam200ec278 + 0x20);
                    uVar12 = in_fpscr & 0xfffffff;
                    if (extraout_s0_00 == fVar37 ||
                        extraout_s0_00 < fVar37 != (NAN(extraout_s0_00) || NAN(fVar37))) {
                      iVar16 = (int)(char)((char)uStack_158 + '\x01');
                      uStack_158 = CONCAT44(uStack_158._4_4_,iVar16);
                      if (iVar16 < 2) goto LAB_0c0d3cf2;
                      iStack_134 = 0;
                    }
                    else {
                      iStack_134 = (int)(char)((char)iStack_134 + '\x01');
                      uStack_158 = (ulonglong)uStack_158._4_4_ << 0x20;
LAB_0c0d3cf2:
                      if (2 < iStack_134) {
                        iStack_128 = 1;
                      }
                    }
                    in_fpscr = uVar12 | (uint)(extraout_s0_00 < 0.75) << 0x1f |
                               (uint)(extraout_s0_00 == 0.75) << 0x1e |
                               (uint)(0.75 <= extraout_s0_00) << 0x1d;
                    if (((int)in_fpscr < 0) ||
                       ((in_fpscr = uVar12 | (uint)(extraout_s0_00 < 1.0) << 0x1f |
                                    (uint)(extraout_s0_00 == 1.0) << 0x1e |
                                    (uint)(1.0 <= extraout_s0_00) << 0x1d, (int)in_fpscr < 0 &&
                        (in_fpscr = uVar12 | (uint)(extraout_s0_00 < 10.0) << 0x1f |
                                    (uint)(extraout_s0_00 == 10.0) << 0x1e |
                                    (uint)(10.0 <= extraout_s0_00) << 0x1d, (int)in_fpscr < 0)))) {
                      cVar18 = *(char *)(iVar4 + 0x544);
                      if (4 < cVar18) goto LAB_0c0d3d80;
                      *(char *)(iVar4 + 0x544) = cVar18 + '\x01';
                      iVar16 = iVar4 + cVar18 * 4;
                      iVar5 = iVar5 + uStack_138 * 4;
                      *(undefined4 *)(iVar16 + 0x508) = *(undefined4 *)(iVar5 + 0x118);
                      *(undefined4 *)(iVar16 + 0x51c) = *(undefined4 *)(iVar5 + 400);
                      *(undefined4 *)(iVar16 + 0x530) = *(undefined4 *)(iVar5 + 0x280);
                    }
                    else {
                      if ('\x02' < *(char *)(iVar4 + 0x544)) {
LAB_0c0d3d80:
                        if (*(char *)(iRam200ec278 + 0x4a4) == '\0') {
                          func_0x0c4c8db0(iRam200ec278 + 0x468,iStack_124,0x50);
                          iStack_128 = 0;
                        }
                        else if ((*(char *)(iRam200ec278 + 0x4f4) == '\0') && (iStack_128 != 0)) {
                          iVar5 = FUN_0c0d85b8(iRam200ec278 + 0x468);
                          if (iVar5 != 0) {
                            uVar14 = 0x596;
                            goto LAB_0c0d37ec;
                          }
                          iVar5 = FUN_0c0d85b8(iStack_124);
                          if (iVar5 != 0) {
                            uVar14 = 0x598;
                            goto LAB_0c0d37ec;
                          }
                          uVar33 = *(undefined8 *)(iVar4 + 0x548);
                          uStack_148 = FUN_0c0d8268((int)*(undefined8 *)(iRam200ec278 + 0x4a8),
                                                    (int)((ulonglong)
                                                          *(undefined8 *)(iRam200ec278 + 0x4a8) >>
                                                         0x20),(int)uVar33);
                          uVar47 = FUN_0c36f158();
                          iVar5 = FUN_0c67e390((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),
                                               0x80000000,0x3ee4f8b5);
                          if (iVar5 == 0) {
                            FUN_0c67db3c(*(undefined4 *)(iRam200ec278 + 0x4b0),
                                         *(undefined4 *)(iRam200ec278 + 0x4b4),
                                         *(undefined4 *)(iVar4 + 0x550),
                                         *(undefined4 *)(iVar4 + 0x554));
                            uVar14 = FUN_0c67e49c();
                            FUN_0c36f174(uVar14);
                            uVar48 = FUN_0c67ddfc((int)uVar47);
                            uVar47 = _fusion_async_cb((undefined4)uStack_148,uStack_148._4_4_);
                            uVar14 = fusion_center_subscribe_all
                                               ((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),0,
                                                0x3ff00000);
                            uVar47 = Started(uVar14);
                            _fusion_center_update_image
                                      ((int)uVar48,(int)((ulonglong)uVar48 >> 0x20),(int)uVar47,
                                       (int)((ulonglong)uVar47 >> 0x20));
                            FUN_0c67e49c();
                          }
                          else {
                            FUN_0c67db3c(*(undefined4 *)(iRam200ec278 + 0x4b0),
                                         *(undefined4 *)(iRam200ec278 + 0x4b4),
                                         *(undefined4 *)(iVar4 + 0x550),
                                         *(undefined4 *)(iVar4 + 0x554));
                            uVar14 = FUN_0c67e49c();
                            FUN_0c36f174(uVar14);
                          }
                          iVar5 = iRam200ec278;
                          fVar37 = (float)uVar47;
                          fVar43 = *(float *)(iRam200ec278 + 0x20) * 0.5;
                          uVar12 = in_fpscr & 0xfffffff | (uint)(fVar43 < fVar37) << 0x1f |
                                   (uint)(fVar43 == fVar37) << 0x1e |
                                   (uint)(fVar37 <= fVar43) << 0x1d;
                          if ((int)uVar12 < 0) {
                            func_0x0c4c8db0(iRam200ec278 + 0x4b8,iVar4 + 0x508,0x50);
                            uVar47 = *(undefined8 *)(iVar5 + 0x4a8);
                            uVar46 = *(undefined8 *)(iVar5 + 0x4f8);
                            fVar37 = (float)uVar47;
                            FUN_0c0d81d8(fVar37);
                            FUN_0c0d81d8((int)uVar46);
                            FUN_0c36f174(fVar37 - fVar37);
                            iVar5 = iRam200ec278;
                            if (fVar37 != 90.0 && fVar37 < 90.0 == NAN(fVar37)) {
                              fVar37 = 180.0 - fVar37;
                            }
                            in_fpscr = uVar12 & 0xfffffff | (uint)(fVar37 < 30.0) << 0x1f |
                                       (uint)(fVar37 == 30.0) << 0x1e |
                                       (uint)(30.0 <= fVar37) << 0x1d;
                            if ((int)in_fpscr < 0) {
                              uVar33 = *(undefined8 *)(iRam200ec278 + 0x4f8);
                              uVar46 = FUN_0c0d8268((int)*(undefined8 *)(iRam200ec278 + 0x4a8),
                                                    (int)((ulonglong)
                                                          *(undefined8 *)(iRam200ec278 + 0x4a8) >>
                                                         0x20),(int)uVar33);
                              *(undefined8 *)(iVar5 + 0x568) = uVar46;
                              iVar5 = iRam200ec278;
                              puStack_114 = (undefined8 *)(iRam200ec278 + 0x570);
                              uStack_118 = FUN_0c67e49c(*(undefined4 *)(iRam200ec278 + 0x568),
                                                        *(undefined4 *)(iRam200ec278 + 0x56c));
                              func_0x0c4c8db0(afStack_b0,iVar5 + 0x468,0x50);
                              iVar16 = (int)*(char *)(iVar5 + 0x4a4);
                              if (iVar16 < 2) {
                                uStack_120 = 0;
                              }
                              else {
                                uVar46 = 0;
                                iVar25 = 0;
                                uStack_130 = 0;
                                pfVar7 = afStack_b0;
                                do {
                                  uVar47 = FUN_0c67ddfc(*pfVar7);
                                  uVar47 = fusion_center_subscribe_all
                                                     ((undefined4)uStack_130,uStack_130._4_4_,
                                                      (int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
                                  uStack_130 = uVar47;
                                  uVar47 = FUN_0c67ddfc(pfVar7[5]);
                                  uVar46 = fusion_center_subscribe_all
                                                     ((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),
                                                      (int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
                                  iVar25 = iVar25 + 1;
                                  pfVar7 = pfVar7 + 1;
                                } while (iVar25 < iVar16);
                                uVar47 = FUN_0c67ddfc(uStack_118);
                                uVar47 = _fusion_async_cb((int)uVar47,
                                                          (int)((ulonglong)uVar47 >> 0x20),
                                                          (undefined4)uStack_130,uStack_130._4_4_);
                                uVar46 = FUN_0c67db3c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),
                                                      (int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
                                uVar47 = FUN_0c67ddd8(iVar16);
                                uStack_120 = _fusion_center_update_image
                                                       ((int)uVar46,(int)((ulonglong)uVar46 >> 0x20)
                                                        ,(int)uVar47,
                                                        (int)((ulonglong)uVar47 >> 0x20));
                              }
                              func_0x0c4c8db0(afStack_b0,iVar5 + 0x4b8,0x50);
                              iVar5 = (int)*(char *)(iVar5 + 0x4f4);
                              if (iVar5 < 2) {
                                uVar46 = 0;
                              }
                              else {
                                uVar46 = 0;
                                iVar16 = 0;
                                uStack_130 = 0;
                                pfVar7 = afStack_b0;
                                do {
                                  uVar47 = FUN_0c67ddfc(*pfVar7);
                                  uVar47 = fusion_center_subscribe_all
                                                     ((undefined4)uStack_130,uStack_130._4_4_,
                                                      (int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
                                  uStack_130 = uVar47;
                                  uVar47 = FUN_0c67ddfc(pfVar7[5]);
                                  uVar46 = fusion_center_subscribe_all
                                                     ((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),
                                                      (int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
                                  iVar16 = iVar16 + 1;
                                  pfVar7 = pfVar7 + 1;
                                } while (iVar16 < iVar5);
                                uVar47 = FUN_0c67ddfc(uStack_118);
                                uVar47 = _fusion_async_cb((int)uVar47,
                                                          (int)((ulonglong)uVar47 >> 0x20),
                                                          (undefined4)uStack_130,uStack_130._4_4_);
                                uVar46 = FUN_0c67db3c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),
                                                      (int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
                                uVar47 = FUN_0c67ddd8(iVar5);
                                uVar46 = _fusion_center_update_image
                                                   ((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),
                                                    (int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
                              }
                              uVar14 = (undefined4)((ulonglong)uVar46 >> 0x20);
                              uVar47 = fusion_center_subscribe_all
                                                 ((int)uVar46,uVar14,(undefined4)uStack_120,
                                                  uStack_120._4_4_);
                              uVar47 = _fusion_async_cb((int)uVar47,(int)((ulonglong)uVar47 >> 0x20)
                                                        ,0,0x3fe00000);
                              *puStack_114 = uVar47;
                              uVar14 = FUN_0c67db3c((undefined4)uStack_120,uStack_120._4_4_,
                                                    (int)uVar46,uVar14);
                              uVar46 = FUN_0c36f158(uVar14);
                              uVar47 = _fusion_async_cb((undefined4)uStack_148,uStack_148._4_4_);
                              uVar14 = fusion_center_subscribe_all
                                                 ((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),0,
                                                  0x3ff00000);
                              uVar47 = Started(uVar14);
                              uVar14 = (undefined4)((ulonglong)uVar47 >> 0x20);
                              uVar46 = _fusion_center_update_image
                                                 ((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),
                                                  (int)uVar47,uVar14);
                              iVar5 = iRam200ec278;
                              pfVar7 = (float *)(iRam200ec278 + 0x560);
                              *(undefined8 *)(iRam200ec278 + 0x578) = uVar46;
                              *pfVar7 = fVar37;
                              uVar15 = (undefined4)uStack_148;
                              uVar47 = CONCAT44(uVar14,uVar15);
                              FUN_0c0d81d8(uVar15);
                              *(undefined4 *)(iVar5 + 0x564) = uVar15;
                              iVar5 = iRam200ec278;
                              le_ht(-*(float *)(iRam200ec278 + 0x564) / 57.29578);
                              *(undefined4 *)(iVar5 + 0x558) = uVar15;
                              iVar5 = iRam200ec278;
                              bes_nand_initialize(-*(float *)(iRam200ec278 + 0x564) / 57.29578);
                              *(undefined4 *)(iVar5 + 0x55c) = uVar15;
                            }
                            else {
                              *(undefined1 *)(iRam200ec278 + 0x4a4) = 0;
                              *(undefined1 *)(iVar5 + 0x4f4) = 0;
                              *(undefined1 *)(iVar5 + 0x544) = 0;
                            }
                            uVar46 = FUN_0c67ddfc(fVar37);
                            goto LAB_0c0d3d94;
                          }
                          in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar37 < 10.0) << 0x1f |
                                     (uint)(fVar37 == 10.0) << 0x1e | (uint)(10.0 <= fVar37) << 0x1d
                          ;
                          if ((int)in_fpscr < 0) {
                            iVar16 = FUN_0c67e390((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0,
                                                  0x403e0000);
                            if (iVar16 == 0) goto LAB_0c0d419a;
                          }
                          else {
LAB_0c0d419a:
                            *(undefined1 *)(iVar5 + 0x4a4) = 0;
                          }
                          *(undefined1 *)(iVar5 + 0x4f4) = 0;
                          *(undefined1 *)(iVar5 + 0x544) = 0;
                        }
                      }
LAB_0c0d3d94:
                      *(undefined1 *)(iVar4 + 0x544) = 0;
                    }
                    uStack_138 = uStack_138 - 1;
                    pfVar17 = pfVar17 + -1;
                  }
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar44 < 0.0) << 0x1f |
                             (uint)(fVar44 == 0.0) << 0x1e | (uint)(0.0 <= fVar44) << 0x1d;
                  uVar9 = 0;
                  if ((int)in_fpscr < 0) {
                    uVar9 = 2;
                  }
                  fVar44 = *(float *)(iRam200ec278 + 0x20);
                  if (-1 < (int)in_fpscr) {
                    uVar9 = 1;
                  }
                  *(undefined1 *)(iRam200ec278 + 0x5fc) = uVar9;
                  uVar14 = *(undefined4 *)(iVar16 + 0x578);
                  uVar15 = *(undefined4 *)(iVar16 + 0x57c);
                  uVar46 = FUN_0c67ddfc(fVar44 - 30.0);
                  iVar5 = FUN_0c67e3cc(uVar14,uVar15,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
                  uVar46 = uStack_e0;
                  if (iVar5 != 0) {
                    uVar46 = FUN_0c67ddfc(fVar44 + 30.0);
                    iVar5 = FUN_0c67e390(uVar14,uVar15,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20))
                    ;
                    uVar46 = uStack_e0;
                    if (iVar5 != 0) {
                      uVar14 = (undefined4)((ulonglong)uVar47 >> 0x20);
                      iVar5 = FUN_0c0d8538((int)*(undefined8 *)(iVar16 + 0x558),iVar16 + 0x118,
                                           iVar16 + 400,*(undefined1 *)(iVar16 + 0x464));
                      if (iVar5 == 0) {
                        fStack_f8 = 0.0;
                        fStack_f4 = (float)FUN_0c67e49c(*(undefined4 *)(iVar16 + 0x570),
                                                        *(undefined4 *)(iVar16 + 0x574));
                        fVar44 = (float)*(undefined8 *)(iVar16 + 0x558);
                        iVar5 = FUN_0c0d8538(fVar44,&fStack_f8,&fStack_f4,1);
                        if (iVar5 == 0) {
                          fVar43 = -1e+06;
                          iVar5 = (int)*(char *)(iVar16 + 0x464);
                          pfVar17 = (float *)(iVar16 + (iVar5 + 0x46) * 4);
                          fVar37 = 1e+06;
                          while (iVar5 = iVar5 + -1, 0 < iVar5) {
                            pfVar17 = pfVar17 + -1;
                            fVar35 = *pfVar17;
                            in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar35 < fVar37) << 0x1f |
                                       (uint)(fVar35 == fVar37) << 0x1e |
                                       (uint)(fVar37 <= fVar35) << 0x1d;
                            bVar28 = fVar35 < fVar43 == (NAN(fVar35) || NAN(fVar43));
                            fVar43 = (float)((uint)(fVar35 != fVar43 && bVar28) * (int)fVar35 +
                                            (uint)(fVar35 == fVar43 || !bVar28) * (int)fVar43);
                            if ((int)in_fpscr < 0) {
                              fVar37 = fVar35;
                            }
                          }
                          fVar38 = fVar43 - fVar37;
                          *(float *)(iVar16 + 0x580) = fVar38;
                          fVar40 = *(float *)(iVar16 + 0x20) + 84.39;
                          fVar35 = fVar40 - 35.0;
                          uVar12 = in_fpscr & 0xfffffff;
                          uVar30 = uVar12 | (uint)(fVar38 < fVar35) << 0x1f |
                                   (uint)(fVar38 == fVar35) << 0x1e;
                          in_fpscr = uVar30 | (uint)(NAN(fVar38) || NAN(fVar35)) << 0x1c;
                          bVar29 = (byte)(uVar30 >> 0x18);
                          uVar46 = *(undefined8 *)(iVar16 + 0x558);
                          if (!(bool)(bVar29 >> 6 & 1) &&
                              bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                            fVar40 = fVar40 + 35.0;
                            in_fpscr = uVar12 | (uint)(fVar38 < fVar40) << 0x1f |
                                       (uint)(fVar38 == fVar40) << 0x1e |
                                       (uint)(fVar40 <= fVar38) << 0x1d;
                            if ((int)in_fpscr < 0) {
                              uVar47 = FUN_0c67ddfc(fVar38);
                              uVar48 = fusion_center_subscribe_all
                                                 (*(undefined4 *)(iVar16 + 0x578),
                                                  *(undefined4 *)(iVar16 + 0x57c),0,0x403e0000);
                              iVar5 = FUN_0c67e3cc((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),
                                                   (int)uVar48,(int)((ulonglong)uVar48 >> 0x20));
                              if (iVar5 != 0) {
                                uStack_e0._0_4_ = (fVar43 + fVar37) * 0.5;
                                fStack_d8 = fStack_f4;
                                iVar5 = FUN_0c0d8566((int)uVar46,&uStack_e0,&fStack_d8,1);
                                if (iVar5 == 0) {
                                  if (*(char *)(iVar16 + 0x618) == '\0') {
                                    *(float *)(iVar16 + 0x584) = (float)uStack_e0;
                                    *(float *)(iVar16 + 0x588) = fStack_d8;
                                    cVar18 = '\x01';
                                    *(undefined4 *)(iVar16 + 0x590) =
                                         *(undefined4 *)(iVar16 + 0x568);
                                    *(undefined4 *)(iVar16 + 0x594) =
                                         *(undefined4 *)(iVar16 + 0x56c);
                                  }
                                  else {
                                    fVar37 = *(float *)(iVar16 + 0x604) - fStack_d8;
                                    fVar43 = *(float *)(iVar16 + 0x600) - (float)uStack_e0;
                                    FUN_0c36f0d8(fVar37 * fVar37 + fVar43 * fVar43);
                                    iVar5 = iRam200ec278;
                                    uVar12 = in_fpscr & 0xfffffff | (uint)(fVar44 < 20.0) << 0x1f |
                                             (uint)(fVar44 == 20.0) << 0x1e |
                                             (uint)(20.0 <= fVar44) << 0x1d;
                                    cVar18 = (int)uVar12 < 0;
                                    if ((bool)cVar18) {
                                      fVar37 = (float)*(byte *)(iRam200ec278 + 0x618);
                                      fVar43 = (float)(longlong)
                                                      (int)(*(byte *)(iRam200ec278 + 0x618) + 1);
                                      *(float *)(iRam200ec278 + 0x584) =
                                           ((float)uStack_e0 +
                                           *(float *)(iRam200ec278 + 0x600) * fVar37) / fVar43;
                                      *(float *)(iVar5 + 0x588) =
                                           (fStack_d8 + fVar37 * *(float *)(iVar5 + 0x604)) / fVar43
                                      ;
                                    }
                                    uVar46 = *(undefined8 *)(iRam200ec278 + 0x568);
                                    uVar14 = FUN_0c67ddfc(*(undefined4 *)(iRam200ec278 + 0x608));
                                    FUN_0c0d81d8(uVar14);
                                    FUN_0c0d81d8((int)uVar46);
                                    FUN_0c36f174(fVar44 - fVar44);
                                    iVar5 = iRam200ec278;
                                    in_fpscr = uVar12 & 0xfffffff | (uint)(fVar44 < 30.0) << 0x1f |
                                               (uint)(fVar44 == 30.0) << 0x1e |
                                               (uint)(30.0 <= fVar44) << 0x1d;
                                    if ((int)in_fpscr < 0) {
                                      fVar44 = *(float *)(iRam200ec278 + 0x560);
                                      fVar37 = *(float *)(iRam200ec278 + 0x60c);
                                      in_fpscr = uVar12 & 0xfffffff |
                                                 (uint)(fVar44 < fVar37) << 0x1f |
                                                 (uint)(fVar44 == fVar37) << 0x1e |
                                                 (uint)(fVar37 <= fVar44) << 0x1d;
                                      if ((int)in_fpscr < 0) {
                                        puVar8 = (undefined4 *)(iRam200ec278 + 0x56c);
                                        cVar18 = '\x02';
                                        *(undefined4 *)(iRam200ec278 + 0x590) =
                                             *(undefined4 *)(iRam200ec278 + 0x568);
                                        *(undefined4 *)(iVar5 + 0x594) = *puVar8;
                                      }
                                    }
                                  }
                                  uVar14 = (undefined4)
                                           ((ulonglong)*(undefined8 *)(iRam200ec278 + 0x590) >> 0x20
                                           );
                                  uVar15 = (undefined4)*(undefined8 *)(iRam200ec278 + 0x590);
                                  FUN_0c0d81d8(uVar15);
                                  iVar5 = FUN_0c0d2690((int)*(undefined8 *)(iRam200ec278 + 0x584),
                                                       uVar14,uVar15,iRam200ec278 + 0x5c8);
                                  if (iVar5 == 0) {
                                    uStack_170 = func_0x0c4c8980(afStack_b0,0,0x10);
                                    iVar5 = iRam200ec278;
                                    func_0x0c4c8db0(&uStack_4c0,iRam200ec278 + 0x118,0x350);
                                    iVar5 = FUN_0c0d9918(*(undefined4 *)(iVar5 + 0x5c8),
                                                         *(undefined4 *)(iVar5 + 0x5cc),
                                                         *(undefined4 *)(iVar5 + 0x5d0),
                                                         *(undefined4 *)(iVar5 + 0x5d4));
                                    fVar44 = afStack_b0[2];
                                    if (iVar5 == 0) {
                                      fVar37 = *(float *)(iRam200ec278 + 0x614) + 0.5;
                                      uVar12 = in_fpscr & 0xfffffff;
                                      in_fpscr = uVar12 | (uint)(afStack_b0[2] < fVar37) << 0x1f |
                                                 (uint)(afStack_b0[2] == fVar37) << 0x1e |
                                                 (uint)(fVar37 <= afStack_b0[2]) << 0x1d;
                                      if ((-1 < (int)in_fpscr) || (cVar18 != '\x01')) {
                                        fVar37 = *(float *)(iRam200ec278 + 0x614) + 2.0;
                                        in_fpscr = uVar12 | (uint)(afStack_b0[2] < fVar37) << 0x1f |
                                                   (uint)(afStack_b0[2] == fVar37) << 0x1e |
                                                   (uint)(fVar37 <= afStack_b0[2]) << 0x1d;
                                        if ((-1 < (int)in_fpscr) || (cVar18 != '\x02'))
                                        goto LAB_0c0d46b4;
                                      }
                                      uVar12 = in_fpscr & 0xfffffff;
                                      in_fpscr = uVar12 | (uint)(afStack_b0[2] < 9.0) << 0x1f |
                                                 (uint)(afStack_b0[2] == 9.0) << 0x1e |
                                                 (uint)(9.0 <= afStack_b0[2]) << 0x1d;
                                      if ((((-1 < (int)in_fpscr) ||
                                           (in_fpscr = uVar12 | (uint)(afStack_b0[1] < 9.0) << 0x1f
                                                       | (uint)(afStack_b0[1] == 9.0) << 0x1e |
                                                       (uint)(9.0 <= afStack_b0[1]) << 0x1d,
                                           -1 < (int)in_fpscr)) ||
                                          (in_fpscr = uVar12 | (uint)(afStack_b0[0] < 9.0) << 0x1f |
                                                      (uint)(afStack_b0[0] == 9.0) << 0x1e |
                                                      (uint)(9.0 <= afStack_b0[0]) << 0x1d,
                                          -1 < (int)in_fpscr)) || ('\x02' < (char)uStack_a4))
                                      goto LAB_0c0d46b4;
                                      if (*(char *)(iRam200ec278 + 0x618) == '\0') {
                                        uVar22 = FUN_0c67e49c(fStack_f0,uStack_ec);
                                        iVar5 = FUN_0c0d8ba8(fStack_e8,uVar14,uVar22);
                                        if (iVar5 != 0) {
                                          uVar14 = 0x608;
                                          goto LAB_0c0d37ec;
                                        }
                                      }
                                      if (*(char *)(iRam200ec278 + 0x659) == '\0') {
                                        iVar5 = FUN_0c0d9aa0(*(undefined4 *)(iRam200ec278 + 0x5f8));
                                        if (iVar5 != 0) {
                                          uVar14 = 0x60c;
                                          goto LAB_0c0d37ec;
                                        }
                                      }
                                      iVar5 = iRam200ec278;
                                      if (*(char *)(iRam200ec278 + 0x659) == '\0') {
                                        uVar24 = *(undefined4 *)(iRam200ec278 + 0x584);
                                        *(undefined4 *)(iRam200ec278 + 0x600) = uVar24;
                                        *(undefined4 *)(iVar5 + 0x604) =
                                             *(undefined4 *)(iVar5 + 0x588);
                                        uVar22 = FUN_0c67e49c(*(undefined4 *)(iVar5 + 0x590),
                                                              *(undefined4 *)(iVar5 + 0x594));
                                        *(undefined4 *)(iVar5 + 0x608) = uVar22;
                                        *(undefined4 *)(iVar5 + 0x60c) =
                                             *(undefined4 *)(iVar5 + 0x560);
                                        *(undefined4 *)(iVar5 + 0x610) = uVar15;
                                        *(float *)(iVar5 + 0x614) = fVar44;
                                        *(char *)(iVar5 + 0x618) = *(char *)(iVar5 + 0x618) + '\x01'
                                        ;
                                        iVar5 = FUN_0c0d2690(uVar24,uVar14,uVar15,iVar5 + 0x598);
                                        iVar4 = iRam200ec278;
                                        if (iVar5 != 0) {
                                          uVar14 = 0x619;
                                          goto LAB_0c0d37ec;
                                        }
                                        *(undefined1 *)(iRam200ec278 + 0x29) = 1;
                                        *(char *)(iVar4 + 0x2a) = *(char *)(iVar4 + 0x2a) + '\x01';
                                        uVar15 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x604));
                                        uVar22 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x600));
                                        in_d2 = *(undefined8 *)(iVar4 + 0x100);
                                        FUN_0c0d8c40(uVar22,uVar14,uVar15,
                                                     (int)((ulonglong)uVar33 >> 0x20),(int)in_d2,
                                                     (int)((ulonglong)in_d2 >> 0x20),
                                                     (int)*(undefined8 *)(iVar4 + 0xf8),&fStack_c0,
                                                     &fStack_b8);
                                        uVar46 = FUN_0c67ddfc(*(undefined4 *)(iRam200ec278 + 0x610))
                                        ;
                                        _fusion_async_cb((int)uVar46,
                                                         (int)((ulonglong)uVar46 >> 0x20),0x20000000
                                                         ,0x4166c16c);
                                        uRam200ec270 = FUN_0c67e40c();
                                        _fusion_async_cb(fStack_c0,uStack_bc,0x20000000,0x4166c16c);
                                        uRam200ec268 = FUN_0c67e40c();
                                        _fusion_async_cb(fStack_b8,uStack_b4,0x20000000,0x4166c16c);
                                        uRam200ec26c = FUN_0c67e40c();
                                      }
                                      goto LAB_0c0d46b4;
                                    }
                                    uVar14 = 0x5fd;
                                  }
                                  else {
                                    uVar14 = 0x5fa;
                                  }
                                }
                                else {
                                  uVar14 = 0x5de;
                                }
                                goto LAB_0c0d37ec;
                              }
                            }
                          }
LAB_0c0d46b4:
                          iVar4 = iRam200ec278;
                          uVar15 = (undefined4)*(undefined8 *)(iRam200ec278 + 0x558);
                          uVar47 = CONCAT44(uVar14,uVar15);
                          iVar5 = FUN_0c0d8566(uVar15,iRam200ec278 + 0x118,iRam200ec278 + 400,
                                               *(undefined1 *)(iRam200ec278 + 0x464));
                          if (iVar5 == 0) {
                            *(undefined1 *)(iVar4 + 0x4a4) = 0;
                            *(char *)(iVar4 + 0x464) = *(char *)(iVar4 + 0x464) >> 1;
                            *(undefined1 *)(iVar4 + 0x4f4) = 0;
                            *(undefined1 *)(iVar4 + 0x544) = 0;
                            uVar46 = uStack_e0;
                            goto LAB_0c0d46fa;
                          }
                          uVar14 = 0x633;
                        }
                        else {
                          uVar14 = 0x5d2;
                        }
                      }
                      else {
                        uVar14 = 0x5ce;
                      }
                      goto LAB_0c0d37ec;
                    }
                  }
                }
              }
LAB_0c0d46fa:
              iVar5 = iRam200ec278;
              uStack_e0._4_4_ = (undefined4)((ulonglong)uVar46 >> 0x20);
              fVar44 = *(float *)(iRam200ec278 + 0x410) - *(float *)(iRam200ec278 + 0x5c);
              uVar12 = in_fpscr & 0xfffffff | (uint)(fVar44 < 1000.0) << 0x1f |
                       (uint)(fVar44 == 1000.0) << 0x1e;
              in_fpscr = uVar12 | (uint)NAN(fVar44) << 0x1c;
              bVar29 = (byte)(uVar12 >> 0x18);
              if ((!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                 (*(char *)(iRam200ec278 + 0x618) == '\0')) {
                iVar4 = (int)*(char *)(iRam200ec278 + 0x464);
                if (iVar4 < 1) {
                  iVar4 = 1;
                }
                if (0x1d < iVar4) {
                  iVar4 = 0x1e;
                }
                iVar4 = iRam200ec278 + iVar4 * 4;
                fVar44 = *(float *)(iVar4 + 0x2f4);
                *(float *)(iRam200ec278 + 0x5c) = fVar44;
                uStack_e0 = uVar46;
                uVar14 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x114));
                uVar15 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x18c));
                iVar4 = (int)(char)(*(char *)(iVar5 + 0x465) + -1);
                pfVar17 = (float *)(iVar5 + (iVar4 + 0x105) * 4);
                for (; -1 < iVar4; iVar4 = (int)(char)((char)iVar4 + -1)) {
                  pfVar17 = pfVar17 + -1;
                  fVar37 = *pfVar17;
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar44 < fVar37) << 0x1f |
                             (uint)(fVar44 == fVar37) << 0x1e | (uint)(fVar37 <= fVar44) << 0x1d;
                  if ((int)in_fpscr < 0) {
                    if ((int)uStack_160 == 0) {
                      *(char *)(iVar5 + 0x465) = (char)iVar4 + '\x01';
                    }
                    uStack_160 = CONCAT44(uStack_160._4_4_,1);
                  }
                }
                in_d2 = *(undefined8 *)(iVar5 + 0x100);
                iVar5 = FUN_0c0d8c40(uVar14,(int)((ulonglong)uVar47 >> 0x20),uVar15,
                                     (int)((ulonglong)uVar33 >> 0x20),(int)in_d2,
                                     (int)((ulonglong)in_d2 >> 0x20),
                                     (int)*(undefined8 *)(iVar5 + 0xf8),iVar5 + 0x38,iVar5 + 0x30);
                if (iVar5 != 0) {
                  uVar14 = 0x64d;
                  goto LAB_0c0d37ec;
                }
              }
              iVar5 = iRam200ec278;
              uVar15 = (undefined4)((ulonglong)in_d2 >> 0x20);
              *(undefined8 *)(iRam200ec278 + 0x110) = uVar32;
              *(undefined8 *)(iVar5 + 0x108) = uVar45;
            }
          }
LAB_0c0d47c2:
          iVar5 = iRam200ec278;
          uStack_e0._0_4_ = 0.0;
          fStack_d8 = 0.0;
          fStack_100 = 0.0;
          fStack_f4 = 0.0;
          fStack_d0 = 0.0;
          fStack_104 = 0.0;
          fVar44 = fVar6 - *(float *)(iRam200ec278 + 0x44);
          if (*(char *)(iRam200ec278 + 0x72) == '\0') {
            *(undefined1 *)(iRam200ec278 + 0x72) = *(undefined1 *)(iRam200ec278 + 0x5fc);
          }
          fVar37 = fVar44;
          if (*(char *)(iVar5 + 0x618) != '\0') {
            uVar33 = *(undefined8 *)(iVar5 + 0xf8);
            uVar14 = (undefined4)((ulonglong)*(undefined8 *)(iVar5 + 0x100) >> 0x20);
            uVar22 = (undefined4)((ulonglong)uVar33 >> 0x20);
            iVar5 = FUN_0c0d8bb0((int)*(undefined8 *)(iVar5 + 0x100),uVar14,(int)uVar33,uVar22,
                                 fStack_e8,uVar15,fStack_f0,&fStack_104,&fStack_100);
            iVar4 = iRam200ec278;
            if (iVar5 == 0) {
              puVar20 = (undefined8 *)(iRam200ec278 + 0x598);
              iVar5 = FUN_0c0d8538((int)*puVar20,&fStack_104,&fStack_100,1);
              fVar43 = fStack_104;
              if (iVar5 == 0) {
                fVar35 = (float)*(undefined8 *)(iVar4 + 0x5a0);
                pfVar17 = (float *)FUN_0c0d98be(fVar35,uVar14,(int)*(undefined8 *)(iVar4 + 0x5a8),
                                                uVar22,*(undefined4 *)(iVar4 + 0x5b0),uVar15,
                                                fStack_104);
                pfStack_4b8 = &fStack_f4;
                uStack_4c0 = 1;
                pfStack_4bc = pfVar17;
                FUN_0c0d2a18(fVar43,*(undefined4 *)puVar20,*(undefined4 *)(iVar4 + 0x59c),
                             *(undefined4 *)(iVar4 + 0x5a0),*(undefined4 *)(iVar4 + 0x5a4));
                fVar43 = fStack_f4;
                FUN_0c0d946c(fStack_f4,iRam200ec278 + 0x74,&fStack_d0);
                iVar5 = iRam200ec278;
                fVar38 = *(float *)(iRam200ec278 + 0x58);
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.0) << 0x1f |
                           (uint)(fVar38 == 0.0) << 0x1e | (uint)(0.0 <= fVar38) << 0x1d;
                uVar9 = SUB41(pfVar17,0);
                if ((int)in_fpscr < 0) {
                  uVar33 = *(undefined8 *)(iRam200ec278 + 0xf8);
                  uVar14 = (undefined4)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x100) >> 0x20);
                  iVar5 = FUN_0c0d8bb0((int)*(undefined8 *)(iRam200ec278 + 0x100),uVar14,(int)uVar33
                                       ,(int)((ulonglong)uVar33 >> 0x20),
                                       (int)*(undefined8 *)(iRam200ec278 + 0x38),
                                       (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x38) >> 0x20
                                            ),(int)*(undefined8 *)(iRam200ec278 + 0x30),&fStack_fc,
                                       &fStack_f8);
                  iVar4 = iRam200ec278;
                  if (iVar5 == 0) {
                    fVar38 = (float)*(undefined8 *)(iRam200ec278 + 0x598);
                    iVar5 = FUN_0c0d8538(fVar38,&fStack_fc,&fStack_f8,1);
                    if (iVar5 == 0) {
                      fVar40 = 0.0;
                      for (iVar5 = (int)*(char *)(iVar4 + 0x465); cVar18 = (char)iVar5, -1 < cVar18;
                          iVar5 = iVar5 + -1) {
                        if (*(char *)(iRam200ec278 + 0x465) == cVar18) {
                          fStack_c8 = fStack_fc;
                          fStack_c0 = fStack_f8;
                          iVar4 = iRam200ec278 + (iVar5 + -1) * 4;
                          fStack_b8 = *(float *)(iVar4 + 0x370);
                          afStack_b0[0] = *(float *)(iVar4 + 0x3c0);
                          pfVar7 = afStack_b0;
                          pfVar17 = &fStack_b8;
                        }
                        else if (cVar18 == '\0') {
                          fStack_c8 = *(float *)(iRam200ec278 + 0x370);
                          fStack_c0 = *(float *)(iRam200ec278 + 0x3c0);
                          fStack_b8 = fStack_104;
                          afStack_b0[0] = fStack_100;
                          pfVar7 = &fStack_c0;
                          pfVar17 = &fStack_c8;
                        }
                        else {
                          iVar4 = iRam200ec278 + iVar5 * 4;
                          fStack_c8 = *(float *)(iVar4 + 0x370);
                          fStack_c0 = *(float *)(iVar4 + 0x3c0);
                          iVar4 = iRam200ec278 + (iVar5 + -1) * 4;
                          fStack_b8 = *(float *)(iVar4 + 0x370);
                          afStack_b0[0] = *(float *)(iVar4 + 0x3c0);
                          FUN_0c0d8538((int)*(undefined8 *)(iRam200ec278 + 0x598),&fStack_c8,
                                       &fStack_c0,1);
                          pfVar7 = afStack_b0;
                          pfVar17 = &fStack_b8;
                        }
                        FUN_0c0d8538(fVar38,pfVar17,pfVar7,1);
                        FUN_0c0d2e10(fStack_c8,uVar14,fStack_b8);
                        fVar40 = fVar40 + fVar38;
                      }
                      uVar14 = FUN_0c67ddfc(fVar40 - (*(float *)(iRam200ec278 + 0x48) -
                                                     *(float *)(iRam200ec278 + 0x5c)));
                      uVar33 = FUN_0c36f158(uVar14);
                      uVar14 = 0;
                      iVar5 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x4062c000
                                          );
                      if (iVar5 == 0) {
                        uVar14 = FUN_0c67ddfc(fVar40 - (*(float *)(iRam200ec278 + 0x48) -
                                                       *(float *)(iRam200ec278 + 0x5c)));
                        FUN_0c36f158(uVar14);
                        uVar14 = *(undefined4 *)(iRam200ec278 + 0x48);
                        *(undefined4 *)(iRam200ec278 + 0x58) = uVar14;
                      }
                      else {
                        *(float *)(iRam200ec278 + 0x58) = *(float *)(iRam200ec278 + 0x5c) + fVar40;
                      }
                      iVar5 = iRam200ec278;
                      uVar10 = (undefined1)uVar14;
                      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar43 < 60.0) << 0x1f |
                               (uint)(fVar43 == 60.0) << 0x1e;
                      in_fpscr = uVar12 | (uint)NAN(fVar43) << 0x1c;
                      bVar29 = (byte)(uVar12 >> 0x18);
                      bVar27 = bVar29 >> 7;
                      bVar28 = (bool)(bVar29 >> 6 & 1);
                      bVar29 = (byte)(in_fpscr >> 0x1c) & 1;
                      if (!bVar28 && bVar27 == bVar29) {
                        uVar10 = 2;
                      }
                      *(float *)(iRam200ec278 + 0x50) = *(float *)(iRam200ec278 + 0x50) + fVar44;
                      if (!bVar28 && bVar27 == bVar29) {
                        *(undefined1 *)(iVar5 + 0x8c) = uVar10;
                        uVar10 = 5;
                      }
                      if (!bVar28 && bVar27 == bVar29) {
                        *(undefined1 *)(iVar5 + 0x618) = uVar10;
                      }
                      *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) + fVar44;
                      *(float *)(iVar5 + 0x40) = fVar35;
                      *(undefined1 *)(iVar5 + 0x6c) = uVar9;
                      *(undefined1 *)(iVar5 + 0x6d) = uVar9;
                      *(undefined1 *)(iVar5 + 0x6e) = uVar9;
                      *(float *)(iVar5 + 0x18) = fStack_104;
                      *(undefined8 *)(iVar5 + 8) = uVar32;
                      *(float *)(iVar5 + 0x1c) = fStack_100;
                      *(undefined8 *)(iVar5 + 0x10) = uVar45;
                      *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar5 + 0x72);
                      goto LAB_0c0d4818;
                    }
                    uVar14 = 0x2c2;
                  }
                  else {
                    uVar14 = 0x2c0;
                  }
                }
                else {
                  if (*(char *)(iRam200ec278 + 0x6c) == '\0') {
                    *(undefined1 *)(iRam200ec278 + 1) = 0;
                    *(undefined1 *)(iVar5 + 0x6c) = uVar9;
                    *(undefined1 *)(iVar5 + 0x6d) = uVar9;
                    *(undefined1 *)(iVar5 + 0x6e) = uVar9;
                    *(float *)(iVar5 + 0x40) = fVar35;
                    *(float *)(iVar5 + 0x18) = fStack_104;
                    *(undefined8 *)(iVar5 + 8) = uVar32;
                    *(undefined8 *)(iVar5 + 0x10) = uVar45;
                    *(float *)(iVar5 + 0x1c) = fStack_100;
                  }
                  fVar43 = fVar35;
                  if (((ushort)*(byte *)(iVar5 + 0x2a) == *(ushort *)(iVar5 + 0x70)) ||
                     (*(ushort *)(iVar5 + 0x70) == 0)) {
LAB_0c0d4cc8:
                    if (((*(short *)(iRam200ec278 + 0x6c) == 0x101) &&
                        (*(byte *)(iRam200ec278 + 0x6e) == 1)) && (pfVar17 == (float *)0x3)) {
                      fVar38 = *(float *)(iRam200ec278 + 0x5c4) - 10.0;
                      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar38 < fStack_100) << 0x1f |
                                 (uint)(fVar38 == fStack_100) << 0x1e |
                                 (uint)(fStack_100 <= fVar38) << 0x1d;
                      if ((int)in_fpscr < 0) {
                        afStack_b0[0] = *(float *)(iRam200ec278 + 0x598);
                        afStack_b0[1] = *(float *)(iRam200ec278 + 0x59c);
                        afStack_b0[2] = *(float *)(iRam200ec278 + 0x5a0);
                        uStack_a4 = *(undefined4 *)(iRam200ec278 + 0x5a4);
                        uStack_a0 = *(undefined4 *)(iRam200ec278 + 0x5a8);
                        afStack_9c[0] = *(float *)(iRam200ec278 + 0x5ac);
                        afStack_9c[1] = *(float *)(iRam200ec278 + 0x5b0);
                        afStack_9c[2] = *(float *)(iRam200ec278 + 0x5b4);
                        afStack_9c[3] = *(float *)(iRam200ec278 + 0x5b8);
                        uStack_8c = *(undefined4 *)(iRam200ec278 + 0x5bc);
                        uStack_88 = *(undefined4 *)(iRam200ec278 + 0x5c0);
                        uStack_84 = *(undefined4 *)(iRam200ec278 + 0x5c4);
                        pfStack_4bc = &fStack_f4;
                        uStack_4c0 = (uint)*(byte *)(iRam200ec278 + 0x6e);
                        implemented(fStack_104,afStack_b0[0],afStack_b0[1],afStack_b0[2],uStack_a4);
                        pfVar17 = (float *)0x1;
                        fVar35 = fVar43;
                      }
                    }
                    if (((*(short *)(iRam200ec278 + 0x6c) == 0x303) &&
                        (*(byte *)(iRam200ec278 + 0x6e) == 3)) && (pfVar17 == (float *)0x1)) {
                      fVar38 = *(float *)(iRam200ec278 + 0x5c4) + 10.0;
                      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar38 < fStack_100) << 0x1f |
                               (uint)(fVar38 == fStack_100) << 0x1e;
                      in_fpscr = uVar12 | (uint)(NAN(fVar38) || NAN(fStack_100)) << 0x1c;
                      bVar29 = (byte)(uVar12 >> 0x18);
                      if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                      {
                        afStack_b0[0] = *(float *)(iRam200ec278 + 0x598);
                        afStack_b0[1] = *(float *)(iRam200ec278 + 0x59c);
                        afStack_b0[2] = *(float *)(iRam200ec278 + 0x5a0);
                        uStack_a4 = *(undefined4 *)(iRam200ec278 + 0x5a4);
                        uStack_a0 = *(undefined4 *)(iRam200ec278 + 0x5a8);
                        afStack_9c[0] = *(float *)(iRam200ec278 + 0x5ac);
                        afStack_9c[1] = *(float *)(iRam200ec278 + 0x5b0);
                        afStack_9c[2] = *(float *)(iRam200ec278 + 0x5b4);
                        afStack_9c[3] = *(float *)(iRam200ec278 + 0x5b8);
                        uStack_8c = *(undefined4 *)(iRam200ec278 + 0x5bc);
                        uStack_88 = *(undefined4 *)(iRam200ec278 + 0x5c0);
                        uStack_84 = *(undefined4 *)(iRam200ec278 + 0x5c4);
                        pfStack_4bc = &fStack_f4;
                        uStack_4c0 = (uint)*(byte *)(iRam200ec278 + 0x6e);
                        implemented(fStack_104,afStack_b0[0],afStack_b0[1],afStack_b0[2],uStack_a4);
                        pfVar17 = (float *)0x3;
                        fVar35 = fVar43;
                      }
                    }
                    fVar40 = fStack_104 - *(float *)(iRam200ec278 + 0x18);
                    fVar38 = fStack_100 - *(float *)(iRam200ec278 + 0x1c);
                    FUN_0c36f0d8(fVar38 * fVar38 + fVar40 * fVar40);
                    pfVar7 = (float *)(uint)*(byte *)(iRam200ec278 + 0x6c);
                    fVar38 = fVar43;
                    if (pfVar17 == pfVar7) {
                      FUN_0c36f174(fVar35 - *(float *)(iRam200ec278 + 0x40));
                      fVar37 = fVar43;
                    }
                    else if ((pfVar17 == (float *)((int)pfVar7 + 1U)) ||
                            (pfVar7 == (float *)((int)pfVar17 + 3U))) {
                      pfStack_4bc = (float *)(int)(char)*(byte *)(iRam200ec278 + 0x6c);
                      pfStack_4b8 = &fStack_c0;
                      uStack_4c0 = 2;
                      fVar38 = (float)*(undefined8 *)(iRam200ec278 + 0x18);
                      FUN_0c0d2a18(fVar38,*(undefined4 *)(iRam200ec278 + 0x598),
                                   *(undefined4 *)(iRam200ec278 + 0x59c),
                                   *(undefined4 *)(iRam200ec278 + 0x5a0),
                                   *(undefined4 *)(iRam200ec278 + 0x5a4));
                      fVar37 = fVar35 + fVar38;
                    }
                    else if ((pfVar7 == (float *)((int)pfVar17 + 1U)) ||
                            (pfVar17 == (float *)((int)pfVar7 + 3U))) {
                      pfStack_4b8 = &fStack_c0;
                      uStack_4c0 = 2;
                      pfStack_4bc = pfVar17;
                      FUN_0c0d2a18(fStack_104,*(undefined4 *)(iRam200ec278 + 0x598),
                                   *(undefined4 *)(iRam200ec278 + 0x59c),
                                   *(undefined4 *)(iRam200ec278 + 0x5a0),
                                   *(undefined4 *)(iRam200ec278 + 0x5a4));
                      fVar37 = fVar43 + *(float *)(iRam200ec278 + 0x40);
                    }
                    iVar5 = iRam200ec278;
                    if (*(char *)(iRam200ec278 + 0x8c) == '\x02') {
                      *(float *)(iRam200ec278 + 0x48) = *(float *)(iRam200ec278 + 0x48) + fStack_d0;
                      *(float *)(iVar5 + 0x58) = *(float *)(iVar5 + 0x58) + fStack_d0;
                      *(undefined1 *)(iVar5 + 0x618) = 5;
                      *(float *)(iVar5 + 0x50) = *(float *)(iVar5 + 0x50) + fStack_d0;
                      *(undefined1 *)(iVar5 + 1) = 0;
                      fVar37 = fVar44;
                    }
                    fVar40 = -((fStack_104 - *(float *)(iVar5 + 0x5b0)) *
                              (*(float *)(iVar5 + 0x1c) - *(float *)(iVar5 + 0x5c4))) +
                             (*(float *)(iVar5 + 0x18) - *(float *)(iVar5 + 0x5b0)) *
                             (fStack_100 - *(float *)(iVar5 + 0x5c4));
                    uVar12 = in_fpscr & 0xfffffff;
                    uVar30 = uVar12 | (uint)(fVar43 < 1.0) << 0x1f | (uint)(fVar43 == 1.0) << 0x1e;
                    in_fpscr = uVar30 | (uint)NAN(fVar43) << 0x1c;
                    if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
                      cVar18 = '\x02';
                    }
                    else {
                      cVar18 = '\x01';
                    }
                    bVar29 = (byte)(uVar30 >> 0x18);
                    if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      if ((*(char *)(iVar5 + 1) == cVar18) || (*(char *)(iVar5 + 1) == '\0')) {
                        uVar12 = uVar12 | (uint)(fVar37 < 0.0001) << 0x1f |
                                 (uint)(fVar37 == 0.0001) << 0x1e;
                        in_fpscr = uVar12 | (uint)NAN(fVar37) << 0x1c;
                        bVar29 = (byte)(uVar12 >> 0x18);
                        if (!(bool)(bVar29 >> 6 & 1) &&
                            bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0c0d4f86;
                      }
                      else {
                        uVar12 = uVar12 | (uint)(fVar37 < 8.0) << 0x1f |
                                 (uint)(fVar37 == 8.0) << 0x1e;
                        in_fpscr = uVar12 | (uint)NAN(fVar37) << 0x1c;
                        bVar29 = (byte)(uVar12 >> 0x18);
                        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)
                           ) goto LAB_0c0d4ebc;
LAB_0c0d4f86:
                        fVar43 = *(float *)(iRam200ec278 + 0x58) - *(float *)(iRam200ec278 + 0x50);
                        FUN_0c36f174(fVar43);
                        uVar12 = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.0001) << 0x1f |
                                 (uint)(fVar38 == 0.0001) << 0x1e;
                        in_fpscr = uVar12 | (uint)NAN(fVar38) << 0x1c;
                        bVar29 = (byte)(uVar12 >> 0x18);
                        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)
                           ) {
LAB_0c0d505c:
                          fVar43 = *(float *)(iRam200ec278 + 0x50) + fVar37;
                        }
                        else {
                          FUN_0c36f174(fVar43);
                          uVar12 = in_fpscr & 0xfffffff;
                          in_fpscr = uVar12 | (uint)(fVar38 < 150.0) << 0x1f |
                                     (uint)(fVar38 == 150.0) << 0x1e |
                                     (uint)(150.0 <= fVar38) << 0x1d;
                          if (-1 < (int)in_fpscr) goto LAB_0c0d505c;
                          uVar12 = uVar12 | (uint)(fVar43 < 0.0) << 0x1f |
                                   (uint)(fVar43 == 0.0) << 0x1e;
                          uVar30 = uVar12 | (uint)NAN(fVar43) << 0x1c;
                          bVar29 = (byte)(uVar12 >> 0x18);
                          fVar40 = fVar37;
                          if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)
                             ) {
                            fVar40 = fVar37 * -0.5;
                          }
                          FUN_0c36f174(fVar43);
                          FUN_0c36f174(fVar40);
                          uVar12 = uVar30 & 0xfffffff | 0x40000000;
                          in_fpscr = uVar12 | (uint)NAN(fVar38) << 0x1c;
                          bVar28 = SUB41(uVar12 >> 0x1e,0);
                          bVar29 = (byte)(in_fpscr >> 0x1c) & 1;
                          if (!bVar28 && bVar29 == 0) {
                            fVar40 = fVar37 + fVar40;
                          }
                          fVar43 = extraout_s15;
                          if (!bVar28 && bVar29 == 0) {
                            fVar43 = *(float *)(iRam200ec278 + 0x50);
                          }
                          if (bVar28 || bVar29 != 0) {
                            fVar43 = *(float *)(iRam200ec278 + 0x50) + fVar38;
                          }
                          else {
                            fVar43 = fVar43 + fVar40;
                          }
                        }
                        *(float *)(iRam200ec278 + 0x50) = fVar43;
                      }
                      iVar5 = iRam200ec278;
                      fVar43 = *(float *)(iRam200ec278 + 0x48);
                      puVar1 = (undefined1 *)(iRam200ec278 + 0x6d);
                      *(char *)(iRam200ec278 + 1) = cVar18;
                      *(undefined1 *)(iVar5 + 0x6e) = *puVar1;
                      *(float *)(iVar5 + 0x40) = fVar35;
                      *(undefined1 *)(iVar5 + 0x6d) = *(undefined1 *)(iVar5 + 0x6c);
                      *(char *)(iVar5 + 0x6c) = (char)pfVar17;
                      *(float *)(iVar5 + 0x18) = fStack_104;
                      *(float *)(iVar5 + 0x48) = fVar43 + fVar37;
                      *(undefined8 *)(iVar5 + 8) = uVar32;
                      *(undefined8 *)(iVar5 + 0x10) = uVar45;
                      *(float *)(iVar5 + 0x58) = *(float *)(iVar5 + 0x58) + fVar37;
                      *(float *)(iVar5 + 0x1c) = fStack_100;
                    }
LAB_0c0d4ebc:
                    *(ushort *)(iRam200ec278 + 0x70) = (ushort)*(byte *)(iRam200ec278 + 0x2a);
                    goto LAB_0c0d4818;
                  }
                  uVar33 = *(undefined8 *)(iVar5 + 0xf8);
                  uVar14 = (undefined4)((ulonglong)*(undefined8 *)(iVar5 + 0x100) >> 0x20);
                  uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
                  uVar22 = (undefined4)((ulonglong)*(undefined8 *)(iVar5 + 8) >> 0x20);
                  iVar5 = FUN_0c0d8bb0((int)*(undefined8 *)(iVar5 + 0x100),uVar14,(int)uVar33,uVar15
                                       ,(int)*(undefined8 *)(iVar5 + 8),uVar22,
                                       (int)*(undefined8 *)(iVar5 + 0x10),&uStack_e0,&fStack_d8);
                  iVar4 = iRam200ec278;
                  if (iVar5 == 0) {
                    puVar20 = (undefined8 *)(iRam200ec278 + 0x598);
                    iVar5 = FUN_0c0d8538((int)*puVar20,&uStack_e0,&fStack_d8,1);
                    uVar24 = (float)uStack_e0;
                    if (iVar5 == 0) {
                      fVar43 = (float)*(undefined8 *)(iVar4 + 0x5a0);
                      pfVar7 = (float *)FUN_0c0d98be(fVar43,uVar14,
                                                     (int)*(undefined8 *)(iVar4 + 0x5a8),uVar15,
                                                     *(undefined4 *)(iVar4 + 0x5b0),uVar22,
                                                     (float)uStack_e0);
                      pfStack_4b8 = &fStack_b8;
                      uStack_4c0 = 1;
                      pfStack_4bc = pfVar7;
                      FUN_0c0d2a18(uVar24,*(undefined4 *)puVar20,*(undefined4 *)(iVar4 + 0x59c),
                                   *(undefined4 *)(iVar4 + 0x5a0),*(undefined4 *)(iVar4 + 0x5a4));
                      iVar5 = iRam200ec278;
                      *(float *)(iRam200ec278 + 0x40) = fVar43;
                      *(char *)(iVar5 + 0x6c) = (char)pfVar7;
                      *(float *)(iVar5 + 0x18) = (float)uStack_e0;
                      *(float *)(iVar5 + 0x1c) = fStack_d8;
                      goto LAB_0c0d4cc8;
                    }
                    uVar14 = 0x30c;
                  }
                  else {
                    uVar14 = 0x30a;
                  }
                }
              }
              else {
                uVar14 = 0x2ba;
              }
            }
            else {
              uVar14 = 0x2b8;
            }
LAB_0c0d487e:
            connected(2,iVar5,uVar14);
            uVar14 = 0x66e;
            goto LAB_0c0d37fa;
          }
          *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) + fVar44;
          *(float *)(iVar5 + 0x50) = *(float *)(iVar5 + 0x50) + fVar44;
LAB_0c0d4818:
          FUN_0c67e49c((undefined4)uStack_110,uStack_110._4_4_);
          uVar14 = FUN_0c67ddfc();
          uVar33 = *(undefined8 *)(iRam200ec278 + 0xf0);
          uVar15 = (undefined4)((ulonglong)*(undefined8 *)(iRam200ec278 + 0xe8) >> 0x20);
          iVar5 = FUN_0c0d2ab0((int)*(undefined8 *)(iRam200ec278 + 0xe8),uVar15,(int)uVar33,
                               (int)((ulonglong)uVar33 >> 0x20),uVar14,afStack_b0);
          fVar35 = afStack_b0[1];
          fVar43 = afStack_b0[0];
          iVar4 = iRam200ec278;
          if (iVar5 != 0) {
            connected(2,iVar5,0x255);
            uVar14 = 0x359;
            goto LAB_0c0d487e;
          }
          fVar40 = *(float *)(iRam200ec278 + 0x50);
          uVar46 = FUN_0c67ddfc(fVar40 - *(float *)(iRam200ec278 + 0x54));
          uVar46 = fusion_center_subscribe_all
                             ((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),fVar43,fVar35);
          uVar47 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x60));
          uVar46 = FUN_0c67db3c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),(int)uVar47,
                                (int)((ulonglong)uVar47 >> 0x20));
          uVar47 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 100));
          fusion_center_subscribe_all
                    ((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),(int)uVar47,
                     (int)((ulonglong)uVar47 >> 0x20));
          fVar38 = (float)FUN_0c67e49c();
          uVar12 = in_fpscr & 0xfffffff;
          uVar30 = uVar12 | (uint)(fVar38 < 0.0) << 0x1f | (uint)(fVar38 == 0.0) << 0x1e;
          in_fpscr = uVar30 | (uint)NAN(fVar38) << 0x1c;
          bVar29 = (byte)(uVar30 >> 0x18);
          *(float *)(iVar4 + 100) = fVar38;
          if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar36 = *(float *)(iVar4 + 0x68);
            fVar39 = (fVar36 - 10.0) / *(float *)(iVar4 + 0x24);
            fVar39 = (float)((uint)(0.0 < fVar39) * (int)fVar39 + 1) * *(float *)(iVar4 + 0x24);
            fVar41 = (fVar36 - 10.0) / 1000.0;
            fVar34 = fVar38 + fVar36;
            fVar42 = (float)((uint)(0.0 < fVar41) * (int)fVar41 + 1) * 1000.0;
            fVar41 = fVar39 + 4.0;
            uVar30 = uVar12 | (uint)(fVar34 < fVar41) << 0x1f | (uint)(fVar34 == fVar41) << 0x1e |
                     (uint)(fVar41 <= fVar34) << 0x1d;
            bVar28 = false;
            if ((int)uVar30 < 0) {
              fVar41 = fVar39 - 4.0;
              uVar12 = uVar12 | (uint)(fVar34 < fVar41) << 0x1f | (uint)(fVar34 == fVar41) << 0x1e;
              uVar30 = uVar12 | (uint)(NAN(fVar34) || NAN(fVar41)) << 0x1c;
              bVar29 = (byte)(uVar12 >> 0x18);
              if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
                bVar28 = false;
              }
              else {
                bVar28 = true;
              }
            }
            fVar41 = fVar42 + 2.0;
            in_fpscr = uVar30 & 0xfffffff | (uint)(fVar34 < fVar41) << 0x1f |
                       (uint)(fVar34 == fVar41) << 0x1e | (uint)(fVar41 <= fVar34) << 0x1d;
            if ((int)in_fpscr < 0) {
              if (!bVar28) {
                fVar39 = fVar42 - 2.0;
                uVar12 = uVar30 & 0xfffffff | (uint)(fVar34 < fVar39) << 0x1f |
                         (uint)(fVar34 == fVar39) << 0x1e;
                in_fpscr = uVar12 | (uint)(NAN(fVar34) || NAN(fVar39)) << 0x1c;
                bVar29 = (byte)(uVar12 >> 0x18);
                fVar39 = fVar42;
                if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                goto LAB_0c0d5168;
              }
            }
            else if (!bVar28) {
LAB_0c0d5168:
              *(float *)(iVar4 + 0x68) = fVar34;
              *(undefined4 *)(iVar4 + 100) = 0;
              goto LAB_0c0d576e;
            }
            fVar39 = fVar39 - fVar36;
            uVar12 = in_fpscr & 0xfffffff | (uint)(fVar39 < 0.0) << 0x1f |
                     (uint)(fVar39 == 0.0) << 0x1e;
            in_fpscr = uVar12 | (uint)NAN(fVar39) << 0x1c;
            bVar29 = (byte)(uVar12 >> 0x18);
            if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              *(float *)(iVar4 + 0x68) = fVar36 + fVar39;
              *(float *)(iVar4 + 100) = fVar38 - fVar39;
            }
          }
LAB_0c0d576e:
          uVar14 = FUN_0c67e49c(fVar43,fVar35);
          *(float *)(iVar4 + 0x54) = fVar40;
          *(undefined4 *)(iVar4 + 0x60) = uVar14;
          if ((*(char *)(iVar4 + 0x618) == '\0') || (*(char *)(iVar4 + 0x8c) != '\x01')) {
            fVar37 = 1.0;
          }
          else {
            uVar12 = in_fpscr & 0xfffffff;
            uVar30 = uVar12 | (uint)(fVar44 < 0.0001) << 0x1f | (uint)(fVar44 == 0.0001) << 0x1e;
            in_fpscr = uVar30 | (uint)NAN(fVar44) << 0x1c;
            bVar29 = (byte)(uVar30 >> 0x18);
            if (((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) ||
               (uVar12 = uVar12 | (uint)(fVar37 < 0.0001) << 0x1f | (uint)(fVar37 == 0.0001) << 0x1e
               , in_fpscr = uVar12 | (uint)NAN(fVar37) << 0x1c, bVar29 = (byte)(uVar12 >> 0x18),
               (bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
              fVar37 = 0.0;
            }
            else {
              fVar37 = fVar37 / fVar44;
            }
          }
          *(float *)(iVar4 + 0x44) = fVar6;
          *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 0x48);
          if (*(char *)(iVar4 + 0x29) == '\0') {
            iVar5 = FUN_0c0d9cd0(fStack_e8,uVar15,fStack_f0,&fStack_c0,&fStack_c8,&cStack_105);
            if (iVar5 != 0) {
              uVar14 = 0x676;
              goto LAB_0c0d51aa;
            }
LAB_0c0d51b4:
            fVar6 = *(float *)(iRam200ec278 + 0x5c);
            in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar6 < 5.0) << 0x1f |
                       (uint)(fVar6 == 5.0) << 0x1e | (uint)(5.0 <= fVar6) << 0x1d;
            uVar33 = *(undefined8 *)(iRam200ec278 + 0x30);
            if ((int)in_fpscr < 0) {
              fVar6 = 0.0;
            }
            iVar5 = FUN_0c0d88e8((int)*(undefined8 *)(iRam200ec278 + 0x38),
                                 (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x38) >> 0x20),
                                 (int)uVar33,(int)((ulonglong)uVar33 >> 0x20),
                                 (int)*(undefined8 *)(iRam200ec278 + 0xe8),
                                 (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0xe8) >> 0x20),
                                 (int)*(undefined8 *)(iRam200ec278 + 0xf0),&fStack_b8,afStack_b0);
            iVar4 = iRam200ec278;
            if (iVar5 != 0) {
              connected(2,iVar5,0x407);
              uVar14 = 0x679;
              goto LAB_0c0d51aa;
            }
            iVar5 = FUN_0c67e390(fStack_b8,uStack_b4,0,0x40390000);
            if (iVar5 != 0) {
              fVar44 = ((*(float *)(iVar4 + 0x68) - 10.0) - fVar6) / *(float *)(iVar4 + 0x24);
              uVar13 = (uint)(0.0 < fVar44) * (int)fVar44 + 1;
              fVar6 = (*(float *)(iVar4 + 0x68) + -*(float *)(iVar4 + 0x24) * (float)uVar13) - fVar6
              ;
              uVar12 = in_fpscr & 0xfffffff;
              uVar30 = uVar12 | (uint)(fVar6 < -4.0) << 0x1f | (uint)(fVar6 == -4.0) << 0x1e;
              in_fpscr = uVar30 | (uint)NAN(fVar6) << 0x1c;
              bVar29 = (byte)(uVar30 >> 0x18);
              if (((!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                  (in_fpscr = uVar12 | (uint)(fVar6 < 4.0) << 0x1f | (uint)(fVar6 == 4.0) << 0x1e |
                              (uint)(4.0 <= fVar6) << 0x1d, (int)in_fpscr < 0)) &&
                 (uVar13 != *(ushort *)(iVar4 + 0xac))) {
                *(short *)(iVar4 + 0xac) = (short)uVar13;
              }
            }
            *(undefined2 *)((int)uStack_168 + 0x2a2) = *(undefined2 *)(iVar4 + 0xac);
            *(undefined8 *)(iVar4 + 0xd8) = uVar32;
            *(undefined8 *)(iVar4 + 0xe0) = uVar45;
          }
          else {
            uVar33 = *(undefined8 *)(iVar4 + 0xe0);
            *(undefined1 *)(iVar4 + 0x29) = 0;
            iVar5 = FUN_0c0d9cd0((int)*(undefined8 *)(iVar4 + 0xd8),
                                 (int)((ulonglong)*(undefined8 *)(iVar4 + 0xd8) >> 0x20),(int)uVar33
                                 ,&fStack_c0,&fStack_c8,&cStack_105);
            if (iVar5 == 0) goto LAB_0c0d51b4;
            uVar14 = 0x672;
LAB_0c0d51aa:
            connected(2,iVar5,uVar14);
          }
        }
        else {
          uVar46 = FUN_0c36f158((int)*(undefined8 *)(iRam200ec278 + 0x30));
          iVar5 = FUN_0c67e390((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0xa0000000,0x3eb0c6f7);
          if (iVar5 == 0) goto LAB_0c0d35da;
LAB_0c0d37ba:
          iVar5 = iRam200ec278;
          *(undefined8 *)(iRam200ec278 + 0x38) = uVar32;
          *(undefined8 *)(iVar5 + 0x30) = uVar45;
          *(float *)(iVar5 + 0x5c) = fVar6;
          uVar14 = FUN_0c67e49c(fStack_f0,uStack_ec);
          iVar5 = FUN_0c0d8ba8(fStack_e8,(int)((ulonglong)uVar46 >> 0x20),uVar14);
          if (iVar5 == 0) goto LAB_0c0d3604;
          uVar14 = 0x520;
LAB_0c0d37ec:
          connected(2,iVar5,uVar14);
          uVar14 = 0x66c;
LAB_0c0d37fa:
          connected(2,iVar5,uVar14);
          fVar37 = 1.0;
        }
        iVar5 = iRam200ec280;
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
        fStack_e8 = fStack_c0;
        uStack_e4 = uStack_bc;
        fStack_f0 = fStack_c8;
        uStack_ec = uStack_c4;
        sVar3 = *(short *)(iRam200ec280 + 0x2a2);
        if (*(short *)(iRam200ec280 + 0x2a4) != sVar3) {
          if (iRam200ec278 == 0) {
            uVar15 = 0xbf800000;
          }
          else {
            uVar15 = *(undefined4 *)(iRam200ec278 + 0x68);
          }
          uVar33 = FUN_0c67ddfc(uVar15);
          *(undefined8 *)(iVar5 + 0x198) = uVar33;
        }
        fVar6 = *(float *)(iVar5 + 0x298);
        uVar12 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.65) << 0x1f | (uint)(fVar6 == 0.65) << 0x1e
                 | (uint)(0.65 <= fVar6) << 0x1d;
        bVar29 = (byte)(uVar12 >> 0x18);
        *(short *)(iVar5 + 0x2a4) = sVar3;
        if (((int)uVar12 < 0) ||
           (bVar29 = (byte)((in_fpscr & 0xfffffff) >> 0x18),
           fVar6 != 1.5 && fVar6 < 1.5 == NAN(fVar6))) {
          *(undefined4 *)(iVar5 + 0x298) = 0x3f800000;
        }
        if ((fVar37 != 0.65 && fVar37 < 0.65 == NAN(fVar37)) &&
           ((char)(bVar29 & 0xf | (byte)(((uint)(fVar37 < 1.5) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar37 == 1.5) << 0x1e) >> 0x18) |
                  (byte)(((uint)(1.5 <= fVar37) << 0x1d) >> 0x18)) < '\0')) {
          iVar4 = FUN_0c0d84d8();
          *(float *)(iVar5 + 0x298) =
               *(float *)(iVar5 + 0x298) +
               (fVar37 - *(float *)(iVar5 + 0x298)) *
               (float)((uint)(iVar4 == 0) * 0x3c23d70a + (uint)(iVar4 != 0) * 0x3ba3d70a);
        }
      }
      iVar5 = iRam200ec280;
      if (iRam200ec280 == 0) {
        connected(2,0xffffffff,0x564);
        iVar4 = -1;
      }
      else {
        iVar4 = FUN_0c0d88a8(iRam200ec280 + 0x374,&fStack_b8,afStack_b0);
        if (iVar4 == 0) {
          uStack_168 = _fusion_center_update_image(fStack_b8,uStack_b4,0x20000000,0x404ca5dc);
          iVar5 = *(int *)(iVar5 + 0x40c);
          puVar8 = *(undefined4 **)(iVar5 + 8);
          uVar33 = _fusion_center_update_image(*puVar8,puVar8[1],0,0x412e8480);
          uVar33 = _fusion_center_update_image
                             ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x20000000,0x404ca5dc);
          uVar22 = (undefined4)((ulonglong)uVar33 >> 0x20);
          puVar8 = *(undefined4 **)(iVar5 + 0xc);
          uVar45 = _fusion_center_update_image(*puVar8,puVar8[1],0,0x412e8480);
          uVar45 = _fusion_center_update_image
                             ((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0x20000000,0x404ca5dc);
          uVar15 = FUN_0c67db3c((int)uStack_168,uStack_168._4_4_,(int)uVar33,uVar22);
          uVar22 = _fusion_async_cb((int)uVar33,uVar22,0,0x3fe00000);
          uVar33 = bchlib_read(uVar22);
          uVar24 = (undefined4)((ulonglong)uVar33 >> 0x20);
          uVar22 = _fusion_async_cb((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0,0x3fe00000);
          uVar45 = bchlib_read(uVar22);
          uVar22 = (undefined4)((ulonglong)uVar45 >> 0x20);
          uVar46 = _fusion_async_cb((int)uVar33,uVar24,(int)uVar33,uVar24);
          uVar33 = bchlib_write(uVar15);
          uVar32 = bchlib_write((int)uStack_168);
          uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar32,
                                    (int)((ulonglong)uVar32 >> 0x20));
          uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar45,uVar22)
          ;
          uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar45,uVar22)
          ;
          uVar45 = fusion_center_subscribe_all
                             ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar46,
                              (int)((ulonglong)uVar46 >> 0x20));
          uVar33 = Started((int)uVar45);
          uVar15 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x408f4000);
          uVar22 = FUN_0c67db3c(0,0x3ff00000,(int)uVar45,(int)((ulonglong)uVar45 >> 0x20));
          uVar33 = Started(uVar22);
          uVar24 = (undefined4)((ulonglong)uVar33 >> 0x20);
          uVar22 = _fusion_async_cb((int)uVar33,uVar24,0,0x408f4000);
          uVar33 = romfs_stat(uVar15,uVar24,uVar22);
          uVar24 = (undefined4)((ulonglong)uVar33 >> 0x20);
          uVar33 = fusion_center_subscribe_all((int)uVar33,uVar24);
          uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xc0000000,
                                    0x415854a5);
          iVar5 = iRam200ec280;
          uVar22 = (undefined4)((ulonglong)uVar33 >> 0x20);
          uVar15 = (undefined4)uVar33;
          puVar8 = *(undefined4 **)(iRam200ec280 + 0xc0);
          uVar21 = *puVar8;
          uVar23 = puVar8[1];
          uVar26 = puVar8[2];
          uVar19 = puVar8[3];
          uStack_168 = *(undefined8 *)(puVar8 + 4);
          uStack_160 = *(undefined8 *)(puVar8 + 6);
          iVar4 = FUN_0c67e3cc(uVar15,uVar22,0,0x40180000);
          uVar45 = uStack_140;
          if (iVar4 != 0) {
            uVar45 = fusion_center_subscribe_all(uVar21,uVar23,uVar26,uVar19);
            uVar45 = fusion_center_subscribe_all
                               ((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uStack_168,
                                uStack_168._4_4_);
            uVar45 = fusion_center_subscribe_all
                               ((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(int)uStack_160,
                                uStack_160._4_4_);
            _fusion_async_cb((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),0,0x3fd00000);
            fVar6 = (float)FUN_0c67e49c();
            uVar45 = FUN_0c67ddfc(fVar6 + 3.0);
            iVar4 = FUN_0c67e390((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar15,uVar22);
            uVar45 = uStack_140;
            if (iVar4 != 0) {
              uVar45 = FUN_0c67ddfc(fVar6 * 1.5);
              iVar4 = FUN_0c67e390((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar15,uVar22);
              uVar45 = uStack_140;
              if (iVar4 != 0) {
                uVar45 = fusion_center_subscribe_all
                                   (*(undefined4 *)(iVar5 + 0x178),*(undefined4 *)(iVar5 + 0x17c),0,
                                    0x40000000);
                iVar4 = FUN_0c67e390((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),uVar15,uVar22);
                uVar45 = uStack_140;
                if (iVar4 != 0) {
                  uVar33 = FUN_0c67ddfc(fVar6 * 0.7);
                  uVar45 = _fusion_async_cb(uVar15,uVar22,0x40000000,0x3fd33333);
                  uVar33 = fusion_center_subscribe_all
                                     ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar45,
                                      (int)((ulonglong)uVar45 >> 0x20));
                  uVar45 = uStack_140;
                }
              }
            }
          }
          uStack_140._4_4_ = (undefined4)((ulonglong)uVar45 >> 0x20);
          uStack_140._0_4_ = (undefined4)uVar45;
          uVar22 = (undefined4)((ulonglong)uVar33 >> 0x20);
          uVar15 = (undefined4)uVar33;
          cVar11 = '\0';
          cVar18 = *(char *)(iVar5 + 0x1f0);
          iVar4 = FUN_0c67e3b8((undefined4)uStack_140,uStack_140._4_4_,0,0x40240000);
          uStack_140 = uVar45;
          if (iVar4 == 0) {
            if (cVar18 < '\x19') {
              cVar11 = cVar18 + '\x01';
            }
            iVar4 = (int)(char)(cVar18 + -10);
            if (cVar18 < '\x19') {
              *(char *)(iVar5 + 0x1f0) = cVar11;
            }
            if (iVar4 < 1) {
              uVar33 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0x474));
              uVar33 = fusion_center_subscribe_all
                                 ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar15,uVar22);
              uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x3fe00000);
            }
            else {
              uVar45 = 0;
              bVar29 = cVar18 - 0xb;
              uStack_168 = 0;
              iVar16 = (uint)bVar29 << 3;
              while( true ) {
                uVar26 = (undefined4)((ulonglong)uVar45 >> 0x20);
                puVar20 = *(undefined8 **)(iVar5 + 0x288);
                if (bVar29 == 0) break;
                uStack_160 = CONCAT44(uStack_160._4_4_,iVar16 + -8);
                puVar8 = (undefined4 *)((int)puVar20 + iVar16 + -8);
                uVar19 = puVar8[1];
                *(undefined4 *)((int)puVar20 + iVar16) = *puVar8;
                ((undefined4 *)((int)puVar20 + iVar16))[1] = uVar19;
                uStack_158 = *(ulonglong *)(*(int *)(iVar5 + 0x288) + iVar16);
                uStack_168 = fusion_center_subscribe_all
                                       ((int)uStack_168,uStack_168._4_4_,(int)uStack_158,
                                        (int)(uStack_158 >> 0x20));
                if ((char)bVar29 < '\n') {
                  uVar45 = fusion_center_subscribe_all
                                     ((int)uVar45,uVar26,(undefined4)uStack_158,uStack_158._4_4_);
                }
                bVar29 = bVar29 - 1;
                iVar16 = (int)uStack_160;
              }
              if (iVar4 < 4) {
                uStack_160 = FUN_0c67ddfc((4.0 - (float)(longlong)iVar4) * *(float *)(iVar5 + 0x474)
                                         );
                uVar33 = FUN_0c67ddfc((float)(longlong)iVar4 + 4.0);
                uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar15,uVar22
                                         );
                uVar33 = fusion_center_subscribe_all
                                   ((int)uStack_160,uStack_160._4_4_,(int)uVar33,
                                    (int)((ulonglong)uVar33 >> 0x20));
                uVar33 = _fusion_async_cb((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x3fc00000)
                ;
              }
              *puVar20 = uVar33;
              uStack_160 = **(undefined8 **)(iVar5 + 0x288);
              uVar33 = fusion_center_subscribe_all
                                 ((int)uVar45,uVar26,(int)uStack_160,
                                  (int)((ulonglong)uStack_160 >> 0x20));
              uVar45 = FUN_0c67ddd8(iVar4);
              uVar33 = _fusion_center_update_image((int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
              uVar26 = (undefined4)((ulonglong)uVar33 >> 0x20);
              uVar32 = fusion_center_subscribe_all((int)uVar33,uVar26,0,0x3ff00000);
              iVar4 = FUN_0c67e390((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),uVar15,uVar22);
              if (iVar4 != 0) {
                iVar4 = FUN_0c67e3cc((int)uVar33,uVar26,0,0x400c0000);
                if (iVar4 != 0) {
                  *(undefined1 *)(iVar5 + 0x1f1) = 8;
                }
              }
              cVar18 = *(char *)(iVar5 + 0x1f1);
              if ('\0' < cVar18) {
                uVar33 = fusion_center_subscribe_all
                                   ((int)uStack_168,uStack_168._4_4_,(int)uStack_160,
                                    uStack_160._4_4_);
                uVar33 = _fusion_center_update_image
                                   ((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar45,
                                    (int)((ulonglong)uVar45 >> 0x20));
                *(char *)(iVar5 + 0x1f1) = cVar18 + -1;
              }
            }
          }
          else {
            *(undefined1 *)(iVar5 + 0x1f0) = 0;
          }
          *(undefined8 *)(iVar5 + 0x178) = uVar33;
          FUN_0c67db3c((undefined4)uStack_150,uStack_150._4_4_,*(undefined4 *)(iVar5 + 0x1c8),
                       *(undefined4 *)(iVar5 + 0x1cc));
          fVar6 = (float)FUN_0c67e49c();
          if ((fVar6 < *(float *)(iVar5 + 0x7c) != (NAN(fVar6) || NAN(*(float *)(iVar5 + 0x7c)))) ||
             (*(char *)(iVar5 + 0x58) != '\0')) {
            return 0;
          }
          iVar4 = FUN_0c0d0798((int)uStack_150,uVar24,fStack_e8,uVar14,fStack_f0,(int)cStack_105);
          if (iVar4 == 0) {
            *(undefined8 *)(iRam200ec280 + 0x1c8) = uStack_150;
            return 0;
          }
          connected(2,iVar4,0x59d);
          uVar14 = 0x5ea;
          goto LAB_0c0d30d4;
        }
        connected(2,iVar4,0x9b);
        connected(2,iVar4,0x568);
      }
      uVar14 = 0x5e7;
      goto LAB_0c0d30d4;
    }
    iVar4 = FUN_0c0d0738();
    if (iVar4 == 0) goto LAB_0c0d57f0;
    uVar14 = 0x376;
  }
  else {
    uVar14 = 0x36e;
  }
  connected(2,iVar4,uVar14);
  uVar14 = 0x5cb;
LAB_0c0d30d4:
  connected(2,iVar4,uVar14);
  return iVar4;
}


