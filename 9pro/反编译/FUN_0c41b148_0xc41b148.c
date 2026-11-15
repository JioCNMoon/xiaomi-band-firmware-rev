//  @ 0xc41b148  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c41b556 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c41b148(int param_1,uint *param_2,undefined1 *param_3)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 *puVar10;
  ushort uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  char *pcVar18;
  float *pfVar19;
  byte *pbVar20;
  byte bVar21;
  char cVar22;
  int *piVar23;
  int *piVar24;
  undefined4 *puVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  float *pfVar29;
  float *pfVar30;
  uint uVar31;
  int *piVar32;
  float *pfVar33;
  float *pfVar34;
  byte *pbVar35;
  float *pfVar36;
  int *piVar37;
  int iVar38;
  byte bVar39;
  bool bVar40;
  bool bVar41;
  uint in_fpscr;
  uint uVar42;
  uint uVar43;
  float fVar44;
  undefined8 in_d0;
  undefined8 uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  uint uVar53;
  float fVar54;
  int iStack_444;
  int iStack_440;
  byte bStack_43c;
  float *pfStack_434;
  float afStack_424 [10];
  int iStack_3fc;
  int iStack_3f8;
  int iStack_3f4;
  float afStack_3f0 [16];
  float afStack_3b0 [16];
  float afStack_370 [4];
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  
  if (param_1 == 0) {
    return;
  }
  cVar3 = *(char *)(param_1 + 0x10);
  *param_3 = 0;
  param_3[1] = 0;
  param_3[3] = 2;
  param_3[2] = 0;
  if (*(int *)(param_1 + 0xcd4) != 0 || *(int *)(param_1 + 0xcd0) != 0) {
    iVar17 = *param_2 - *(int *)(param_1 + 0xcd0);
    if (8 < iVar17 - 0x24U) {
      func_0x0c18b3e0(4,0x2c7648fe,0x2c76a40b,0x45);
    }
    func_0x0c3f4368((float)(longlong)iVar17,*(undefined4 *)(param_1 + 0xcc8));
  }
  iVar17 = *(int *)(*(int *)(param_1 + 0xcc8) + 4);
  fVar51 = (float)in_d0;
  if (iVar17 == 0) {
    fVar52 = 0.0;
  }
  else {
    func_0x0c3f46dc();
    fVar52 = (float)(longlong)(iVar17 * 1000) / fVar51;
    uVar43 = in_fpscr & 0xfffffff;
    uVar42 = uVar43 | (uint)(fVar52 < 25.3) << 0x1f | (uint)(fVar52 == 25.3) << 0x1e;
    in_fpscr = uVar42 | (uint)NAN(fVar52) << 0x1c;
    bVar39 = (byte)(uVar42 >> 0x18);
    if ((!(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
       (in_fpscr = uVar43 | (uint)(fVar52 < 24.7) << 0x1f | (uint)(fVar52 == 24.7) << 0x1e |
                   (uint)(24.7 <= fVar52) << 0x1d, (int)in_fpscr < 0)) {
      func_0x0c486028(fVar52);
      func_0x0c18b3e0(4,0x2c7648fe,0x2c76a41d,0x45);
    }
  }
  uVar12 = param_2[1];
  uVar43 = in_fpscr & 0xfffffff | (uint)(fVar52 < 25.0) << 0x1f | (uint)(fVar52 == 25.0) << 0x1e;
  uVar42 = uVar43 | (uint)NAN(fVar52) << 0x1c;
  bVar39 = (byte)(uVar43 >> 0x18);
  *(uint *)(param_1 + 0xcd0) = *param_2;
  *(uint *)(param_1 + 0xcd4) = uVar12;
  if (((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar42 >> 0x1c) & 1)) ||
     (uVar42 = in_fpscr & 0xfffffff | (uint)(fVar52 < 26.0) << 0x1f | (uint)(fVar52 == 26.0) << 0x1e
               | (uint)(26.0 <= fVar52) << 0x1d, -1 < (int)uVar42)) {
    fVar52 = 0.0;
  }
  else {
    fVar52 = (fVar52 - 25.0) * 60.0 * 0.00390625;
  }
  bVar39 = *(byte *)(param_1 + 8);
  puVar13 = param_2 + 1;
  if ((bVar39 == 1) && (uVar43 = (uint)*(byte *)(param_1 + 4), 1 < uVar43)) {
    afStack_424[6] = 0.0;
    for (iVar17 = 0; iVar17 < (int)uVar43; iVar17 = iVar17 + 1) {
      puVar2 = puVar13 + 1;
      puVar13 = puVar13 + 1;
      afStack_424[6] = afStack_424[6] + (float)(longlong)(int)*puVar2;
    }
    afStack_424[6] = afStack_424[6] / (float)(longlong)(int)uVar43;
    if (uVar43 == 8) {
      param_2[2] = (int)(param_2[2] + param_2[3]) / 2;
      param_2[3] = (int)(param_2[4] + param_2[5]) / 2;
      param_2[4] = (int)(param_2[6] + param_2[7]) / 2;
      uVar43 = (int)(param_2[8] + param_2[9]) / 2;
    }
    else {
      if (uVar43 == 4) goto LAB_0c41b2c8;
      uVar43 = (uint)afStack_424[6];
      param_2[4] = uVar43;
      param_2[2] = uVar43;
      param_2[3] = uVar43;
    }
    param_2[5] = uVar43;
  }
  else {
    pfVar19 = afStack_424 + 6;
    for (iVar17 = 0; iVar17 < (int)(uint)bVar39; iVar17 = iVar17 + 1) {
      puVar2 = puVar13 + 1;
      puVar13 = puVar13 + 1;
      *pfVar19 = (float)(longlong)(int)*puVar2;
      pfVar19 = pfVar19 + 1;
    }
  }
LAB_0c41b2c8:
  pcVar18 = *(char **)(param_1 + 0xcb8);
  iVar17 = param_1 + 0x84;
  iVar26 = param_1 + 0x3a4;
  iVar28 = param_1 + 0x6c4;
  uVar43 = param_2[0xc];
  uVar53 = param_2[0xd];
  uVar12 = param_2[0xe];
  iStack_3fc = iVar17;
  iStack_3f8 = iVar26;
  iStack_3f4 = iVar28;
  if (199 < *(int *)(pcVar18 + 0x364)) {
    FUN_0c40afac(pcVar18,iVar17,iVar26,iVar28);
  }
  func_0x0c43ec00(uVar43,pcVar18 + 0xc);
  func_0x0c43ec00(uVar53,pcVar18 + 0x18);
  func_0x0c43ec00(uVar12,pcVar18 + 0x24);
  if (*pcVar18 == '\0') {
    *(float *)(pcVar18 + 8) = afStack_424[6];
    *pcVar18 = '\x01';
  }
  else {
    fVar44 = afStack_424[6] - *(float *)(pcVar18 + 4);
    uVar43 = uVar42 & 0xfffffff;
    uVar12 = uVar43 | (uint)(fVar44 < 80000.0) << 0x1f | (uint)(fVar44 == 80000.0) << 0x1e;
    uVar42 = uVar12 | (uint)NAN(fVar44) << 0x1c;
    bVar39 = (byte)(uVar12 >> 0x18);
    fVar47 = *(float *)(pcVar18 + 8);
    if ((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar42 >> 0x1c) & 1)) {
      uVar42 = uVar43 | (uint)(fVar44 < -80000.0) << 0x1f | (uint)(fVar44 == -80000.0) << 0x1e |
               (uint)(-80000.0 <= fVar44) << 0x1d;
      if ((int)uVar42 < 0) {
        fVar47 = fVar47 - 80000.0;
      }
      else {
        fVar47 = fVar47 + fVar44;
      }
    }
    else {
      fVar47 = fVar47 + 80000.0;
    }
    *(float *)(pcVar18 + 8) = fVar47;
  }
  *(float *)(pcVar18 + 4) = afStack_424[6];
  fVar44 = *(float *)(pcVar18 + 8);
  if ((*(float *)(pcVar18 + 0x30) != 0.0) || (fVar47 = fVar44, *(float *)(pcVar18 + 0x34) != 0.0)) {
    fVar47 = *(float *)(pcVar18 + 0x34) * 0.55 + *(float *)(pcVar18 + 0x30) * 0.45;
  }
  uVar43 = uVar42 & 0xfffffff | (uint)(*(float *)(pcVar18 + 0x38) == 0.0) << 0x1e;
  *(float *)(pcVar18 + 0x34) = fVar47;
  *(float *)(pcVar18 + 0x30) = fVar44;
  if (((byte)(uVar43 >> 0x1e) == 0) ||
     (uVar43 = uVar42 & 0xfffffff | (uint)(*(float *)(pcVar18 + 0x3c) == 0.0) << 0x1e,
     fVar49 = fVar47, (byte)(uVar43 >> 0x1e) == 0)) {
    fVar49 = *(float *)(pcVar18 + 0x3c) * 0.8 + *(float *)(pcVar18 + 0x38) * 0.2;
  }
  *(float *)(pcVar18 + 0x3c) = fVar49;
  *(float *)(pcVar18 + 0x38) = fVar47;
  afStack_424[7] = fVar51;
  afStack_424[8] = fVar51;
  afStack_424[9] = fVar51;
  func_0x0c3f0bd8(fVar44 - fVar49,*(undefined4 *)(pcVar18 + 0x40));
  afStack_370[0] = fVar51;
  if (199 < *(int *)(pcVar18 + 0x364)) {
    func_0x0c474dc0(pcVar18 + 0x44,pcVar18 + 0xa8,700);
    *(int *)(pcVar18 + 0x364) = *(int *)(pcVar18 + 0x364) + -0x19;
  }
  iVar14 = *(int *)(pcVar18 + 0x364);
  *(float *)(pcVar18 + iVar14 * 4 + 0x44) = fVar51;
  *(int *)(pcVar18 + 0x364) = iVar14 + 1;
  uVar43 = uVar43 & 0xfffffff | (uint)(*(float *)(pcVar18 + 0x690) == 0.0) << 0x1e;
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  fVar44 = fVar51;
  if ((byte)(uVar43 >> 0x1e) == 0) {
    fVar54 = (fVar51 - *(float *)(pcVar18 + 0x68c)) / *(float *)(pcVar18 + 0x690);
    fVar49 = *(float *)(pcVar18 + 0x694);
    fVar44 = *(float *)(pcVar18 + 0x698);
    fVar50 = *(float *)(pcVar18 + 0x6a4);
    fVar47 = *(float *)(pcVar18 + 0x6a8);
    afStack_370[0] = fVar54;
    if (199 < *(int *)(pcVar18 + 0x688)) {
      func_0x0c474dc0(pcVar18 + 0x368,pcVar18 + 0x3cc,700);
      *(int *)(pcVar18 + 0x688) = *(int *)(pcVar18 + 0x688) + -0x19;
    }
    iVar14 = *(int *)(pcVar18 + 0x688);
    *(float *)(pcVar18 + iVar14 * 4 + 0x368) = fVar54;
    *(int *)(pcVar18 + 0x688) = iVar14 + 1;
    FUN_0c40aeec((fVar51 - fVar49) / fVar44,uVar7,(fVar51 - fVar50) / fVar47,pcVar18,afStack_370,
                 afStack_424 + 6);
    fVar44 = afStack_424[6];
  }
  afStack_424[6] = fVar44;
  fVar49 = afStack_424[9];
  fVar47 = afStack_424[8];
  fVar44 = afStack_424[7];
  if (199 < *(ushort *)(param_1 + 0x1c)) {
    uVar11 = *(ushort *)(param_1 + 0x1c) - 0x19;
    *(ushort *)(param_1 + 0x1c) = uVar11;
    iVar14 = (uint)uVar11 << 2;
    func_0x0c474dc0(param_1 + 0x980,param_1 + 0x9e4);
    func_0x0c474dc0(param_1 + 0x20,iVar17,iVar14);
    func_0x0c474dc0(param_1 + 0x340,iVar26,iVar14);
    func_0x0c474dc0(param_1 + 0x660,iVar28,iVar14);
  }
  iVar17 = param_1 + (uint)*(ushort *)(param_1 + 0x1c) * 4;
  uVar42 = *(ushort *)(param_1 + 0x1c) + 1;
  *(float *)(iVar17 + 0x980) = afStack_424[6];
  *(float *)(iVar17 + 0x20) = fVar44;
  *(float *)(iVar17 + 0x340) = fVar47;
  *(float *)(iVar17 + 0x660) = fVar49;
  *(short *)(param_1 + 0x1c) = (short)uVar42;
  if (199 < (uVar42 & 0xffff)) {
    cVar4 = *(char *)(param_1 + 0xcb4);
    if (cVar4 == '\0') {
      *(undefined1 *)(param_1 + 0xcb4) = 1;
      iVar26 = *(int *)(param_1 + 0xcb8);
      pfVar33 = (float *)(param_1 + 0x20);
      pfVar36 = (float *)(param_1 + 0x660);
      FUN_0c40afac(iVar26,pfVar33,param_1 + 0x340,pfVar36);
      iVar17 = 0;
      pfVar19 = pfVar36;
      pfVar30 = pfVar33;
      pfVar34 = (float *)(iVar26 + 0x44);
      do {
        pfVar29 = pfVar34 + 1;
        afStack_3b0[0] = (*pfVar34 - *(float *)(iVar26 + 0x68c)) / *(float *)(iVar26 + 0x690);
        iVar28 = FUN_0c40aeec((*pfVar30 - *(float *)(iVar26 + 0x694)) / *(float *)(iVar26 + 0x698),
                              uVar7,(*pfVar19 - *(float *)(iVar26 + 0x6a4)) /
                                    *(float *)(iVar26 + 0x6a8),iVar26,afStack_3b0,afStack_370);
        if (iVar28 != 0) {
          pfVar33[iVar17] = *pfVar30;
          *(float *)(param_1 + 0x340 + iVar17 * 4) = pfVar30[200];
          pfVar36[iVar17] = *pfVar19;
          iVar28 = iVar26 + iVar17 * 4;
          *(float *)(iVar28 + 0x44) = *pfVar34;
          *(float *)(iVar28 + 0x368) = afStack_3b0[0];
          *(float *)(param_1 + 0x980 + iVar17 * 4) = afStack_370[0];
          iVar17 = iVar17 + 1;
        }
        pfVar19 = pfVar19 + 1;
        pfVar30 = pfVar30 + 1;
        pfVar34 = pfVar29;
      } while ((float *)(iVar26 + 0x364) != pfVar29);
      *(int *)(iVar26 + 0x364) = iVar17;
      *(int *)(iVar26 + 0x688) = iVar17;
      *(short *)(param_1 + 0x1c) = (short)iVar17;
    }
    else {
      iVar17 = param_1 + 0x980;
      func_0x0c43ef8c(iVar17,*(undefined4 *)(param_1 + 0xca0),200);
      if (*(char *)(param_1 + 0x10) == '\0') {
        iVar38 = param_1 + 0x20;
        func_0x0c44a19c(*(undefined4 *)(param_1 + 0xca4),iVar38);
        uVar7 = func_0x0c43f2dc(*(undefined4 *)(param_1 + 0xcc4),*(undefined4 *)(param_1 + 0xca4),
                                199);
        iVar14 = param_1 + 0x340;
        func_0x0c18788a(*(undefined4 *)(param_1 + 0xca8),uVar7,0x200);
        func_0x0c44a19c(*(undefined4 *)(param_1 + 0xca4),iVar14);
        uVar7 = func_0x0c43f2dc(*(undefined4 *)(param_1 + 0xcc4),*(undefined4 *)(param_1 + 0xca4),
                                199);
        func_0x0c18788a(*(undefined4 *)(param_1 + 0xcac),uVar7,0x200);
        func_0x0c43ef8c(iVar17,*(undefined4 *)(param_1 + 0xca0),200);
        pfVar19 = (float *)(*(int *)(param_1 + 0xcb8) + 0x44);
        iVar28 = *(int *)(param_1 + 0xcb8) + 0x368;
        func_0x0c18788a(afStack_370,pfVar19,800);
        iVar26 = func_0x0c44a1e0(afStack_370,iVar14);
        if (iVar26 != 0) {
          pfVar19 = afStack_370;
        }
        uVar7 = func_0x0c43f2dc(*(undefined4 *)(param_1 + 0xcc4),pfVar19,200,
                                *(undefined4 *)(param_1 + 0xca4));
        func_0x0c43ef8c(iVar28,*(undefined4 *)(param_1 + 0xca4),200);
        uVar12 = *param_2;
        pbVar20 = *(byte **)(param_1 + 0xcbc);
        uVar53 = param_2[1];
        uVar15 = *(undefined4 *)(param_1 + 0xca8);
        uVar16 = *(undefined4 *)(param_1 + 0xcac);
        bVar39 = *(byte *)(param_1 + 5);
        uVar42 = param_2[0xf];
        if ((pbVar20 != (byte *)0x0) && (pbVar20[0xae] == 0)) {
          bVar6 = pbVar20[8];
          if (pbVar20[0xb5] == 1) {
            bVar41 = 4 < bVar6;
            bVar40 = bVar6 == 5;
          }
          else {
            bVar41 = 10 < bVar6;
            bVar40 = bVar6 == 0xb;
          }
          if (!bVar41 || bVar40) {
            if (pbVar20[0xb7] == 0) {
              puVar25 = *(undefined4 **)(pbVar20 + 0x1b8);
              pbVar20[0xb7] = 1;
              if (puVar25 == (undefined4 *)0x0) {
                func_0x0c18b3e0(3,0x2c7648b9,0x2c76a42e,0x57);
              }
              else {
                func_0x0c18b3e0(2,0x2c7648b9,0x2c76a440,0x49);
                func_0x0c18788a(puVar25,0x200d74f8,0x40);
                func_0x0c18788a(puVar25 + 0x10,0x200d7538);
                func_0x0c486028(puVar25[0x1f]);
                func_0x0c486028(puVar25[0xf]);
                func_0x0c486028(puVar25[0x10]);
                func_0x0c486028(*puVar25);
                func_0x0c18b3e0(2,0x2c7648b9,0x2c76a460,0x49);
              }
            }
            pbVar20[0xb5] = bVar39;
            if ((byte)uVar42 != pbVar20[0xb6]) {
              func_0x0c18b3e0(2,0x2c76499a,0x2c76a481,0x49);
            }
            pbVar35 = pbVar20 + 0xb8;
            pbVar20[0xb6] = (byte)uVar42;
            pbVar20[8] = pbVar20[8] + 1;
            FUN_0c414a18(pbVar35,uVar7,uVar15,uVar16);
            func_0x0c44a338(*(undefined4 *)(pbVar20 + 0x1c0),*(undefined4 *)(pbVar20 + 0x1c4),iVar38
                            ,iVar14);
            if (pbVar20[0xb5] == 1) {
              fVar44 = *(float *)(pbVar20 + 0x20c);
              uVar43 = uVar43 & 0xfffffff | (uint)(fVar44 < 0.7) << 0x1f |
                       (uint)(fVar44 == 0.7) << 0x1e | (uint)(0.7 <= fVar44) << 0x1d;
              if ((int)uVar43 < 0) {
                func_0x0c486028(*(undefined4 *)(pbVar20 + 0x1b4));
                func_0x0c486028(*(undefined4 *)(pbVar20 + 0x1b0));
                func_0x0c18b3e0(2,0x2c76499a,0x2c76a494);
                fVar44 = *(float *)(pbVar20 + 0x20c);
                uVar42 = uVar43 & 0xfffffff | (uint)(fVar44 < 0.5) << 0x1f |
                         (uint)(fVar44 == 0.5) << 0x1e;
                uVar43 = uVar42 | (uint)NAN(fVar44) << 0x1c;
                bVar6 = (byte)(uVar42 >> 0x18);
                if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar43 >> 0x1c) & 1)) {
                  fVar44 = 5.0;
                }
                else {
                  fVar44 = 3.0;
                }
                *(float *)(pbVar20 + 0x1b0) = *(float *)(pbVar20 + 0x1b0) / fVar44;
                *(float *)(pbVar20 + 0x1b4) = *(float *)(pbVar20 + 0x1b4) / fVar44;
              }
            }
            func_0x0c44a000(iVar38);
            func_0x0c44a000(iVar14);
            func_0x0c44a000(param_1 + 0x660);
            uVar42 = uVar43 & 0xfffffff | (uint)(fVar51 < 1.0) << 0x1f |
                     (uint)(fVar51 == 1.0) << 0x1e | (uint)(1.0 <= fVar51) << 0x1d;
            pbVar20[0xaf] = fVar51 != 2.0 && fVar51 < 2.0 == NAN(fVar51);
            pbVar20[0xb0] = 0;
            uVar11 = (ushort)((int)uVar42 < 0);
            uVar43 = uVar43 & 0xfffffff | (uint)(fVar51 < 0.06) << 0x1f |
                     (uint)(fVar51 == 0.06) << 0x1e | (uint)(0.06 <= fVar51) << 0x1d;
            if ((int)uVar42 < 0) {
              pbVar20[0xb1] = (int)uVar42 < 0;
              uVar11 = *(ushort *)(pbVar20 + 10);
            }
            if (-1 < (int)uVar42) {
              pbVar20[0xb1] = (byte)uVar11;
            }
            if ((int)uVar42 < 0) {
              uVar11 = uVar11 + 1;
            }
            if ((int)uVar42 < 0) {
              *(ushort *)(pbVar20 + 10) = uVar11;
            }
            pbVar20[0xb2] = (int)uVar43 < 0;
            pbVar20[4] = 0;
            pbVar20[5] = 0;
            pbVar20[6] = 0;
            pbVar20[7] = 0;
            bVar6 = func_0x0c44a074(pbVar20,iVar17);
            pbVar20[0xb3] = bVar6;
            afStack_424[0] = 0.0;
            afStack_424[1] = 0.0;
            afStack_424[2] = 0.0;
            afStack_424[3] = 0.0;
            afStack_424[4] = 0.0;
            afStack_424[5] = 0.0;
            func_0x0c4349c0(*(int *)(pbVar20 + 0x1d8) + 800,0,0xe0);
            func_0x0c18788a(*(undefined4 *)(pbVar20 + 0x1d8),iVar28,800);
            pfVar30 = (float *)FUN_0c40b10c(*(undefined4 *)(pbVar20 + 0x1d4),
                                            *(undefined4 *)(pbVar20 + 0x1d8));
            func_0x0c3f0db0(pfVar30,0x80);
            func_0x0c3f0dec(pfVar30,0x80);
            pfVar19 = pfVar30;
            do {
              *pfVar19 = (*pfVar19 - fVar51) / fVar51;
              pfVar19 = pfVar19 + 1;
            } while (pfVar30 + 0x80 != pfVar19);
            func_0x0c3f0db0(pfVar30 + 8,0x1a);
            *(float *)(pbVar20 + 0x94) = fVar51;
            func_0x0c3f0dec(pfVar30 + 8,0x1a);
            *(float *)(pbVar20 + 0x98) = fVar51;
            func_0x0c4349c0(afStack_424,0,0xc);
            func_0x0c4349c0(afStack_3f0,0,0x28);
            func_0x0c4349c0(afStack_3b0,0,0x28);
            iVar26 = 9000;
            iVar17 = 0;
            pfVar19 = pfVar30 + 5;
            do {
              fVar44 = *pfVar19;
              fVar47 = pfVar19[1];
              uVar42 = uVar43 & 0xfffffff;
              uVar31 = uVar42 | (uint)(fVar47 < fVar44) << 0x1f | (uint)(fVar47 == fVar44) << 0x1e;
              uVar43 = uVar31 | (uint)(NAN(fVar47) || NAN(fVar44)) << 0x1c;
              bVar6 = (byte)(uVar31 >> 0x18);
              if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) {
                fVar44 = pfVar19[2];
                uVar31 = uVar42 | (uint)(fVar47 < fVar44) << 0x1f | (uint)(fVar47 == fVar44) << 0x1e
                ;
                uVar43 = uVar31 | (uint)(NAN(fVar47) || NAN(fVar44)) << 0x1c;
                bVar6 = (byte)(uVar31 >> 0x18);
                if ((!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) &&
                   (uVar42 = uVar42 | (uint)(fVar47 < 1.0) << 0x1f | (uint)(fVar47 == 1.0) << 0x1e,
                   uVar43 = uVar42 | (uint)NAN(fVar47) << 0x1c, bVar6 = (byte)(uVar42 >> 0x18),
                   !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1))) {
                  afStack_3f0[iVar17] = (float)(longlong)(iVar26 >> 8);
                  afStack_3b0[iVar17] = fVar47;
                  iVar17 = iVar17 + 1;
                }
              }
              iVar26 = iVar26 + 0x5dc;
              pfVar19 = pfVar19 + 1;
            } while (iVar26 != 39000);
            pfVar33 = afStack_424;
            pfVar34 = afStack_424 + 3;
            iVar17 = 3;
            pfVar19 = pfVar33;
            pfVar30 = pfVar34;
            do {
              iVar26 = func_0x0c3f0c80(afStack_3b0,10);
              iVar17 = iVar17 + -1;
              *pfVar19 = afStack_3f0[iVar26];
              fVar44 = afStack_424[0];
              fVar47 = afStack_3b0[iVar26];
              afStack_3b0[iVar26] = -99.0;
              *pfVar30 = fVar47;
              fVar47 = afStack_424[3];
              pfVar19 = pfVar19 + 1;
              pfVar30 = pfVar30 + 1;
            } while (iVar17 != 0);
            *(float *)(pbVar20 + 0xa8) = afStack_424[3];
            *(float *)(pbVar20 + 0xa4) = afStack_424[0];
            func_0x0c486028(fVar51);
            func_0x0c486028(afStack_424[4]);
            func_0x0c486028(afStack_424[1]);
            func_0x0c486028(fVar47);
            func_0x0c486028(fVar44);
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a4a7,0x49);
            uVar42 = uVar43 & 0xfffffff | (uint)(afStack_424[2] < 0.0) << 0x1f |
                     (uint)(afStack_424[2] == 0.0) << 0x1e;
            uVar43 = uVar42 | (uint)NAN(afStack_424[2]) << 0x1c;
            bVar6 = (byte)(uVar42 >> 0x18);
            pbVar20[0x9c] = 0;
            pbVar20[0x9d] = 0;
            pbVar20[0x9e] = 0;
            pbVar20[0x9f] = 0;
            pbVar20[0xad] = 0;
            pbVar20[0xa0] = 0;
            pbVar20[0xa1] = 0;
            pbVar20[0xa2] = 0;
            pbVar20[0xa3] = 0;
            if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) {
              uVar8 = func_0x0c3f0cb8(afStack_424,3);
              uVar8 = uVar8 & 0xff;
              fVar44 = afStack_424[uVar8];
              fVar49 = afStack_424[uVar8 + 3];
              uVar42 = uVar43 & 0xfffffff;
              uVar31 = uVar42 | (uint)(fVar49 < 3.0) << 0x1f | (uint)(fVar49 == 3.0) << 0x1e;
              uVar43 = uVar31 | (uint)NAN(fVar49) << 0x1c;
              bVar6 = (byte)(uVar31 >> 0x18);
              *(float *)(pbVar20 + 0xa0) = fVar44;
              if ((!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) &&
                 (uVar31 = uVar42 | (uint)(fVar44 < 40.0) << 0x1f | (uint)(fVar44 == 40.0) << 0x1e,
                 uVar43 = uVar31 | (uint)NAN(fVar44) << 0x1c, bVar6 = (byte)(uVar31 >> 0x18),
                 !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1))) {
                bVar6 = pbVar20[0xb2];
                if (uVar8 < 3) {
                  uVar43 = uVar42 | (uint)(afStack_424[uVar8] == 0.0) << 0x1e;
                  if ((byte)(uVar43 >> 0x1e) != 0) goto LAB_0c41ca1c;
                  if (bVar6 == 0) {
                    if (uVar8 != 0) goto LAB_0c41c7d4;
LAB_0c41c7ca:
                    if (pbVar20[0xb6] == 0) goto LAB_0c41c7d4;
                  }
                  else {
                    uVar42 = 0;
                    bVar21 = 0;
                    pfVar19 = pfVar33;
                    do {
                      if (uVar8 != uVar42) {
                        fVar50 = *pfVar19 / afStack_424[uVar8];
                        fVar49 = fVar50 - 2.0;
                        if (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49)) {
                          uVar31 = uVar43 & 0xfffffff | (uint)(fVar49 < -0.3) << 0x1f |
                                   (uint)(fVar49 == -0.3) << 0x1e;
                          uVar43 = uVar31 | (uint)NAN(fVar49) << 0x1c;
                          bVar6 = (byte)(uVar31 >> 0x18);
                          bVar6 = !(bool)(bVar6 >> 6 & 1) &&
                                  bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1);
                        }
                        else {
                          uVar43 = uVar43 & 0xfffffff | (uint)(fVar49 < 0.3) << 0x1f |
                                   (uint)(fVar49 == 0.3) << 0x1e | (uint)(0.3 <= fVar49) << 0x1d;
                          if ((int)uVar43 < 0) {
                            bVar6 = 1;
                          }
                          if (-1 < (int)uVar43) {
                            bVar6 = 0;
                          }
                        }
                        if (bVar6 == 0) {
                          fVar49 = fVar50 - 3.0;
                          if (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49)) {
                            uVar31 = uVar43 & 0xfffffff | (uint)(fVar49 < -0.3) << 0x1f |
                                     (uint)(fVar49 == -0.3) << 0x1e;
                            uVar43 = uVar31 | (uint)NAN(fVar49) << 0x1c;
                            bVar6 = (byte)(uVar31 >> 0x18);
                            bVar6 = !(bool)(bVar6 >> 6 & 1) &&
                                    bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1);
                          }
                          else {
                            uVar43 = uVar43 & 0xfffffff | (uint)(fVar49 < 0.3) << 0x1f |
                                     (uint)(fVar49 == 0.3) << 0x1e | (uint)(0.3 <= fVar49) << 0x1d;
                            if ((int)uVar43 < 0) {
                              bVar6 = true;
                            }
                            else {
                              bVar6 = false;
                            }
                          }
                          if ((bool)bVar6 == false) {
                            fVar50 = fVar50 - 4.0;
                            if (fVar50 == 0.0 || fVar50 < 0.0 != NAN(fVar50)) {
                              uVar31 = uVar43 & 0xfffffff | (uint)(fVar50 < -0.3) << 0x1f |
                                       (uint)(fVar50 == -0.3) << 0x1e;
                              uVar43 = uVar31 | (uint)NAN(fVar50) << 0x1c;
                              bVar6 = (byte)(uVar31 >> 0x18);
                              bVar6 = !(bool)(bVar6 >> 6 & 1) &&
                                      bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1);
                            }
                            else {
                              uVar43 = uVar43 & 0xfffffff | (uint)(fVar50 < 0.3) << 0x1f |
                                       (uint)(fVar50 == 0.3) << 0x1e | (uint)(0.3 <= fVar50) << 0x1d
                              ;
                              if ((int)uVar43 < 0) {
                                bVar6 = true;
                              }
                              else {
                                bVar6 = false;
                              }
                            }
                            if ((bool)bVar6 == false) goto LAB_0c41c9c8;
                          }
                        }
                        bVar21 = bVar21 + 1;
                      }
LAB_0c41c9c8:
                      uVar42 = uVar42 + 1;
                      pfVar19 = pfVar19 + 1;
                    } while (uVar42 != 3);
                    if (1 < bVar21) {
                      uVar7 = FPRoundInt(fVar44,0x20,4,0);
                      *(undefined4 *)(pbVar20 + 0x9c) = uVar7;
                      pbVar20[0xad] = 1;
                    }
                    if (uVar8 != 0) goto LAB_0c41c7d4;
                  }
                }
                else {
LAB_0c41ca1c:
                  if (uVar8 != 0) goto LAB_0c41c7d4;
                  if (bVar6 == 0) goto LAB_0c41c7ca;
                }
                uVar7 = FPRoundInt(fVar44,0x20,4,0);
                *(undefined4 *)(pbVar20 + 0x9c) = uVar7;
              }
            }
LAB_0c41c7d4:
            bVar6 = pbVar20[0x8c];
            *(float *)(pbVar20 + (uint)bVar6 * 4 + 0x14) = afStack_424[0];
            *(float *)(pbVar20 + (uint)bVar6 * 4 + 0x50) = fVar47;
            pbVar20[0x8c] = bVar6 + 1;
            bVar6 = pbVar20[0xb1];
            if (bVar6 != 0) {
              fVar44 = *(float *)(pbVar20 + 4);
              uVar42 = uVar43 & 0xfffffff;
              uVar31 = uVar42 | (uint)(fVar44 < 0.0) << 0x1f | (uint)(fVar44 == 0.0) << 0x1e;
              uVar43 = uVar31 | (uint)NAN(fVar44) << 0x1c;
              bVar21 = (byte)(uVar31 >> 0x18);
              if ((!(bool)(bVar21 >> 6 & 1) && bVar21 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) &&
                 (uVar31 = uVar42 | (uint)(afStack_424[0] < 0.0) << 0x1f |
                           (uint)(afStack_424[0] == 0.0) << 0x1e,
                 uVar43 = uVar31 | (uint)NAN(afStack_424[0]) << 0x1c,
                 bVar21 = (byte)(uVar31 >> 0x18),
                 !(bool)(bVar21 >> 6 & 1) && bVar21 >> 7 == ((byte)(uVar43 >> 0x1c) & 1))) {
                fVar49 = fVar44 - afStack_424[0];
                if (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49)) {
                  uVar43 = uVar42 | (uint)(fVar49 < -5.0) << 0x1f | (uint)(fVar49 == -5.0) << 0x1e;
                  uVar42 = uVar43 | (uint)NAN(fVar49) << 0x1c;
                  bVar6 = (byte)(uVar43 >> 0x18);
                  bVar6 = !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar42 >> 0x1c) & 1);
                }
                else {
                  uVar42 = uVar42 | (uint)(fVar49 < 5.0) << 0x1f | (uint)(fVar49 == 5.0) << 0x1e |
                           (uint)(5.0 <= fVar49) << 0x1d;
                  if ((int)uVar42 < 0) {
                    bVar6 = 1;
                  }
                  if (-1 < (int)uVar42) {
                    bVar6 = 0;
                  }
                }
                if ((bVar6 != 0) &&
                   (uVar43 = uVar42 & 0xfffffff | (uint)(fVar47 < 4.8) << 0x1f |
                             (uint)(fVar47 == 4.8) << 0x1e,
                   uVar42 = uVar43 | (uint)NAN(fVar47) << 0x1c, bVar6 = (byte)(uVar43 >> 0x18),
                   !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar42 >> 0x1c) & 1))) {
                  pbVar20[0xb0] = 1;
                }
                fVar49 = *(float *)(pbVar20 + 0xc);
                uVar43 = uVar42 & 0xfffffff | (uint)(fVar49 < 1.3) << 0x1f |
                         (uint)(fVar49 == 1.3) << 0x1e | (uint)(1.3 <= fVar49) << 0x1d;
                if ((int)uVar43 < 0) {
                  pbVar20[0xb0] = 1;
                }
                iVar17 = 0;
                do {
                  fVar49 = *pfVar33;
                  pfVar33 = pfVar33 + 1;
                  uVar42 = uVar43 & 0xfffffff;
                  uVar43 = uVar42 | (uint)(fVar49 == 0.0) << 0x1e;
                  if ((byte)(uVar43 >> 0x1e) != 0) break;
                  fVar49 = fVar49 - fVar44;
                  uVar43 = uVar42 | (uint)(fVar49 < 6.0) << 0x1f | (uint)(fVar49 == 6.0) << 0x1e |
                           (uint)(6.0 <= fVar49) << 0x1d;
                  if ((int)uVar43 < 0) {
                    fVar49 = *pfVar34 - fVar47;
                    if (fVar49 == 0.0 || fVar49 < 0.0 != NAN(fVar49)) {
                      uVar42 = uVar42 | (uint)(fVar49 < -1.0) << 0x1f |
                               (uint)(fVar49 == -1.0) << 0x1e;
                      uVar43 = uVar42 | (uint)NAN(fVar49) << 0x1c;
                      bVar6 = (byte)(uVar42 >> 0x18);
                      bVar40 = !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)
                      ;
                    }
                    else {
                      uVar43 = uVar42 | (uint)(fVar49 < 1.0) << 0x1f | (uint)(fVar49 == 1.0) << 0x1e
                               | (uint)(1.0 <= fVar49) << 0x1d;
                      if ((int)uVar43 < 0) {
                        bVar40 = true;
                      }
                      else {
                        bVar40 = false;
                      }
                    }
                    if ((bVar40) && (pbVar20[0xb2] != 0)) {
                      pbVar20[0xb0] = 1;
                      break;
                    }
                  }
                  iVar17 = iVar17 + 1;
                  pfVar34 = pfVar34 + 1;
                } while (iVar17 != 3);
              }
            }
            if (((pbVar20[8] == 1) && (uRam200d74f0 != 0 || uRam200d74f4 != 0)) &&
               (uVar53 != uRam200d74f4 || uVar12 != uRam200d74f0)) {
              fVar44 = (float)func_0x0c4868f8(uVar12 - uRam200d74f0,
                                              (uVar53 - uRam200d74f4) -
                                              (uint)(uVar12 < uRam200d74f0));
              fVar44 = fVar44 * 0.001;
              uVar42 = uVar43 & 0xfffffff | (uint)(fVar44 < 900.0) << 0x1f |
                       (uint)(fVar44 == 900.0) << 0x1e;
              uVar43 = uVar42 | (uint)NAN(fVar44) << 0x1c;
              bVar6 = (byte)(uVar42 >> 0x18);
              if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar43 >> 0x1c) & 1))
              goto LAB_0c41cea6;
              FUN_0c410580();
              cVar22 = cVar4;
            }
            else {
LAB_0c41cea6:
              cVar22 = '\0';
            }
            fVar44 = *(float *)(pbVar20 + 0x20c);
            uVar43 = uVar43 & 0xfffffff;
            uVar42 = uVar43 | (uint)(fVar44 < 0.4) << 0x1f | (uint)(fVar44 == 0.4) << 0x1e |
                     (uint)(0.4 <= fVar44) << 0x1d;
            if ((int)uVar42 < 0) {
              fVar44 = *(float *)(pbVar20 + 0xa8);
              uVar31 = uVar43 | (uint)(fVar44 < 4.0) << 0x1f | (uint)(fVar44 == 4.0) << 0x1e;
              uVar42 = uVar31 | (uint)NAN(fVar44) << 0x1c;
              bVar6 = (byte)(uVar31 >> 0x18);
              if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar42 >> 0x1c) & 1)) {
                fVar44 = *(float *)(pbVar20 + 0xa4);
                uVar42 = uVar43 | (uint)(fVar44 < 80.0) << 0x1f | (uint)(fVar44 == 80.0) << 0x1e |
                         (uint)(80.0 <= fVar44) << 0x1d;
                if (((int)uVar42 < 0) && (bVar39 == 1)) {
                  func_0x0c18b3e0(2,0x2c76499a,0x2c76a4cc,0x49);
                  iVar17 = *(int *)(pbVar20 + 0x1b8);
                  func_0x0c18b3e0(2,0x2c7648b9,0x2c76a4df,0x49);
                  func_0x0c4349c0(iVar17,0,0x40);
                  func_0x0c4349c0(iVar17 + 0x40,0);
                }
              }
            }
            iVar17 = *(int *)(pbVar20 + 0x1b8);
            if (iVar17 == 0) {
              fVar44 = 0.0;
            }
            else {
              FUN_0c40b658(pbVar35,iVar17,iVar17 + 0x40,*(undefined4 *)(iVar17 + 0x80));
              fVar44 = fVar51;
            }
            iVar17 = *(int *)(pbVar20 + 0x1b8);
            if (iVar17 == 0) {
              fVar47 = 0.0;
            }
            else {
              FUN_0c40b8a8(iVar17 + 0x40,*(undefined4 *)(iVar17 + 0x80),
                           *(undefined4 *)(iVar17 + 0x84));
              fVar47 = fVar51;
            }
            if (((cVar22 == '\0') && (pbVar20[8] == 1)) && (bVar39 != 2)) {
              func_0x0c4349c0(afStack_3f0,0,0x40);
              func_0x0c4349c0(afStack_3b0,0,0x40);
              if (*(int *)(pbVar20 + 0x1b8) == 0) {
                fVar49 = 0.0;
              }
              else {
                FUN_0c40b658(pbVar35,afStack_3f0,afStack_3b0,
                             *(undefined4 *)(*(int *)(pbVar20 + 0x1b8) + 0x80));
                fVar49 = fVar51;
              }
              iVar17 = *(int *)(pbVar20 + 0x1b8);
              if (iVar17 == 0) {
                fVar50 = 0.0;
              }
              else {
                FUN_0c40b8a8(afStack_3b0,*(undefined4 *)(iVar17 + 0x80),
                             *(undefined4 *)(iVar17 + 0x84));
                fVar50 = fVar51;
              }
              func_0x0c486028(fVar47);
              func_0x0c486028(fVar44);
              func_0x0c486028(fVar50);
              func_0x0c486028(fVar49);
              func_0x0c18b3e0(2,0x2c76499a,0x2c76a4eb,0x49);
              uVar42 = uVar42 & 0xfffffff | (uint)(fVar47 < fVar50) << 0x1f |
                       (uint)(fVar47 == fVar50) << 0x1e | (uint)(fVar50 <= fVar47) << 0x1d;
              if ((int)uVar42 < 0) {
                iVar17 = *(int *)(pbVar20 + 0x1b8);
                fVar47 = fVar50;
                fVar44 = fVar49;
                if (iVar17 == 0) {
                  func_0x0c18b3e0(3,0x2c7648b9,0x2c7648a7,0x57);
                }
                else {
                  func_0x0c18788a(iVar17,afStack_3f0,0x40);
                  func_0x0c18788a(iVar17 + 0x40,afStack_3b0);
                }
              }
            }
            fVar49 = ABS(fVar44 - *(float *)(pbVar20 + 0xa4));
            uVar42 = uVar42 & 0xfffffff;
            uVar43 = uVar42 | (uint)(fVar49 < 4.0) << 0x1f | (uint)(fVar49 == 4.0) << 0x1e;
            uVar31 = uVar43 | (uint)NAN(fVar49) << 0x1c;
            bVar6 = (byte)(uVar43 >> 0x18);
            if ((!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar31 >> 0x1c) & 1)) &&
               (uVar31 = uVar42 | (uint)(fVar49 < 16.0) << 0x1f | (uint)(fVar49 == 16.0) << 0x1e |
                         (uint)(16.0 <= fVar49) << 0x1d, (int)uVar31 < 0)) {
              fVar49 = *(float *)(pbVar20 + 0xa8);
              uVar43 = uVar42 | (uint)(fVar49 < 4.5) << 0x1f | (uint)(fVar49 == 4.5) << 0x1e;
              uVar31 = uVar43 | (uint)NAN(fVar49) << 0x1c;
              bVar6 = (byte)(uVar43 >> 0x18);
              if ((!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar31 >> 0x1c) & 1)) &&
                 (bVar39 == 1)) {
                func_0x0c486028(fVar44);
                func_0x0c18b3e0(2,0x2c76499a,0x2c76a50b,0x49);
                fVar44 = *(float *)(pbVar20 + 0xa4) * 0.5 + fVar44 * 0.5;
                cVar4 = '\0';
              }
            }
            *(float *)(pbVar20 + 0x20c) = fVar47;
            if (pbVar20[8] < 0xd) {
              *(float *)(pbVar20 + (uint)pbVar20[8] * 4 + 0x1d8) = fVar44;
              func_0x0c3f0dec(pbVar20 + 0x1dc);
              fVar49 = fVar51;
            }
            else {
              fVar49 = -1.0;
            }
            func_0x0c3f4368(fVar44,*(undefined4 *)(pbVar20 + 0x1bc));
            fVar50 = *(float *)(pbVar20 + 0x1c8);
            uVar43 = uVar31 & 0xfffffff | (uint)(fVar47 < fVar50) << 0x1f |
                     (uint)(fVar47 == fVar50) << 0x1e;
            uVar42 = uVar43 | (uint)(NAN(fVar47) || NAN(fVar50)) << 0x1c;
            bVar39 = (byte)(uVar43 >> 0x18);
            bVar6 = bVar39 >> 7;
            bVar40 = (bool)(bVar39 >> 6 & 1);
            bVar39 = (byte)(uVar42 >> 0x1c) & 1;
            if (!bVar40 && bVar6 == bVar39) {
              *(float *)(pbVar20 + 0x1c8) = fVar47;
            }
            if (!bVar40 && bVar6 == bVar39) {
              *(float *)(pbVar20 + 0x1cc) = fVar44;
            }
            func_0x0c486028(fVar47);
            func_0x0c486028(fVar44);
            func_0x0c18b3e0(2,0x2c76499a,0x2c76a51f,0x49);
            bVar39 = 0;
            pfVar19 = (float *)(pbVar20 + 0x14);
            for (iVar17 = 0; iVar17 < (int)(uint)pbVar20[0x8c]; iVar17 = iVar17 + 1) {
              bVar6 = 0;
              fVar50 = *pfVar19;
              pfVar19 = pfVar19 + 1;
              iVar26 = 0;
              pfVar30 = (float *)(pbVar20 + 0x14);
              do {
                fVar54 = *pfVar30;
                pfVar30 = pfVar30 + 1;
                fVar54 = fVar50 - fVar54;
                if (fVar54 == 0.0 || fVar54 < 0.0 != NAN(fVar54)) {
                  uVar43 = uVar42 & 0xfffffff | (uint)(fVar54 < -6.0) << 0x1f |
                           (uint)(fVar54 == -6.0) << 0x1e;
                  uVar42 = uVar43 | (uint)NAN(fVar54) << 0x1c;
                  bVar21 = (byte)(uVar43 >> 0x18);
                  bVar40 = !(bool)(bVar21 >> 6 & 1) && bVar21 >> 7 == ((byte)(uVar42 >> 0x1c) & 1);
                }
                else {
                  uVar42 = uVar42 & 0xfffffff | (uint)(fVar54 < 6.0) << 0x1f |
                           (uint)(fVar54 == 6.0) << 0x1e | (uint)(6.0 <= fVar54) << 0x1d;
                  if ((int)uVar42 < 0) {
                    bVar40 = true;
                  }
                  else {
                    bVar40 = false;
                  }
                }
                if (bVar40) {
                  bVar6 = bVar6 + 1;
                }
                iVar26 = iVar26 + 1;
              } while (iVar26 < (int)(uint)pbVar20[0x8c]);
              if (bVar39 < bVar6) {
                bVar39 = bVar6;
              }
            }
            fVar50 = *(float *)(pbVar20 + 0xa8);
            uVar31 = uVar42 & 0xfffffff | (uint)(fVar50 < 6.0) << 0x1f |
                     (uint)(fVar50 == 6.0) << 0x1e;
            bVar6 = (byte)(uVar31 >> 0x18);
            fVar54 = *(float *)(pbVar20 + 0xa4);
            if (((bool)(bVar6 >> 6 & 1) || (bool)(bVar6 >> 7) != NAN(fVar50)) && (4 < bVar39)) {
              uVar31 = uVar42 & 0xfffffff;
            }
            uVar42 = (uint)pbVar20[0xb6];
            if (uVar42 == 0) {
              uVar8 = uVar31 & 0xfffffff | (uint)(fVar54 < 70.0) << 0x1f;
              uVar43 = uVar8 | (uint)NAN(fVar54) << 0x1c;
              if (((byte)(uVar8 >> 0x1f) != ((byte)(uVar43 >> 0x1c) & 1)) ||
                 (uVar43 = uVar31 & 0xfffffff | (uint)(fVar54 == 110.0) << 0x1e |
                           (uint)(110.0 <= fVar54) << 0x1d, bVar39 = (byte)(uVar43 >> 0x18),
                 (bool)(bVar39 >> 5 & 1) && !(bool)(bVar39 >> 6))) goto LAB_0c41cf8a;
LAB_0c41cdd8:
              func_0x0c43ec50(pbVar20,pbVar20[0xb1]);
              fVar50 = (float)((uint)(0.0 < fVar51) * (int)fVar51 & 0xff);
            }
            else {
              uVar43 = uVar31 & 0xfffffff | (uint)(fVar54 < 80.0) << 0x1f |
                       (uint)(fVar54 == 80.0) << 0x1e | (uint)(80.0 <= fVar54) << 0x1d;
              if ((int)uVar43 < 0) goto LAB_0c41cdd8;
LAB_0c41cf8a:
              fVar50 = 0.0;
            }
            fVar50 = (float)((uint)(0.0 < fVar50) * (int)fVar50);
            uVar31 = (uint)fVar50 & 0xff;
            bVar39 = pbVar20[0xb5];
            if (0x24 < uVar31) {
              fVar50 = (float)uVar31;
            }
            if (0x24 < uVar31) {
              *(float *)(pbVar20 + 0x1d0) = fVar50;
            }
            if (bVar39 != 2) {
              uVar31 = LZCOUNT(uVar42);
            }
            bVar6 = pbVar20[8];
            if (bVar39 == 2) {
              uVar31 = 0;
            }
            else {
              uVar31 = uVar31 >> 5;
            }
            if (bVar6 < 0xb) {
              if (uVar31 == 0) {
                if (bVar39 != 2) goto LAB_0c41d5ce;
                goto LAB_0c41d5da;
              }
              bVar40 = false;
              *pbVar20 = 0;
              if ((bVar39 == 2) && (uVar42 != 0)) {
                fVar50 = 0.0 - fVar44;
                if (fVar50 == 0.0 || fVar50 < 0.0 != NAN(fVar50)) {
                  uVar31 = uVar43 & 0xfffffff | (uint)(fVar50 < -6.0) << 0x1f |
                           (uint)(fVar50 == -6.0) << 0x1e;
                  uVar43 = uVar31 | (uint)NAN(fVar50) << 0x1c;
                  bVar21 = (byte)(uVar31 >> 0x18);
                  bVar40 = !(bool)(bVar21 >> 6 & 1) && bVar21 >> 7 == ((byte)(uVar43 >> 0x1c) & 1);
                }
                else {
                  uVar43 = uVar43 & 0xfffffff | (uint)(fVar50 < 6.0) << 0x1f |
                           (uint)(fVar50 == 6.0) << 0x1e | (uint)(6.0 <= fVar50) << 0x1d;
                  if ((int)uVar43 < 0) {
                    bVar40 = true;
                  }
                }
                if (bVar40) {
                  *pbVar20 = (0.0 < fVar44) * (char)(int)fVar44;
                }
              }
              bVar21 = *pbVar20;
              if (((byte)(bVar21 - 0x25) < 0xa4) &&
                 ((bVar21 >= 0x65 || (0x31 < bVar21 || uVar42 != 0)) &&
                  (bVar21 < 0x65 || bVar39 != 2))) {
                pbVar20[0xae] = 1;
                uVar7 = 0x2c76a537;
                goto LAB_0c41ce9e;
              }
              fVar50 = 0.85;
              bVar40 = uVar42 == 0;
              if (bVar40) {
                iVar17 = 0x3c;
              }
              else {
                iVar17 = 0x32;
              }
              if (((pbVar20[0xb1] == 0) || (bVar39 != 1)) || (0x59 < bVar21)) {
                fVar50 = (float)((uint)(bVar6 == 1) * 0x3f666666 +
                                (uint)(bVar6 != 1) *
                                ((uint)bVar40 * 0x3f59999a + (uint)!bVar40 * 0x3f5eb852));
LAB_0c41cfe8:
                if (bVar21 < 0x6e) goto LAB_0c41cfec;
              }
              else {
                if (bVar6 != 1) {
                  iVar17 = 0x34;
                  goto LAB_0c41cfe8;
                }
                iVar17 = 0x34;
                fVar50 = 0.9;
LAB_0c41cfec:
                uVar42 = uVar43 & 0xfffffff;
                uVar31 = uVar42 | (uint)(fVar47 < fVar50) << 0x1f | (uint)(fVar47 == fVar50) << 0x1e
                ;
                uVar43 = uVar31 | (uint)(NAN(fVar47) || NAN(fVar50)) << 0x1c;
                bVar6 = (byte)(uVar31 >> 0x18);
                if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) {
                  if (bVar39 == 2) goto LAB_0c41d5da;
                  if (((cVar4 != '\0') &&
                      (uVar31 = uVar42 | (uint)(fVar44 < (float)(longlong)iVar17) << 0x1f,
                      uVar43 = uVar31 | (uint)(NAN(fVar44) || NAN((float)(longlong)iVar17)) << 0x1c,
                      (byte)(uVar31 >> 0x1f) == ((byte)(uVar43 >> 0x1c) & 1))) &&
                     (uVar43 = uVar42 | (uint)(fVar44 < 100.0) << 0x1f |
                               (uint)(fVar44 == 100.0) << 0x1e | (uint)(100.0 <= fVar44) << 0x1d,
                     (int)uVar43 < 0)) {
                    bStack_43c = (0.0 < fVar44) * (char)(int)fVar44;
                    *pbVar20 = bStack_43c;
                    pbVar20[0xae] = 1;
                    func_0x0c18b3e0(2,0x2c76499a,0x2c76a545,0x49);
                  }
                }
              }
              if ((pbVar20[0xb5] != 1) || (pbVar20[8] < 5)) goto LAB_0c41d5da;
              fVar50 = *(float *)(pbVar20 + 0x1cc);
              if (pbVar20[0xae] == 0) {
                uVar42 = uVar43 & 0xfffffff;
                uVar31 = uVar42 | (uint)(fVar44 < fVar50) << 0x1f | (uint)(fVar44 == fVar50) << 0x1e
                ;
                uVar43 = uVar31 | (uint)(NAN(fVar44) || NAN(fVar50)) << 0x1c;
                bVar39 = (byte)(uVar31 >> 0x18);
                *pbVar20 = (0.0 < fVar44) * (char)(int)fVar44;
                if ((!(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) &&
                   (uVar42 = uVar42 | (uint)(fVar44 < 80.0) << 0x1f | (uint)(fVar44 == 80.0) << 0x1e
                   , uVar43 = uVar42 | (uint)NAN(fVar44) << 0x1c, bVar39 = (byte)(uVar42 >> 0x18),
                   !(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar43 >> 0x1c) & 1))) {
                  *pbVar20 = (0.0 < fVar50) * (char)(int)fVar50;
                }
                if ((0x8c < *pbVar20) &&
                   (uVar43 = uVar43 & 0xfffffff | (uint)(fVar47 < 0.8) << 0x1f |
                             (uint)(fVar47 == 0.8) << 0x1e | (uint)(0.8 <= fVar47) << 0x1d,
                   (int)uVar43 < 0)) {
                  fVar50 = (float)FixedToFP((uint)*pbVar20,0x20,0x20,1,0,0);
                  *pbVar20 = (0.0 < fVar50) * (char)(int)fVar50 + 5;
                }
                pbVar20[0xae] = 1;
                uVar7 = 0x2c76a56e;
                goto LAB_0c41ce9e;
              }
LAB_0c41d062:
              func_0x0c486028(*(undefined4 *)(pbVar20 + 0x1c8));
              func_0x0c486028(*(undefined4 *)(pbVar20 + 0x1cc));
              func_0x0c486028(fVar49);
              func_0x0c18b3e0(2,0x2c76499a,0x2c76a555,0x49);
              bVar39 = *pbVar20;
              if (bVar39 < 0x29) {
                if (pbVar20[0xb5] == 2) {
                  if (pbVar20[0xb6] == 0) {
                    uVar7 = 0x2c76a5d8;
                    goto LAB_0c41d3c4;
                  }
                  func_0x0c18b3e0(2,0x2c76499a,0x2c76a5c4,0x49);
                  uVar42 = uVar43 & 0xfffffff | (uint)(fVar47 < 0.9) << 0x1f |
                           (uint)(fVar47 == 0.9) << 0x1e;
                  uVar43 = uVar42 | (uint)NAN(fVar47) << 0x1c;
                  bVar6 = (byte)(uVar42 >> 0x18);
                  if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1))
                  goto LAB_0c41d0a2;
                }
                else {
                  uVar7 = 0x2c76a5b5;
LAB_0c41d3c4:
                  func_0x0c18b3e0(2,0x2c76499a,uVar7,0x49);
                }
                bVar39 = (byte)((bVar39 & 0x7f) << 1);
              }
LAB_0c41d0a2:
              *pbVar20 = bVar39;
              func_0x0c18b3e0(2,0x2c76499a,0x2c76a5e9,0x49);
              uVar7 = extraout_r1;
            }
            else {
              if (bVar39 == 2) {
                if (bVar6 == 0xb) goto LAB_0c41d5da;
              }
              else {
LAB_0c41d5ce:
                if ((bVar39 == 1) && (bVar6 < 5)) goto LAB_0c41d5da;
              }
              *pbVar20 = (0.0 < fVar44) * (char)(int)fVar44;
              func_0x0c43ec50(fVar44,pbVar20,pbVar20[0xb1]);
              if (bVar39 == 2) {
                uVar8 = uVar43 & 0xfffffff | (uint)(fVar47 < 0.7) << 0x1f |
                        (uint)(fVar47 == 0.7) << 0x1e | (uint)(0.7 <= fVar47) << 0x1d;
                uVar31 = uVar8 | (uint)NAN(fVar47) << 0x1c;
                bVar39 = (byte)(uVar8 >> 0x18);
                if (uVar42 == 0) {
                  if ((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar31 >> 0x1c) & 1)) {
                    bVar39 = (0.0 < *(float *)(pbVar20 + 0x1cc)) *
                             (char)(int)*(float *)(pbVar20 + 0x1cc);
                    goto LAB_0c41d210;
                  }
                }
                else {
                  fVar50 = fVar44;
                  if ((int)uVar8 < 0) {
                    fVar50 = *(float *)(pbVar20 + 0x1c8);
                    uVar43 = uVar43 & 0xfffffff | (uint)(fVar50 < 0.8) << 0x1f |
                             (uint)(fVar50 == 0.8) << 0x1e;
                    uVar31 = uVar43 | (uint)NAN(fVar50) << 0x1c;
                    bVar39 = (byte)(uVar43 >> 0x18);
                    if ((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar31 >> 0x1c) & 1)) {
                      fVar50 = 0.0;
                    }
                    else {
                      fVar50 = *(float *)(pbVar20 + 0x1cc);
                    }
                  }
                  uVar43 = uVar31 & 0xfffffff;
                  uVar42 = uVar43 | (uint)(fVar50 < 100.0) << 0x1f | (uint)(fVar50 == 100.0) << 0x1e
                           | (uint)(100.0 <= fVar50) << 0x1d;
                  uVar31 = uVar42 | (uint)NAN(fVar50) << 0x1c;
                  fVar54 = *(float *)(pbVar20 + 0x1d0);
                  if ((int)uVar42 < 0) {
                    uVar42 = uVar43 | (uint)(fVar50 < 37.0) << 0x1f | (uint)(fVar50 == 37.0) << 0x1e
                    ;
                    uVar31 = uVar42 | (uint)NAN(fVar50) << 0x1c;
                    bVar39 = (byte)(uVar42 >> 0x18);
                    if ((!(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar31 >> 0x1c) & 1)) &&
                       (((uVar31 = uVar43 | (uint)(fVar51 < 37.0) << 0x1f |
                                   (uint)(fVar51 == 37.0) << 0x1e | (uint)(37.0 <= fVar51) << 0x1d,
                         -1 < (int)uVar31 ||
                         (uVar31 = uVar43 | (uint)(fVar54 < 37.0) << 0x1f |
                                   (uint)(fVar54 == 37.0) << 0x1e | (uint)(37.0 <= fVar54) << 0x1d,
                         -1 < (int)uVar31)) &&
                        (uVar31 = uVar31 & 0xfffffff | (uint)(fVar50 == 100.0) << 0x1e,
                        (byte)(uVar31 >> 0x1e) != 0)))) goto LAB_0c41d266;
                    goto LAB_0c41d20c;
                  }
                  if (((byte)(uVar31 >> 0x1c) & 1) == 0) {
LAB_0c41d266:
                    uVar43 = uVar31 & 0xfffffff;
                    uVar42 = uVar43 | (uint)(fVar51 < 37.0) << 0x1f | (uint)(fVar51 == 37.0) << 0x1e
                    ;
                    uVar31 = uVar42 | (uint)NAN(fVar51) << 0x1c;
                    bVar39 = (byte)(uVar42 >> 0x18);
                    if (((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar31 >> 0x1c) & 1)) &&
                       (uVar43 = uVar43 | (uint)(fVar54 < 37.0) << 0x1f |
                                 (uint)(fVar54 == 37.0) << 0x1e,
                       uVar31 = uVar43 | (uint)NAN(fVar54) << 0x1c, bVar39 = (byte)(uVar43 >> 0x18),
                       (bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar31 >> 0x1c) & 1)))
                    goto LAB_0c41d356;
                    uVar43 = uVar31 & 0xfffffff | (uint)(fVar54 < 200.0) << 0x1f |
                             (uint)(fVar54 == 200.0) << 0x1e;
                    uVar42 = uVar43 | (uint)NAN(fVar54) << 0x1c;
                    bVar39 = (byte)(uVar43 >> 0x18);
                    if (((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar42 >> 0x1c) & 1)) ||
                       (uVar42 = uVar31 & 0xfffffff | (uint)(fVar54 < fVar50) << 0x1f |
                                 (uint)(fVar54 == fVar50) << 0x1e | (uint)(fVar50 <= fVar54) << 0x1d
                       , -1 < (int)uVar42)) {
                      uVar43 = uVar42 & 0xfffffff | (uint)(fVar51 < 200.0) << 0x1f |
                               (uint)(fVar51 == 200.0) << 0x1e;
                      uVar31 = uVar43 | (uint)NAN(fVar51) << 0x1c;
                      bVar39 = (byte)(uVar43 >> 0x18);
                      if (((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar31 >> 0x1c) & 1))
                         || (uVar31 = uVar42 & 0xfffffff | (uint)(fVar51 < fVar50) << 0x1f |
                                      (uint)(fVar51 == fVar50) << 0x1e |
                                      (uint)(fVar50 <= fVar51) << 0x1d, -1 < (int)uVar31))
                      goto LAB_0c41d356;
                      func_0x0c486028(fVar51);
                      func_0x0c18b3e0(2,0x2c76499a,0x2c76a589);
                      fVar54 = fVar50 - fVar51;
                      if (fVar54 == 0.0 || fVar54 < 0.0 != NAN(fVar54)) {
                        uVar43 = uVar31 & 0xfffffff | (uint)(fVar54 < -11.0) << 0x1f |
                                 (uint)(fVar54 == -11.0) << 0x1e;
                        uVar31 = uVar43 | (uint)NAN(fVar54) << 0x1c;
                        bVar39 = (byte)(uVar43 >> 0x18);
                        bVar40 = !(bool)(bVar39 >> 6 & 1) &&
                                 bVar39 >> 7 == ((byte)(uVar31 >> 0x1c) & 1);
                      }
                      else {
                        uVar31 = uVar31 & 0xfffffff | (uint)(fVar54 < 11.0) << 0x1f |
                                 (uint)(fVar54 == 11.0) << 0x1e | (uint)(11.0 <= fVar54) << 0x1d;
                        if ((int)uVar31 < 0) {
                          bVar40 = true;
                        }
                        else {
                          bVar40 = false;
                        }
                      }
                      fVar50 = (float)((uint)!bVar40 * (int)fVar51 + (uint)bVar40 * (int)fVar50);
                    }
                    else {
                      func_0x0c486028(fVar54);
                      func_0x0c18b3e0(2,0x2c76499a,0x2c76a57c);
                      fVar46 = fVar50 - fVar54;
                      if (fVar46 == 0.0 || fVar46 < 0.0 != NAN(fVar46)) {
                        uVar43 = uVar42 & 0xfffffff | (uint)(fVar46 < -11.0) << 0x1f |
                                 (uint)(fVar46 == -11.0) << 0x1e;
                        uVar31 = uVar43 | (uint)NAN(fVar46) << 0x1c;
                        bVar39 = (byte)(uVar43 >> 0x18);
                        bVar40 = !(bool)(bVar39 >> 6 & 1) &&
                                 bVar39 >> 7 == ((byte)(uVar31 >> 0x1c) & 1);
                      }
                      else {
                        uVar31 = uVar42 & 0xfffffff | (uint)(fVar46 < 11.0) << 0x1f |
                                 (uint)(fVar46 == 11.0) << 0x1e | (uint)(11.0 <= fVar46) << 0x1d;
                        if ((int)uVar31 < 0) {
                          bVar40 = true;
                        }
                        else {
                          bVar40 = false;
                        }
                      }
                      fVar50 = (float)((uint)!bVar40 * (int)fVar54 + (uint)bVar40 * (int)fVar50);
                    }
                  }
                  else {
LAB_0c41d356:
                    uVar31 = uVar31 & 0xfffffff | (uint)(fVar50 < 100.0) << 0x1f |
                             (uint)(fVar50 == 100.0) << 0x1e | (uint)(100.0 <= fVar50) << 0x1d;
                    if (-1 < (int)uVar31) {
                      fVar50 = 0.0;
                    }
                  }
LAB_0c41d20c:
                  bVar39 = (0.0 < fVar50) * (char)(int)fVar50;
LAB_0c41d210:
                  *pbVar20 = bVar39;
                }
                func_0x0c18b3e0(2,0x2c76499a,0x2c76a596,0x49);
                uVar42 = uVar31 & 0xfffffff | (uint)(fVar49 < 6.0) << 0x1f |
                         (uint)(fVar49 == 6.0) << 0x1e;
                uVar43 = uVar42 | (uint)NAN(fVar49) << 0x1c;
                bVar39 = (byte)(uVar42 >> 0x18);
                if ((((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar43 >> 0x1c) & 1)) ||
                    (*pbVar20 < 0x56)) &&
                   (uVar42 = uVar31 & 0xfffffff | (uint)(fVar49 < 10.0) << 0x1f |
                             (uint)(fVar49 == 10.0) << 0x1e,
                   uVar43 = uVar42 | (uint)NAN(fVar49) << 0x1c, bVar39 = (byte)(uVar42 >> 0x18),
                   (bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar43 >> 0x1c) & 1)))
                goto LAB_0c41d38c;
                *pbVar20 = 0;
LAB_0c41d240:
                if ((0xb < pbVar20[8]) && (pbVar20[0xb5] != 2)) {
                  *pbVar20 = 0x50;
                  goto LAB_0c41d398;
                }
              }
              else {
LAB_0c41d38c:
                if (0xa3 < (byte)(*pbVar20 - 0x25)) goto LAB_0c41d240;
LAB_0c41d398:
                pbVar20[0xae] = 1;
              }
              uVar7 = 0x2c76a5a7;
LAB_0c41ce9e:
              func_0x0c18b3e0(2,0x2c76499a,uVar7,0x49);
LAB_0c41d5da:
              if (pbVar20[0xae] != 0) goto LAB_0c41d062;
              if (pbVar20[8] != 0xc) goto LAB_0c41d618;
              func_0x0c18b3e0(2,0x2c76499a,0x2c76a5fe,0x49);
              uVar42 = uVar43 & 0xfffffff | (uint)(fVar44 < 120.0) << 0x1f |
                       (uint)(fVar44 == 120.0) << 0x1e;
              uVar43 = uVar42 | (uint)NAN(fVar44) << 0x1c;
              bVar39 = (byte)(uVar42 >> 0x18);
              uVar7 = extraout_r1_00;
              if (!(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) {
                FUN_0c410580();
                goto LAB_0c41d618;
              }
            }
            FUN_0c4104f4(*(undefined4 *)(pbVar20 + 0x1b8),uVar7,uVar12,uVar53);
          }
        }
LAB_0c41d618:
        puVar10 = *(undefined1 **)(param_1 + 0xcbc);
        if (puVar10[0xae] == '\0') {
          param_3[1] = 0;
          uVar5 = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x10) = 1;
          uVar5 = *puVar10;
          *(undefined1 *)(param_1 + 0x11) = uVar5;
          *(undefined1 *)(param_1 + 0x12) = uVar5;
          if (*(char *)(param_1 + 5) == '\x02') {
            *(undefined1 *)(param_1 + 0xcd8) = *puVar10;
            uVar42 = param_2[1];
            *(uint *)(param_1 + 0xce0) = *param_2;
            *(uint *)(param_1 + 0xce4) = uVar42;
          }
          func_0x0c18b3e0(2,0x2c7648fe,0x2c76a613,0x49);
          func_0x0c3f4368((float)*(byte *)(param_1 + 0x11),*(undefined4 *)(param_1 + 0x14));
          param_3[1] = 1;
          uVar5 = *(undefined1 *)(param_1 + 0x11);
        }
        param_3[2] = uVar5;
      }
    }
  }
  iVar17 = *(int *)(param_1 + 0xc);
  uVar42 = iVar17 + 1;
  *(uint *)(param_1 + 0xc) = uVar42;
  if (uVar42 < 0x10) {
    return;
  }
  cVar4 = *(char *)(param_1 + 5);
  iVar17 = iVar17 + -0xf;
  bVar39 = *(byte *)(param_1 + 4);
  if (iVar17 < 1) {
    return;
  }
  FUN_0c40ac38((float)(longlong)(int)param_2[2],0x200add90);
  func_0x0c43efc4(&fRam200dbdcc);
  FUN_0c40ac38((float)(longlong)(int)param_2[3],0x200add18);
  func_0x0c43efc4(&fRam200dc27c);
  FUN_0c40ac38((float)(longlong)(int)param_2[4],0x200add68);
  func_0x0c43efc4(&fRam200dc72c);
  FUN_0c40ac38((float)(longlong)(int)param_2[5],0x200add40);
  func_0x0c43efc4(&fRam200dcbdc);
  func_0x0c43efc4(param_2[0xc],0x200dd54c);
  func_0x0c43efc4(param_2[0xd],0x200dd9fc);
  func_0x0c43efc4(param_2[0xe],0x200ddeac);
  if (iVar17 % 0x19 != 0) {
    return;
  }
  if (cVar4 == '\x02') {
    return;
  }
  if (cRam200d7dbc == '\0') {
    fVar50 = 0.0;
    fVar49 = 0.0;
    fVar44 = 0.0;
    fVar47 = 0.0;
    pfVar19 = (float *)0x200dc218;
    pfVar30 = (float *)0x200dc6c8;
    pfVar33 = (float *)0x200dcb78;
    pfVar34 = (float *)0x200dd028;
    do {
      func_0x0c48c2d4(pfVar19[1] - *pfVar19);
      fVar47 = fVar47 + fVar51;
      func_0x0c48c2d4(pfVar30[1] - *pfVar30);
      fVar49 = fVar49 + fVar51;
      func_0x0c48c2d4(pfVar33[1] - *pfVar33);
      fVar50 = fVar50 + fVar51;
      func_0x0c48c2d4(pfVar34[1] - *pfVar34);
      pfVar19 = pfVar19 + 1;
      fVar44 = fVar44 + fVar51;
      pfVar30 = pfVar30 + 1;
      pfVar33 = pfVar33 + 1;
      pfVar34 = pfVar34 + 1;
    } while (pfVar19 != (float *)0x200dc278);
    uVar42 = (uint)(fVar47 != 25.0 && fVar47 < 25.0 == NAN(fVar47));
    if (fVar49 != 25.0 && fVar49 < 25.0 == NAN(fVar49)) {
      uVar42 = uVar42 + 1;
    }
    uVar12 = uVar43 & 0xfffffff | (uint)(fVar44 < 25.0) << 0x1f | (uint)(fVar44 == 25.0) << 0x1e;
    uVar43 = uVar12 | (uint)NAN(fVar44) << 0x1c;
    if (fVar50 != 25.0 && fVar50 < 25.0 == NAN(fVar50)) {
      uVar42 = uVar42 + 1;
    }
    bVar6 = (byte)(uVar12 >> 0x18);
    if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) {
      uVar42 = uVar42 + 1;
    }
    func_0x0c486028(fVar44);
    func_0x0c486028(fVar50);
    func_0x0c486028(fVar49);
    func_0x0c486028(fVar47);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a624,0x49);
    uVar12 = (uint)bVar39;
    if ((uVar42 != 0) && ((int)uVar42 <= (int)(char)bVar39)) {
      uVar12 = uVar42;
    }
    cRam200d7dbc = (char)uVar12;
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a64a,0x49);
  }
  cVar22 = cRam200d7dbc;
  iRam200d7578 = iRam200d7578 + 1;
  if (cRam200d7dbc < '\x04') {
    uVar42 = 0;
    uVar12 = uVar42;
    uVar53 = uVar42;
    uVar31 = uVar42;
  }
  else {
    iVar17 = 299;
    pfVar19 = (float *)0x200dbdd0;
    fVar44 = fRam200dcbdc;
    fVar47 = fRam200dc72c;
    fVar49 = fRam200dc27c;
    fVar50 = fRam200dbdcc;
    do {
      fVar50 = *pfVar19 * 0.08 + fVar50 * 0.92;
      fVar49 = pfVar19[300] * 0.08 + fVar49 * 0.92;
      fVar47 = pfVar19[600] * 0.08 + fVar47 * 0.92;
      fVar44 = pfVar19[900] * 0.08 + fVar44 * 0.92;
      iVar17 = iVar17 + -1;
      pfVar19 = pfVar19 + 1;
    } while (iVar17 != 0);
    iVar17 = 300;
    uVar42 = 0;
    uVar12 = 0;
    uVar53 = 0;
    uVar31 = 0;
    pfVar19 = &fRam200dbdcc;
    do {
      fVar46 = *pfVar19;
      fVar54 = fVar46 - fVar50;
      uVar8 = uVar43 & 0xfffffff | (uint)(fVar54 < 4e+06) << 0x1f | (uint)(fVar54 == 4e+06) << 0x1e;
      bVar39 = (byte)(uVar8 >> 0x18);
      if ((!(bool)(bVar39 >> 6 & 1) && (bool)(bVar39 >> 7) == NAN(fVar54)) ||
         (uVar8 = uVar43 & 0xfffffff | (uint)(fVar46 < 1.6e+07) << 0x1f |
                  (uint)(fVar46 == 1.6e+07) << 0x1e, bVar39 = (byte)(uVar8 >> 0x18),
         !(bool)(bVar39 >> 6 & 1) && (bool)(bVar39 >> 7) == NAN(fVar46))) {
        uVar31 = uVar31 + 1 & 0xff;
      }
      fVar46 = pfVar19[300];
      fVar54 = fVar46 - fVar49;
      uVar43 = uVar8 & 0xfffffff | (uint)(fVar54 < 4e+06) << 0x1f | (uint)(fVar54 == 4e+06) << 0x1e;
      bVar39 = (byte)(uVar43 >> 0x18);
      if ((!(bool)(bVar39 >> 6 & 1) && (bool)(bVar39 >> 7) == NAN(fVar54)) ||
         (uVar43 = uVar8 & 0xfffffff | (uint)(fVar46 < 1.6e+07) << 0x1f |
                   (uint)(fVar46 == 1.6e+07) << 0x1e, bVar39 = (byte)(uVar43 >> 0x18),
         !(bool)(bVar39 >> 6 & 1) && (bool)(bVar39 >> 7) == NAN(fVar46))) {
        uVar53 = uVar53 + 1 & 0xff;
      }
      fVar46 = pfVar19[600];
      fVar54 = fVar46 - fVar47;
      uVar8 = uVar43 & 0xfffffff | (uint)(fVar54 < 4e+06) << 0x1f | (uint)(fVar54 == 4e+06) << 0x1e;
      bVar39 = (byte)(uVar8 >> 0x18);
      if ((!(bool)(bVar39 >> 6 & 1) && (bool)(bVar39 >> 7) == NAN(fVar54)) ||
         (uVar8 = uVar43 & 0xfffffff | (uint)(fVar46 < 1.6e+07) << 0x1f |
                  (uint)(fVar46 == 1.6e+07) << 0x1e, bVar39 = (byte)(uVar8 >> 0x18),
         !(bool)(bVar39 >> 6 & 1) && (bool)(bVar39 >> 7) == NAN(fVar46))) {
        uVar12 = uVar12 + 1 & 0xff;
      }
      fVar46 = pfVar19[900];
      fVar54 = fVar46 - fVar44;
      uVar1 = uVar8 & 0xfffffff | (uint)(fVar54 < 4e+06) << 0x1f | (uint)(fVar54 == 4e+06) << 0x1e;
      uVar43 = uVar1 | (uint)NAN(fVar54) << 0x1c;
      bVar39 = (byte)(uVar1 >> 0x18);
      if ((!(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) ||
         (uVar8 = uVar8 & 0xfffffff | (uint)(fVar46 < 1.6e+07) << 0x1f |
                  (uint)(fVar46 == 1.6e+07) << 0x1e, uVar43 = uVar8 | (uint)NAN(fVar46) << 0x1c,
         bVar39 = (byte)(uVar8 >> 0x18),
         !(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar43 >> 0x1c) & 1))) {
        uVar42 = uVar42 + 1 & 0xff;
      }
      iVar17 = iVar17 + -1;
      pfVar19 = pfVar19 + 1;
    } while (iVar17 != 0);
    if (10 < uVar31 + uVar53 + uVar12 + uVar42) {
      func_0x0c18b3e0(2,0x2c76a678,0x2c76a65d);
    }
  }
  bVar39 = uVar31 < 6;
  if (uVar53 < 6) {
    bVar39 = bVar39 + 1;
  }
  bVar6 = bVar39 + 1;
  if (5 < uVar12) {
    bVar6 = bVar39;
  }
  iStack_444 = 300;
  pfStack_434 = (float *)0x200dd09c;
  pfVar34 = &fRam200dbdcc;
  pfVar33 = &fRam200dc27c;
  pfVar19 = &fRam200dc72c;
  pfVar30 = &fRam200dcbdc;
  do {
    if (cVar22 < '\x04') {
LAB_0c41bb06:
      fVar44 = (*pfVar34 + *pfVar33 + *pfVar19 + *pfVar30) * 0.25;
    }
    else {
      if (uVar31 < 6) {
        iVar17 = (int)(*pfVar34 + 0.0);
      }
      else {
        iVar17 = 0;
      }
      if (uVar53 < 6) {
        iVar17 = (int)((float)(longlong)iVar17 + *pfVar33);
      }
      if (5 < uVar12) {
        if (uVar42 < 6) goto LAB_0c41d472;
        bVar21 = bVar39;
        if (bVar39 != 0) goto LAB_0c41d45a;
        goto LAB_0c41bb06;
      }
      iVar17 = (int)((float)(longlong)iVar17 + *pfVar19);
      bVar21 = bVar39 + 1;
      if (uVar42 < 6) {
LAB_0c41d472:
        iVar17 = (int)((float)(longlong)iVar17 + *pfVar30);
        bVar21 = bVar6 + 1;
      }
LAB_0c41d45a:
      fVar44 = (float)(longlong)iVar17 / (float)bVar21;
    }
    pfVar34 = pfVar34 + 1;
    *pfStack_434 = fVar44;
    pfStack_434 = pfStack_434 + 1;
    pfVar33 = pfVar33 + 1;
    iStack_444 = iStack_444 + -1;
    pfVar19 = pfVar19 + 1;
    pfVar30 = pfVar30 + 1;
  } while (iStack_444 != 0);
  if ((uVar31 < 6) && ('\0' < cVar22)) {
    func_0x0c18788a(0x200de364,&fRam200dbdcc,0x4b0);
    iVar17 = 1;
    iVar26 = 0x200de814;
  }
  else {
    iVar26 = 0x200de364;
    iVar17 = 0;
  }
  if ((uVar53 < 6) && ('\x01' < cVar22)) {
    func_0x0c18788a(iVar26,&fRam200dc27c,0x4b0);
    iVar17 = iVar17 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar12 < 6) && ('\x02' < cVar22)) {
    func_0x0c18788a(iVar26,&fRam200dc72c,0x4b0);
    iVar17 = iVar17 + 1;
    iVar26 = iVar26 + 0x4b0;
  }
  if ((uVar42 < 6) && ('\x03' < cVar22)) {
    func_0x0c18788a(iVar26,&fRam200dcbdc,0x4b0);
    iVar17 = iVar17 + 1;
  }
  if (0xb < iRam200d7578) {
    func_0x0c462988(0x200dd14c,iVar17,&fRam200d757c,cVar4);
  }
  fVar52 = ((fRam200d757c * 256.0) / 1500.0) * fVar52;
  uVar42 = uVar43 & 0xfffffff | (uint)(fVar52 < 0.5) << 0x1f | (uint)(fVar52 == 0.5) << 0x1e;
  uVar43 = uVar42 | (uint)NAN(fVar52) << 0x1c;
  bVar39 = (byte)(uVar42 >> 0x18);
  if (!(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar43 >> 0x1c) & 1)) {
    func_0x0c486028(fVar52);
    func_0x0c18b3e0(2,0x2c7648a2,0x2c76a67d,0x49);
  }
  fVar44 = fRam200d7580;
  fVar52 = fRam200d757c + 0.5 + fVar52;
  uVar42 = (uint)(0.0 < fVar52) * (int)fVar52;
  iStack_444._0_1_ = (undefined1)uVar42;
  uVar42 = uVar42 & 0xff;
  uRam200dbdc4 = (undefined1)iStack_444;
  if (iRam200d7578 < 0xc) {
    return;
  }
  if (cVar3 == '\0') {
    return;
  }
  fVar52 = (float)*(byte *)(param_1 + 0xcd8);
  fVar47 = fVar52 - (float)uVar42;
  uVar43 = uVar43 & 0xfffffff;
  uVar12 = uVar43 | (uint)(fVar47 < 0.0) << 0x1f | (uint)(fVar47 == 0.0) << 0x1e;
  uVar53 = uVar12 | (uint)NAN(fVar47) << 0x1c;
  bVar39 = (byte)(uVar12 >> 0x18);
  if ((bool)(bVar39 >> 6 & 1) || bVar39 >> 7 != ((byte)(uVar53 >> 0x1c) & 1)) {
    fVar47 = -fVar47;
  }
  if (((char)param_2[0xf] != '\0') && (*(byte *)(param_1 + 0xcd8) != 0)) {
    fVar49 = *(float *)(*(int *)(param_1 + 0xcbc) + 0x20c);
    uVar12 = uVar43 | (uint)(fVar49 < 0.85) << 0x1f | (uint)(fVar49 == 0.85) << 0x1e;
    uVar53 = uVar12 | (uint)NAN(fVar49) << 0x1c;
    bVar39 = (byte)(uVar12 >> 0x18);
    if ((!(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar53 >> 0x1c) & 1)) &&
       (uVar43 = uVar43 | (uint)(fVar47 < 10.0) << 0x1f | (uint)(fVar47 == 10.0) << 0x1e,
       uVar53 = uVar43 | (uint)NAN(fVar47) << 0x1c, bVar39 = (byte)(uVar43 >> 0x18),
       !(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar53 >> 0x1c) & 1))) {
      fVar52 = (float)(longlong)(int)uVar42 / fVar52 + 0.05;
      func_0x0c3f0dec(param_1 + 0x340,200);
      uVar43 = uVar53 & 0xfffffff;
      uVar12 = uVar43 | (uint)(fVar52 < 1.0) << 0x1f | (uint)(fVar52 == 1.0) << 0x1e;
      uVar53 = uVar12 | (uint)NAN(fVar52) << 0x1c;
      bVar39 = (byte)(uVar12 >> 0x18);
      if ((!(bool)(bVar39 >> 6 & 1) && bVar39 >> 7 == ((byte)(uVar53 >> 0x1c) & 1)) &&
         ((uVar53 = uVar43 | (uint)(fVar51 < 1.0) << 0x1f | (uint)(fVar51 == 1.0) << 0x1e |
                    (uint)(1.0 <= fVar51) << 0x1d, (int)uVar53 < 0 ||
          (*(byte *)(param_1 + 0xcd8) < 0x33)))) {
        func_0x0c486028(fVar51);
        func_0x0c18b3e0(2,0x2c7648fe,0x2c76a68e,0x49);
        fVar52 = (float)(longlong)(int)uVar42 / fVar52;
        uVar42 = (uint)(0.0 < fVar52) * (int)fVar52 & 0xff;
        func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6a1,0x49);
      }
    }
  }
  if ((((char)param_2[0xf] != '\0') && (*(byte *)(param_1 + 0xcd8) - 1 < 0x32)) && (99 < uVar42)) {
    func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6b0,0x49);
    uVar42 = (uint)*(byte *)(param_1 + 0xcd8);
  }
  bVar39 = *(byte *)(param_1 + 0x13);
  uVar43 = uVar42;
  if (bVar39 < 7) {
    uVar12 = (uint)*(byte *)(param_1 + 0x11);
    fVar52 = (float)bVar39 * 0.1 + 0.2;
    fVar52 = (float)(longlong)(int)uVar12 * (1.0 - fVar52) + (float)(longlong)(int)uVar42 * fVar52;
    *(byte *)(param_1 + 0x13) = bVar39 + 1;
    uVar43 = (uint)(0.0 < fVar52) * (int)fVar52 & 0xff;
    if (*(char *)(param_1 + 5) == '\x01') {
      iVar17 = uVar43 - uVar12;
      if (iVar17 < 5) {
        if (iVar17 + 4 < 0 == SCARRY4(iVar17,4)) goto LAB_0c41bdb2;
        uVar12 = uVar12 - 5;
      }
      else {
        uVar12 = uVar12 + 5;
      }
      uVar43 = uVar12 & 0xff;
    }
  }
LAB_0c41bdb2:
  fVar52 = (float)uVar42;
  if (*(float *)(param_1 + 0xcf0) == 0.0) {
    *(float *)(param_1 + 0xcf0) = fVar52;
  }
  uVar12 = uVar53 & 0xfffffff | (uint)(*(float *)(param_1 + 0xcf4) == 0.0) << 0x1e;
  if ((byte)(uVar12 >> 0x1e) != 0) {
    *(float *)(param_1 + 0xcf4) = (float)**(byte **)(param_1 + 0xcbc);
  }
  bVar6 = *(char *)(param_1 + 0xcec) + 1;
  bVar39 = bVar6;
  if (99 < bVar6) {
    bVar39 = 100;
  }
  *(byte *)(param_1 + 0xcec) = bVar39;
  if (bVar6 < 0x3c) {
    func_0x0c44a19c(*(undefined4 *)(param_1 + 0xca4),param_1 + 0x20);
    uVar7 = func_0x0c43f2dc(*(undefined4 *)(param_1 + 0xcc4),*(undefined4 *)(param_1 + 0xca4),199);
    iVar26 = param_1 + 0x340;
    func_0x0c18788a(*(undefined4 *)(param_1 + 0xca8),uVar7,0x200);
    func_0x0c44a19c(*(undefined4 *)(param_1 + 0xca4),iVar26);
    uVar7 = func_0x0c43f2dc(*(undefined4 *)(param_1 + 0xcc4),*(undefined4 *)(param_1 + 0xca4),199);
    func_0x0c18788a(*(undefined4 *)(param_1 + 0xcac),uVar7,0x200);
    pfVar19 = (float *)(*(int *)(param_1 + 0xcb8) + 0x44);
    func_0x0c18788a(afStack_370,pfVar19,800);
    iVar17 = func_0x0c44a1e0(afStack_370,iVar26);
    if (iVar17 != 0) {
      pfVar19 = afStack_370;
    }
    uVar7 = func_0x0c43f2dc(*(undefined4 *)(param_1 + 0xcc4),pfVar19,200,
                            *(undefined4 *)(param_1 + 0xca4));
    FUN_0c414a18(*(int *)(param_1 + 0xcbc) + 0xb8,uVar7,*(undefined4 *)(param_1 + 0xca8),
                 *(undefined4 *)(param_1 + 0xcac));
    func_0x0c44a338(*(undefined4 *)(*(int *)(param_1 + 0xcbc) + 0x1c0),
                    *(undefined4 *)(*(int *)(param_1 + 0xcbc) + 0x1c4),param_1 + 0x20,iVar26);
    iVar17 = *(int *)(*(int *)(param_1 + 0xcbc) + 0x1b8);
    if (iVar17 == 0) {
      fVar49 = 0.0;
    }
    else {
      FUN_0c40b658(*(int *)(param_1 + 0xcbc) + 0xb8,iVar17,iVar17 + 0x40,
                   *(undefined4 *)(iVar17 + 0x80));
      fVar49 = fVar51;
    }
    iVar17 = *(int *)(*(int *)(param_1 + 0xcbc) + 0x1b8);
    if (iVar17 == 0) {
      fVar47 = 0.0;
    }
    else {
      FUN_0c40b8a8(iVar17 + 0x40,*(undefined4 *)(iVar17 + 0x80),*(undefined4 *)(iVar17 + 0x84));
      fVar47 = fVar51;
    }
    func_0x0c3f4368((float)*(byte *)(param_1 + 0x11),*(undefined4 *)(param_1 + 0x14));
    bVar39 = *(byte *)(param_1 + 0xcec);
    fVar50 = (float)((uint)(0.0 < fVar49 + 0.5) * (int)(fVar49 + 0.5) & 0xff);
    afStack_370[1] = fVar52 / 10.0;
    afStack_370[2] = (fVar52 - fVar50) / 10.0;
    afStack_370[3] = fVar44 - fVar47;
    fStack_360 = fVar50 / 10.0;
    fStack_354 = (float)bVar39 / 10.0;
    fVar54 = *(float *)(param_1 + 0xce8);
    uVar12 = uVar12 & 0xfffffff;
    fVar50 = fVar52;
    if (fVar54 != 0.0) {
      fVar50 = fVar54 * 0.9 + fVar52 * 0.1;
    }
    *(float *)(param_1 + 0xce8) = fVar50;
    uVar31 = (uint)*(byte *)(param_1 + 0x11);
    afStack_370[0] = fVar44;
    fStack_35c = fVar47;
    fStack_358 = fVar50 / 10.0;
    uVar53 = uVar12;
    if (uVar31 != 0) {
      fVar50 = (float)uVar31;
      uVar8 = uVar12 | (uint)(fVar50 < fVar49) << 0x1f;
      uVar53 = uVar8 | (uint)(NAN(fVar50) || NAN(fVar49)) << 0x1c;
      if (fVar50 != fVar49 && (byte)(uVar8 >> 0x1f) == ((byte)(uVar53 >> 0x1c) & 1)) {
        fVar54 = ABS(*(float *)(param_1 + 0xcf8) - fVar49);
        fVar54 = fVar54 / (ABS(*(float *)(param_1 + 0xcf8) - fVar52) + fVar54);
        uVar53 = uVar12 | (uint)(fVar54 < 0.6) << 0x1f | (uint)(fVar54 == 0.6) << 0x1e |
                 (uint)(0.6 <= fVar54) << 0x1d;
        if ((int)uVar53 < 0) {
          fVar50 = (fVar50 + fVar49) * 0.5;
        }
      }
      if (bVar39 < 0xf) {
        fVar50 = fVar49;
      }
      fStack_360 = fVar50 / 10.0;
    }
    iVar17 = 8;
    pfVar19 = afStack_370;
    pfVar30 = afStack_3b0;
    do {
      fVar50 = *pfVar19;
      pfVar19 = pfVar19 + 1;
      uVar12 = uVar53 & 0xfffffff;
      uVar53 = uVar12 | (uint)(fVar50 < -32.0) << 0x1f | (uint)(fVar50 == -32.0) << 0x1e |
               (uint)(-32.0 <= fVar50) << 0x1d;
      uVar9 = 0x8000;
      if (-1 < (int)uVar53) {
        uVar12 = uVar12 | (uint)(fVar50 < 31.99) << 0x1f;
        uVar53 = uVar12 | (uint)NAN(fVar50) << 0x1c;
        if ((byte)(uVar12 >> 0x1f) == ((byte)(uVar53 >> 0x1c) & 1)) {
          uVar9 = 0x7fff;
        }
        else {
          uVar7 = FPToFixed(fVar50,0x20,0x20,10,0,3);
          uVar9 = (short)uVar7;
        }
      }
      iVar17 = iVar17 + -1;
      *(undefined2 *)pfVar30 = uVar9;
      pfVar30 = (float *)((int)pfVar30 + 2);
    } while (iVar17 != 0);
    iStack_440 = 0x20;
    iVar17 = 0;
    piVar24 = (int *)0x2c76b650;
    piVar23 = (int *)0x2c76b524;
    piVar27 = (int *)0x2c76aca4;
    piVar32 = (int *)0x2c76b5d0;
    piVar37 = (int *)0x2c76abe4;
    do {
      iVar26 = 0;
      do {
        iVar28 = *piVar32;
        if (*(short *)((int)afStack_3b0 + (uint)*(byte *)(*piVar23 + iVar26) * 2) <=
            *(short *)(*piVar24 + iVar26 * 2)) {
          iVar28 = *piVar37;
        }
        pcVar18 = (char *)(iVar28 + iVar26);
        iVar26 = (int)*pcVar18;
      } while (-1 < iVar26);
      iVar17 = (int)(short)(*(short *)(*piVar27 + (char)(*pcVar18 + '\x01') * -2) + (short)iVar17);
      iStack_440 = iStack_440 + -1;
      piVar24 = piVar24 + 1;
      piVar23 = piVar23 + 1;
      piVar27 = piVar27 + 1;
      piVar32 = piVar32 + 1;
      piVar37 = piVar37 + 1;
    } while (iStack_440 != 0);
    fVar50 = (float)FixedToFP(iVar17 * 10,0x20,0x20,10,0,0);
    if ((((float)(longlong)(int)uVar42 < fVar50 ==
          (NAN((float)(longlong)(int)uVar42) || NAN(fVar50))) && (uVar42 < 0xaa)) && (5 < bVar39)) {
      fVar54 = *(float *)(param_1 + 0xcf8);
      if (fVar54 == 0.0 || fVar54 < 0.0 != NAN(fVar54)) {
        uVar43 = (uint)(0.0 < fVar50) * (int)fVar50 & 0xff;
      }
      else {
        fVar46 = (float)uVar31 - fVar50;
        uVar43 = uVar53 & 0xfffffff | (uint)(fVar46 < 10.0) << 0x1f | (uint)(fVar46 == 10.0) << 0x1e
                 | (uint)(10.0 <= fVar46) << 0x1d;
        if (-1 < (int)uVar43) {
          fVar54 = fVar54 - fVar46 / 5.0;
        }
        if ((int)uVar43 < 0) {
          fVar54 = (float)((uint)(0.0 < fVar50) * (int)fVar50);
        }
        if (-1 < (int)uVar43) {
          fVar54 = (float)((uint)(0.0 < fVar54) * (int)fVar54);
        }
        fVar48 = fVar52 - *(float *)(param_1 + 0xcfc);
        bVar39 = (byte)((uVar53 & 0xfffffff) >> 0x18);
        uVar43 = (uint)fVar54 & 0xff;
        if ((((char)(bVar39 | (byte)(((uint)(fVar48 < 0.0) << 0x1f) >> 0x18) |
                     (byte)(((uint)(fVar48 == 0.0) << 0x1e) >> 0x18) |
                    (byte)(((uint)(0.0 <= fVar48) << 0x1d) >> 0x18)) < '\0') &&
            ((char)(bVar39 | (byte)(((uint)(fVar46 < 0.0) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar46 == 0.0) << 0x1e) >> 0x18) |
                   (byte)(((uint)(0.0 <= fVar46) << 0x1d) >> 0x18)) < '\0')) && (uVar31 != 0)) {
          uVar43 = uVar31;
        }
      }
    }
  }
  else {
    fVar50 = -1.0;
    fVar49 = fVar52;
    fVar47 = fVar44;
  }
  piVar24 = *(int **)(param_1 + 0xcc0);
  if (piVar24 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    fVar54 = (float)uVar43;
    iVar17 = *(int *)(*piVar24 + 4);
    if (iVar17 == 0) {
      *(float *)(piVar24[1] + 8) = fVar54;
      fVar51 = fVar54;
    }
    else {
      if (iVar17 < 6) {
        fVar51 = *(float *)(piVar24[1] + 8);
      }
      else {
        fVar46 = 0.0;
        iVar26 = iVar17 + -5;
        while (iVar17 != iVar26 + 1) {
          func_0x0c3f44bc(*piVar24,iVar26);
          fVar46 = fVar46 + fVar51;
          iVar26 = iVar26 + 1;
        }
        fVar51 = fVar46 * 0.125 + *(float *)(piVar24[1] + 8) * 0.5;
      }
      pfVar19 = (float *)piVar24[1];
      fVar48 = pfVar19[3] + *pfVar19;
      fVar46 = fVar48 / (fVar48 + pfVar19[1]);
      fVar51 = fVar51 + fVar46 * (fVar54 - fVar51);
      pfVar19[2] = fVar51;
      *(float *)(piVar24[1] + 0xc) = (1.0 - fVar46) * fVar48;
    }
    uVar7 = func_0x0c486028(fVar51);
    uVar45 = func_0x0c48d444(uVar7);
    uVar5 = func_0x0c486688((int)uVar45,(int)((ulonglong)uVar45 >> 0x20));
    func_0x0c3f4368(fVar54,*piVar24);
  }
  *(undefined1 *)(param_1 + 0x11) = uVar5;
  param_3[1] = 1;
  bVar39 = *(byte *)(param_1 + 0x11);
  param_3[2] = bVar39;
  *(float *)(param_1 + 0xcf8) = (float)bVar39;
  *(float *)(param_1 + 0xd00) = fVar49;
  *(float *)(param_1 + 0xcfc) = fVar52;
  func_0x0c486028(fVar47);
  func_0x0c486028(fVar50);
  func_0x0c486028(fVar44);
  func_0x0c18b3e0(2,0x2c7648fe,0x2c76a6c3,0x49);
  return;
}


