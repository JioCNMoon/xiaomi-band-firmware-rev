// FUN_0c0cef04 @ 0xc0cef04  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0c7ade) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b00) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b1a) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b20) */
/* WARNING: Removing unreachable block (ram,0x0c0c7b3a) */

void FUN_0c0cef04(float param_1,float param_2,float param_3,uint *param_4,byte *param_5,uint param_6
                 ,uint param_7)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  int iVar10;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  uint extraout_r1_09;
  uint extraout_r1_10;
  uint extraout_r1_11;
  uint extraout_r1_12;
  uint extraout_r1_13;
  uint extraout_r1_14;
  uint extraout_r1_15;
  uint extraout_r1_16;
  uint extraout_r1_17;
  uint extraout_r1_18;
  uint extraout_r1_19;
  uint extraout_r1_20;
  uint extraout_r1_21;
  byte bVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  undefined2 uVar19;
  short sVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  int unaff_r5;
  float *pfVar27;
  char cVar29;
  uint *puVar30;
  float *pfVar31;
  int unaff_r7;
  int iVar32;
  int unaff_r8;
  int iVar33;
  uint uVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  longlong lVar45;
  int iStack_80;
  char cStack_60;
  char acStack_58 [4];
  short asStack_54 [4];
  float fStack_4c;
  uint uStack_48;
  uint uStack_44;
  float *pfVar28;
  
  if (param_4 == (uint *)0x0) {
    return;
  }
  uVar21 = param_4[5];
  *(uint *)(uVar21 + 0x4f8) = param_6;
  *(uint *)(uVar21 + 0x4fc) = param_7;
  if ((NAN(param_1)) ||
     (fVar39 = ABS(param_1), fVar39 != 3.4028235e+38 && fVar39 < 3.4028235e+38 == NAN(fVar39))) {
    unaff_r8 = 1;
  }
  else if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    iVar33 = (uint)(param_1 < -1000.0) << 0x1f;
    if (iVar33 < 0) {
      unaff_r8 = 1;
    }
    if (-1 < iVar33) {
      unaff_r8 = 0;
    }
  }
  else if (param_1 == 1000.0 || param_1 < 1000.0 != NAN(param_1)) {
    unaff_r8 = 0;
  }
  else {
    unaff_r8 = 1;
  }
  if ((NAN(param_2)) ||
     (fVar39 = ABS(param_2), fVar39 != 3.4028235e+38 && fVar39 < 3.4028235e+38 == NAN(fVar39))) {
    unaff_r5 = 1;
  }
  else if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    iVar33 = (uint)(param_2 < -1000.0) << 0x1f;
    if (iVar33 < 0) {
      unaff_r5 = 1;
    }
    if (-1 < iVar33) {
      unaff_r5 = 0;
    }
  }
  else if (param_2 == 1000.0 || param_2 < 1000.0 != NAN(param_2)) {
    unaff_r5 = 0;
  }
  else {
    unaff_r5 = 1;
  }
  if ((NAN(param_3)) ||
     (fVar39 = ABS(param_3), fVar39 != 3.4028235e+38 && fVar39 < 3.4028235e+38 == NAN(fVar39))) {
    unaff_r7 = 1;
  }
  else if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
    iVar33 = (uint)(param_3 < -1000.0) << 0x1f;
    if (iVar33 < 0) {
      unaff_r7 = 1;
    }
    if (-1 < iVar33) {
      unaff_r7 = 0;
    }
  }
  else if (param_3 == 1000.0 || param_3 < 1000.0 != NAN(param_3)) {
    unaff_r7 = 0;
  }
  else {
    unaff_r7 = 1;
  }
  if ((unaff_r8 != 0 || unaff_r5 != 0) || unaff_r7 != 0) {
    uVar41 = func_0x0c0eeb94(param_3);
    uVar42 = func_0x0c0eeb94(param_2);
    uVar43 = func_0x0c0eeb94(param_1);
    uVar5 = func_0x0c0eec04(param_6,param_7,1000000000,0);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5f9e,(int)cRam2ce47c6c,0x200a4ac2,uVar5,uVar43,uVar42,uVar41)
    ;
    uVar22 = param_4[0x3ba];
    uVar13 = param_4[0x3bb];
    uVar21 = uVar22 | uVar13;
    if (uVar21 != 0) {
      uVar21 = 0xb2c97000;
      uVar13 = (param_7 - uVar13) - (uint)(param_6 < uVar22);
      bVar35 = param_6 - uVar22 < 0xb2c97001;
      uVar22 = (0x8b - uVar13) - (uint)!bVar35;
      if (uVar13 < 0x8b || 0x8b - uVar13 < (uint)bVar35) {
        return;
      }
    }
    param_4[0x3ba] = param_6;
    param_4[0x3bb] = param_7;
    if (unaff_r8 == 0) {
      if (unaff_r5 == 0) {
        unaff_r5 = 2;
        param_2 = (float)((uint)(unaff_r7 != 0) * (int)param_3);
      }
    }
    else {
      unaff_r5 = 0;
      param_2 = param_1;
    }
    func_0x0c0eeb94(param_2,uVar21,uVar13,uVar22);
    func_0x0c0eeab4(0x393ba4ba,0x200a5df3,unaff_r5);
    return;
  }
  if (0 < (int)param_4[2]) {
    uVar21 = param_4[2] - 1;
    param_4[2] = uVar21;
    if ((int)uVar21 % 0x19 != 0) {
      return;
    }
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5fcd,(int)cRam2ce47c6c,0x200a4ac2,uVar21);
    return;
  }
  if (param_5 == (byte *)0x0) {
    puVar6 = (uint *)func_0x0c0eeacc(3,0x200a4ac2,0x200a5fec,(int)cRam2ce47c6b,0x200a4ac2);
LAB_0c0cf138:
    uVar21 = 1;
  }
  else {
    bVar11 = *param_5;
    puVar6 = param_4;
    if (bVar11 < 0x12) {
      if (bVar11 < 0xb) {
        if (bVar11 < 6) {
          if (bVar11 == 0) goto LAB_0c0cf138;
          uVar21 = 2;
        }
        else if (bVar11 == 6) {
          if (param_5[1] == 0) {
            uVar21 = 2;
          }
          else {
            uVar21 = 3;
          }
        }
        else {
          if ((bVar11 != 7) && ((bVar11 != 8 || (param_5[1] != 0)))) goto LAB_0c0cf138;
          uVar21 = 3;
        }
      }
      else {
        uVar21 = 0;
      }
    }
    else if ((bVar11 != 0x12) || (uVar21 = (uint)param_5[1], uVar21 != 0)) goto LAB_0c0cf138;
  }
  if (*(byte *)((int)param_4 + 0xde5) != uVar21) {
    iVar33 = (int)cRam2ce47c6c;
    uVar13 = (uint)(byte)param_4[0x1a];
    puVar6 = (uint *)func_0x0c0eeacc(4,0x200a4ac2,0x200a6000,iVar33,0x200a4ac2,
                                     *(undefined4 *)(uVar21 * 4 + 0x200a8ea4),uVar13);
    *(char *)((int)param_4 + 0xde5) = (char)uVar21;
    if (uVar21 == 1) {
      if ((*(char *)((int)param_4 + 0x97e) == '\x01') && (0x11 < *param_5)) {
        func_0x0c0eec94(param_4[0x37a]);
        func_0x0c0eeb5c(param_4[0x37b]);
        uVar5 = func_0x0c0eec04(param_6,param_7,1000000000,0);
        puVar6 = (uint *)func_0x0c0eeacc(4,0x200a4ac2,0x200a6017,iVar33,0x200a4ac2,uVar5,uVar13);
      }
    }
    else if (uVar21 == 2) goto LAB_0c0cf244;
    *(undefined1 *)((int)param_4 + 0xed9) = 0;
  }
LAB_0c0cf244:
  if (((char)param_4[3] != '\0') && (param_4[0x27e] != 0 || param_4[0x27f] != 0)) {
    uVar21 = param_4[0x283] + 0x45 + (uint)(0x269b47ff < param_4[0x282]);
    bVar35 = param_6 <= param_4[0x282] + 0xd964b800;
    puVar6 = (uint *)((uVar21 - param_7) - (uint)!bVar35);
    if (uVar21 <= param_7 && (uint)bVar35 <= uVar21 - param_7) {
      puVar6 = (uint *)FUN_0c0cedf4(param_4);
    }
  }
  bVar35 = param_4[0x14] == 0;
  bVar1 = param_4[0x15] == 0;
  if (bVar35 && bVar1) {
    param_4[0x14] = param_6;
    param_4[0x15] = param_7;
  }
  if (bVar35 && bVar1) {
    param_4[0x260] = param_6;
  }
  if (bVar35 && bVar1) {
    param_4[0x261] = param_7;
  }
  if (((char)param_4[3] != '\0') && (pcVar23 = (char *)param_4[0x3ae], *pcVar23 != '\0')) {
    *(short *)(pcVar23 + 0x152) = *(short *)(pcVar23 + 0x152) + 1;
    if (*(ushort *)(param_4[0x3ae] + 0x152) < 0xbb9) {
      return;
    }
    puVar6 = (uint *)func_0x0c0eeacc(4,0x200a4ac2,0x200a6032,(int)cRam2ce47c6c,0x200a4ac2);
    *(undefined1 *)param_4[0x3ae] = 0;
    *(undefined2 *)(param_4[0x3ae] + 0x152) = 0;
  }
  iVar33 = func_0x0c0eec0c(param_2 * param_2 + param_1 * param_1 + param_3 * param_3,puVar6);
  fVar39 = (float)func_0x0c0eebdc(param_4[0x37a]);
  fVar39 = (float)func_0x0c0eeb24((uint)(fVar39 == 0.0) * iVar33 +
                                  (uint)(fVar39 != 0.0) * (int)fVar39,param_4[0x37b]);
  if ((NAN(fVar39)) ||
     (fVar40 = ABS(fVar39), fVar40 != 3.4028235e+38 && fVar40 < 3.4028235e+38 == NAN(fVar40))) {
    func_0x0c0eec94(param_4[0x37a]);
    func_0x0c0eeb5c(param_4[0x37b]);
    uVar41 = func_0x0c0eeb94(param_3);
    uVar42 = func_0x0c0eeb94(param_2);
    uVar43 = func_0x0c0eeb94(param_1);
    uVar5 = func_0x0c0eec04(param_6,param_7,1000000000,0);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a6058,(int)cRam2ce47c6c,0x200a4ac2,uVar5,uVar43,uVar42,uVar41)
    ;
    return;
  }
  FUN_0c0ce52c(iVar33,fVar39,param_4);
  fVar40 = fVar39;
  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
    fVar40 = -fVar39;
  }
  param_4[0x1b] = (uint)((float)param_4[0x1b] + fVar40);
  param_4[0x1c] = (uint)((float)param_4[0x1c] + param_1);
  param_4[0x1d] = (uint)((float)param_4[0x1d] + param_2);
  param_4[0x1e] = (uint)((float)param_4[0x1e] + param_3);
  *(char *)(param_4 + 0x1a) = (char)param_4[0x1a] + '\x01';
  if ((*(char *)((int)param_4 + 0xe) != '\0') && (*(char *)(param_4[0x3a3] + 0x138) == '\x03')) {
    fVar37 = param_1 - param_3;
    *(int *)(param_4[0x3a2] + 0xf14) = *(int *)(param_4[0x3a2] + 0xf14) + 1;
    uVar21 = param_4[0x3a2];
    fVar40 = *(float *)(uVar21 + 0xd30);
    fVar38 = fVar39 - *(float *)(uVar21 + 0xd3c);
    if (fVar40 != 0.0) {
      if ((int)((uint)(fVar40 * (param_1 - param_2) < 0.0) << 0x1f) < 0) {
        *(float *)(uVar21 + 0xd40) = *(float *)(uVar21 + 0xd40) + 1.0;
      }
      if ((int)((uint)(fVar37 * *(float *)(param_4[0x3a2] + 0xd34) < 0.0) << 0x1f) < 0) {
        pfVar24 = (float *)(param_4[0x3a2] + 0xd40);
        *pfVar24 = *pfVar24 + 1.0;
      }
      fVar40 = (param_2 - param_3) * *(float *)(param_4[0x3a2] + 0xd38);
      if ((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) {
        pfVar24 = (float *)(param_4[0x3a2] + 0xd40);
        fVar40 = *pfVar24 + 1.0;
        *pfVar24 = fVar40;
      }
    }
    if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
      fVar40 = -param_1;
    }
    if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) {
      fVar40 = param_1;
    }
    if ((int)((uint)(*(float *)(param_4[0x3a2] + 0xd44) < fVar40) << 0x1f) < 0) {
      *(float *)(param_4[0x3a2] + 0xd44) = fVar40;
    }
    if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
      fVar40 = -param_3;
    }
    if (param_3 != 0.0 && param_3 < 0.0 == NAN(param_3)) {
      fVar40 = param_3;
    }
    if ((int)((uint)(*(float *)(param_4[0x3a2] + 0xd48) < fVar40) << 0x1f) < 0) {
      *(float *)(param_4[0x3a2] + 0xd48) = fVar40;
    }
    fVar40 = param_1 - (float)param_4[0x2da];
    if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
      fVar40 = -fVar40;
    }
    *(float *)(param_4[0x3a2] + 0xd4c) = *(float *)(param_4[0x3a2] + 0xd4c) + fVar40;
    fVar40 = param_2 - (float)param_4[0x2db];
    if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
      fVar40 = -fVar40;
    }
    fVar36 = *(float *)(param_4[0x3a2] + 0xd50);
    *(float *)(param_4[0x3a2] + 0xd50) = fVar36 + fVar40;
    *(float *)(param_4[0x3a2] + 0xd54) = *(float *)(param_4[0x3a2] + 0xd54) + param_1;
    *(float *)(param_4[0x3a2] + 0xd58) = *(float *)(param_4[0x3a2] + 0xd58) + param_2;
    if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
      fVar36 = -fVar38;
    }
    *(float *)(param_4[0x3a2] + 0xd5c) = *(float *)(param_4[0x3a2] + 0xd5c) + param_3;
    if (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) {
      fVar36 = fVar38;
    }
    *(float *)(param_4[0x3a2] + 0xd60) = *(float *)(param_4[0x3a2] + 0xd60) + fVar36;
    uVar21 = param_4[0x3a2];
    if ((int)((uint)(fVar38 < 0.1) << 0x1f) < 0) {
      pfVar24 = (float *)(uVar21 + 0xd64);
LAB_0c0cf5fe:
      *pfVar24 = *pfVar24 + 1.0;
    }
    else {
      if (fVar38 < 0.2) {
        pfVar24 = (float *)(uVar21 + 0xd68);
        goto LAB_0c0cf5fe;
      }
      if (fVar38 < 0.2 == NAN(fVar38)) {
        pfVar24 = (float *)(uVar21 + 0xd6c);
        goto LAB_0c0cf5fe;
      }
    }
    *(float *)(param_4[0x3a2] + 0xd30) = param_1 - param_2;
    *(float *)(param_4[0x3a2] + 0xd34) = fVar37;
    *(float *)(param_4[0x3a2] + 0xd38) = fVar37;
    *(float *)(param_4[0x3a2] + 0xd3c) = fVar39;
  }
  if (*(char *)((int)param_4 + 0x97e) != '\x01') {
    FUN_0c0ce124(param_1,param_2,param_3,param_4);
  }
  FUN_0c0ce9b0(param_1,param_2,param_3,param_4);
  if ((byte)param_4[0x1a] < 0x19) {
    return;
  }
  uVar21 = *param_4;
  *param_4 = uVar21 + 1;
  param_4[1] = param_4[1] + (uint)(0xfffffffe < uVar21);
  if ((char)param_4[3] != '\0') {
    FUN_0c0ce5e4(param_4,param_4[0x3ac],param_6,param_7);
  }
  iVar33 = 0x3c;
  iVar25 = 0;
  func_0x0c0eec04(*param_4,param_4[1]);
  if ((iVar33 == 0 && iVar25 == 0) && ((char)param_4[3] != '\0')) {
    FUN_0c0cea18(param_4);
    iVar33 = FUN_0c0c72dc(param_4,extraout_r1,param_6,param_7);
    if ((iVar33 == 0) && (*(char *)((int)param_4 + 0x97e) != '\x01')) {
      uVar5 = func_0x0c0eec04(param_6,param_7,1000000000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a6090,(int)cRam2ce47c6c,0x200a4ac2,
                      *(undefined1 *)(param_4[0x3ac] + 0x358),uVar5);
      FUN_0c0ceb3c(param_4,extraout_r1_00,param_6,param_7,0xb2c97000,0x8b,0xb);
    }
  }
  iVar33 = 0x1e;
  iVar25 = 0;
  func_0x0c0eec04(*param_4,param_4[1]);
  if ((iVar33 == 0 && iVar25 == 0) &&
     (*(int *)(param_4[0x3a3] + 0x130) != 0 || *(int *)(param_4[0x3a3] + 0x134) != 0)) {
    FUN_0c0d425c(param_4[0x3a2],param_4 + 0xd,6);
    uVar21 = param_4[0x3a3];
    if ((*(ushort *)(uVar21 + 300) < 300) &&
       (*(int *)(uVar21 + 0x130) != 0 || *(int *)(uVar21 + 0x134) != 0)) {
      *(char *)(uVar21 + *(ushort *)(uVar21 + 300)) =
           (0.0 < (float)param_4[0x11]) * (char)(int)(float)param_4[0x11];
      *(short *)(param_4[0x3a3] + 300) = *(short *)(param_4[0x3a3] + 300) + 1;
    }
    uVar12 = *(ushort *)(param_4[0x3a3] + 300);
    bVar35 = 299 < uVar12;
    if (bVar35) {
      uVar12 = 300;
    }
    if (bVar35) {
      *(ushort *)(param_4[0x3a3] + 300) = uVar12;
    }
  }
  func_0x0c0eec5c((float)param_4[0x1c] / 25.0,param_4[0x1f]);
  func_0x0c0eec5c((float)param_4[0x1d] / 25.0,param_4[0x20]);
  func_0x0c0eec5c((float)param_4[0x1e] / 25.0,param_4[0x21]);
  fVar39 = (float)param_4[0x1b];
  if (fVar39 != 2.0 && fVar39 < 2.0 == NAN(fVar39)) goto LAB_0c0cf7c0;
  if (fVar39 != 1.02 && fVar39 < 1.02 == NAN(fVar39)) goto LAB_0c0cfe9e;
  fVar39 = (float)func_0x0c0eec84(param_4[0x22],2);
  if ((fVar39 == 2.0) && (fVar39 = (float)func_0x0c0eec84(param_4[0x22],1), fVar39 == 2.0)) {
    iVar33 = 0xe;
    cVar29 = '\0';
    do {
      fVar39 = (float)func_0x0c0eec84(param_4[0x24],iVar33);
      if ((int)((uint)(fVar39 < 2.0) << 0x1f) < 0) {
        fVar39 = (float)func_0x0c0eec84(param_4[0x24],iVar33 + -1);
        if ((fVar39 == 2.0) &&
           (fVar39 = (float)func_0x0c0eec84(param_4[0x23],iVar33), fVar39 == 1.0)) {
          fVar39 = (float)func_0x0c0eec84(param_4[0x23],iVar33 + -1);
          fVar40 = (float)func_0x0c0eec84(param_4[0x23],iVar33);
          if (fVar39 != fVar40 && fVar39 < fVar40 == (NAN(fVar39) || NAN(fVar40))) {
            cVar29 = cVar29 + '\x01';
          }
        }
      }
      iVar33 = iVar33 + -2;
    } while (iVar33 != 0);
    if (cVar29 == '\a') goto LAB_0c0d0276;
    fVar39 = (float)func_0x0c0eec84(param_4[0x1f],0);
    fVar40 = (float)func_0x0c0eec84(param_4[0x1f],2);
    fVar39 = fVar39 - fVar40;
    if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
      fVar39 = (float)func_0x0c0eec84(param_4[0x1f],0);
      fVar40 = (float)func_0x0c0eec84(param_4[0x1f],2);
      if (-1 < (int)((uint)(fVar39 - fVar40 < -0.4) << 0x1f)) goto LAB_0c0cffdc;
LAB_0c0cf7c0:
      uVar21 = 0;
    }
    else {
      fVar39 = (float)func_0x0c0eec84(param_4[0x1f],0);
      fVar40 = (float)func_0x0c0eec84(param_4[0x1f],2);
      fVar39 = fVar39 - fVar40;
      if (fVar39 != 0.4 && fVar39 < 0.4 == NAN(fVar39)) goto LAB_0c0cf7c0;
LAB_0c0cffdc:
      fVar39 = (float)func_0x0c0eec84(param_4[0x20],0);
      fVar40 = (float)func_0x0c0eec84(param_4[0x20],2);
      fVar39 = fVar39 - fVar40;
      if (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39)) {
        fVar39 = (float)func_0x0c0eec84(param_4[0x20],0);
        fVar40 = (float)func_0x0c0eec84(param_4[0x20],2);
        fVar39 = fVar39 - fVar40;
        if (fVar39 == 0.4 || fVar39 < 0.4 != NAN(fVar39)) goto LAB_0c0d0082;
        goto LAB_0c0cf7c0;
      }
      fVar39 = (float)func_0x0c0eec84(param_4[0x20],0);
      fVar40 = (float)func_0x0c0eec84(param_4[0x20],2);
      if ((int)((uint)(fVar39 - fVar40 < -0.4) << 0x1f) < 0) goto LAB_0c0cf7c0;
LAB_0c0d0082:
      fVar39 = (float)func_0x0c0eec84(param_4[0x21],0);
      fVar40 = (float)func_0x0c0eec84(param_4[0x21],2);
      fVar39 = fVar39 - fVar40;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        fVar39 = (float)func_0x0c0eec84(param_4[0x21],0);
        fVar40 = (float)func_0x0c0eec84(param_4[0x21],2);
        if ((int)((uint)(fVar39 - fVar40 < -0.4) << 0x1f) < 0) goto LAB_0c0cf7c0;
      }
      else {
        fVar39 = (float)func_0x0c0eec84(param_4[0x21],0);
        fVar40 = (float)func_0x0c0eec84(param_4[0x21],2);
        fVar39 = fVar39 - fVar40;
        if (fVar39 != 0.4 && fVar39 < 0.4 == NAN(fVar39)) goto LAB_0c0cf7c0;
      }
      fVar39 = (float)func_0x0c0eec84(param_4[0x1f],0);
      fVar40 = (float)func_0x0c0eec84(param_4[0x1f],2);
      fVar39 = fVar39 - fVar40;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        fVar39 = (float)func_0x0c0eec84(param_4[0x1f],0);
        fVar40 = (float)func_0x0c0eec84(param_4[0x1f],2);
        if (-1 < (int)((uint)(fVar39 - fVar40 < -0.2) << 0x1f)) {
LAB_0c0d0176:
          fVar39 = (float)func_0x0c0eec84(param_4[0x20],0);
          fVar40 = (float)func_0x0c0eec84(param_4[0x20],2);
          fVar39 = fVar39 - fVar40;
          if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
            fVar39 = (float)func_0x0c0eec84(param_4[0x20],0);
            fVar40 = (float)func_0x0c0eec84(param_4[0x20],2);
            if (-1 < (int)((uint)(fVar39 - fVar40 < -0.2) << 0x1f)) {
LAB_0c0d01f6:
              fVar39 = (float)func_0x0c0eec84(param_4[0x21],0);
              fVar40 = (float)func_0x0c0eec84(param_4[0x21],2);
              fVar39 = fVar39 - fVar40;
              if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                fVar39 = (float)func_0x0c0eec84(param_4[0x21],0);
                fVar40 = (float)func_0x0c0eec84(param_4[0x21],2);
                if (-1 < (int)((uint)(fVar39 - fVar40 < -0.2) << 0x1f)) goto LAB_0c0d0276;
              }
              else {
                fVar39 = (float)func_0x0c0eec84(param_4[0x21],0);
                fVar40 = (float)func_0x0c0eec84(param_4[0x21],2);
                fVar39 = fVar39 - fVar40;
                if (fVar39 == 0.2 || fVar39 < 0.2 != NAN(fVar39)) goto LAB_0c0d0276;
              }
            }
          }
          else {
            fVar39 = (float)func_0x0c0eec84(param_4[0x20],0);
            fVar40 = (float)func_0x0c0eec84(param_4[0x20],2);
            fVar39 = fVar39 - fVar40;
            if (fVar39 == 0.2 || fVar39 < 0.2 != NAN(fVar39)) goto LAB_0c0d01f6;
          }
        }
      }
      else {
        fVar39 = (float)func_0x0c0eec84(param_4[0x1f],0);
        fVar40 = (float)func_0x0c0eec84(param_4[0x1f],2);
        fVar39 = fVar39 - fVar40;
        if (fVar39 == 0.2 || fVar39 < 0.2 != NAN(fVar39)) goto LAB_0c0d0176;
      }
LAB_0c0cfe9e:
      uVar21 = 1;
    }
  }
  else {
LAB_0c0d0276:
    uVar21 = 2;
  }
  iVar33 = 0;
  *(undefined1 *)((int)param_4 + 0xaab) = 0;
  fVar39 = (float)param_4[0x1b];
  func_0x0c0eec5c((float)uVar21,param_4[0x22]);
  uVar13 = param_4[0x276];
  if ((byte)param_4[0x275] == uVar21) {
    param_4[0x276] = uVar13 + 1;
    if (*(char *)((int)param_4 + 0xaab) == '\0') {
      uVar41 = func_0x0c0eeb94(fVar39);
      uVar41 = func_0x0c0eebec(param_4[0x2ac],param_4[0x2ad],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      fVar37 = fVar39 * fVar39;
      *(undefined8 *)(param_4 + 0x2ac) = uVar41;
      uVar41 = func_0x0c0eeb94(fVar37);
      uVar41 = func_0x0c0eebec(param_4[0x2ae],param_4[0x2af],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      *(undefined8 *)(param_4 + 0x2ae) = uVar41;
      fVar40 = (float)func_0x0c0eec84(param_4[0x1f],2);
      uVar41 = func_0x0c0eeb94(fVar40);
      uVar5 = (undefined4)((ulonglong)uVar41 >> 0x20);
      uVar13 = func_0x0c0eec84(param_4[0x20],2);
      uVar42 = func_0x0c0eeb94(uVar13);
      uVar7 = (undefined4)((ulonglong)uVar42 >> 0x20);
      uVar22 = func_0x0c0eec84(param_4[0x21],2);
      uVar43 = func_0x0c0eeb94(uVar22);
      uVar9 = (undefined4)((ulonglong)uVar43 >> 0x20);
      uVar44 = func_0x0c0eebec(param_4[0x2b0],param_4[0x2b1],(int)uVar41,uVar5);
      *(undefined8 *)(param_4 + 0x2b0) = uVar44;
      uVar44 = func_0x0c0eebec(param_4[0x2b2],param_4[0x2b3],(int)uVar42,uVar7);
      *(undefined8 *)(param_4 + 0x2b2) = uVar44;
      uVar44 = func_0x0c0eebec(param_4[0x2b4],param_4[0x2b5],(int)uVar43,uVar9);
      *(undefined8 *)(param_4 + 0x2b4) = uVar44;
      uVar41 = func_0x0c0eeaec((int)uVar41,uVar5);
      uVar41 = func_0x0c0eebec(param_4[0x2b6],param_4[0x2b7],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      *(undefined8 *)(param_4 + 0x2b6) = uVar41;
      uVar41 = func_0x0c0eeaec((int)uVar42,uVar7);
      uVar41 = func_0x0c0eebec(param_4[0x2b8],param_4[0x2b9],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      *(undefined8 *)(param_4 + 0x2b8) = uVar41;
      uVar41 = func_0x0c0eeaec((int)uVar43,uVar9);
      uVar41 = func_0x0c0eebec(param_4[0x2ba],param_4[699],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      *(undefined8 *)(param_4 + 0x2ba) = uVar41;
      cVar29 = (char)param_4[0x2c5];
      fStack_4c = fVar40;
      uStack_48 = uVar13;
      uStack_44 = uVar22;
      if (cVar29 == '\0') {
        param_4[700] = (uint)fVar40;
        param_4[0x2bd] = uVar13;
        param_4[0x2be] = uVar22;
      }
      pfVar24 = &fStack_4c;
      pfVar31 = (float *)(param_4 + 0x2bf);
      pfVar27 = (float *)(param_4 + 700);
      do {
        pfVar28 = pfVar27 + 1;
        fVar40 = *pfVar24;
        pfVar24 = pfVar24 + 1;
        fVar40 = fVar40 - *pfVar27;
        pfVar27[3] = pfVar27[3] + fVar40;
        pfVar27[6] = pfVar27[6] + fVar40 * fVar40;
        pfVar27 = pfVar28;
      } while (pfVar31 != pfVar28);
      *(char *)(param_4 + 0x2c5) = cVar29 + '\x01';
      if (0x3b < (byte)(cVar29 + 1U)) {
        fVar40 = 0.0;
        pfVar24 = pfVar31;
        do {
          pfVar27 = pfVar24 + 1;
          fVar38 = pfVar24[3] / 60.0 + -(*pfVar24 / 60.0) * (*pfVar24 / 60.0);
          if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
            fVar38 = -fVar38;
          }
          fVar38 = (float)func_0x0c0eec0c(fVar38);
          fVar40 = fVar40 + fVar38 * 1000.0;
          pfVar24 = pfVar27;
        } while ((float *)(param_4 + 0x2c2) != pfVar27);
        bVar35 = fVar40 < 65535.0;
        bVar1 = fVar40 == 65535.0;
        bVar2 = NAN(fVar40);
        if (bVar1 || bVar35 != bVar2) {
          fVar40 = (float)((uint)(0.0 < fVar40) * (int)fVar40);
        }
        uVar19 = SUB42(fVar40,0);
        *(short *)((int)param_4 + 0xb16) = (short)param_4[0x2c6];
        *(undefined2 *)(param_4 + 0x2c6) = *(undefined2 *)((int)param_4 + 0xb1a);
        if (!bVar1 && bVar35 == bVar2) {
          uVar19 = 0xffff;
        }
        *(undefined2 *)((int)param_4 + 0xb1a) = uVar19;
        if (*(char *)((int)param_4 + 0xb15) != -1) {
          *(char *)((int)param_4 + 0xb15) = *(char *)((int)param_4 + 0xb15) + '\x01';
        }
        *(undefined1 *)(param_4 + 0x2c5) = 0;
        func_0x0c0eea04(pfVar31,0,0x18);
      }
      if (((char)param_4[0x275] == '\x02') && (uVar13 = param_4[0x276], 4 < uVar13)) {
        uVar22 = (uVar13 - 3) - (uint)(ushort)param_4[0x2d3];
        pfVar24 = (float *)(param_4 + 0x2d8);
        fVar40 = *pfVar24 / (float)(longlong)(int)uVar22;
        if (uVar13 < 0xb) {
          fVar40 = fVar39 - fVar40;
          if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
            uVar22 = (uint)(fVar40 != -0.3 && fVar40 < -0.3 == NAN(fVar40));
          }
          else {
            iVar33 = (uint)(fVar40 < 0.3) << 0x1f;
            if (iVar33 < 0) {
              uVar22 = 1;
            }
            if (-1 < iVar33) {
              uVar22 = 0;
            }
          }
          if (uVar22 != 0) {
            *pfVar24 = fVar39 + *pfVar24;
            param_4[0x2d9] = (uint)((float)param_4[0x2d9] + fVar37);
          }
        }
        else {
          pfVar27 = (float *)(param_4 + 0x2d9);
          fVar38 = *pfVar27 / (float)(longlong)(int)uVar22 + -fVar40 * fVar40;
          if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
            fVar38 = -fVar38;
          }
          fVar38 = (float)func_0x0c0eec0c(fVar38);
          fVar40 = fVar40 + fVar38 * 4.0;
          if ((fVar39 == fVar40 || fVar39 < fVar40 != (NAN(fVar39) || NAN(fVar40))) ||
             (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40))) {
            *pfVar24 = *pfVar24 + fVar39;
            *pfVar27 = *pfVar27 + fVar37;
          }
          else {
            *(short *)(param_4 + 0x2d3) = (short)param_4[0x2d3] + 1;
            param_4[0x2d4] = param_4[0x2d6];
            param_4[0x2d5] = param_4[0x2d7];
            param_4[0x2d6] = param_6;
            param_4[0x2d7] = param_7;
          }
        }
      }
    }
  }
  else {
    fStack_4c = 0.0;
    uStack_48 = 0;
    uStack_44 = 0;
    if (*(char *)((int)param_4 + 0xaab) == '\0') {
      if ((uVar13 < 4) || ((byte)param_4[0x275] != 2)) {
        iVar33 = 0;
        iStack_80 = 0;
      }
      else {
        uVar41 = func_0x0c0ee9b4(uVar13 - 1);
        uVar7 = (undefined4)((ulonglong)uVar41 >> 0x20);
        uVar5 = (undefined4)uVar41;
        func_0x0c0ee9cc(param_4[0x2ac],param_4[0x2ad],uVar5,uVar7);
        fVar39 = (float)func_0x0c0eec1c();
        func_0x0c0ee9cc(param_4[0x2ae],param_4[0x2af],uVar5,uVar7);
        fVar40 = (float)func_0x0c0eec1c();
        fVar40 = fVar40 + fVar39 * -fVar39;
        if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
          fVar40 = -fVar40;
        }
        fVar39 = (float)func_0x0c0eec0c(fVar40);
        iStack_80 = (int)(fVar39 * 100.0);
        iVar33 = 0;
        puVar6 = param_4 + 0x2b0;
        pfVar24 = &fStack_4c;
        do {
          puVar30 = puVar6 + 2;
          func_0x0c0ee9cc(*puVar6,puVar6[1],uVar5,uVar7);
          fVar39 = (float)func_0x0c0eec1c();
          func_0x0c0ee9cc(puVar6[6],puVar6[7],uVar5,uVar7);
          fVar40 = (float)func_0x0c0eec1c();
          fVar40 = fVar40 + fVar39 * -fVar39;
          if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
            fVar40 = -fVar40;
          }
          fVar40 = (float)func_0x0c0eec0c(fVar40);
          iVar33 = iVar33 + (int)(fVar40 * 1000.0);
          if (10 < param_4[0x276]) {
            *pfVar24 = (float)(int)(fVar39 * 100.0);
          }
          puVar6 = puVar30;
          pfVar24 = pfVar24 + 1;
        } while (param_4 + 0x2b6 != puVar30);
        bVar11 = *(byte *)((int)param_4 + 0x32b);
        uVar13 = (uint)bVar11;
        if (uVar13 < 0x75) {
          iVar14 = 600;
          iVar25 = 0xfff;
          if (iVar33 < 0x1000) {
            iVar25 = iVar33;
          }
          func_0x0c0eec04(*param_4,param_4[1],600,0);
          iVar10 = iStack_80;
          if (0xfe < iStack_80) {
            iVar10 = 0xff;
          }
          *(char *)((int)param_4 + uVar13 + 0x32c) = (char)iVar14;
          *(char *)((int)param_4 + uVar13 + 0x32e) = (char)iVar25;
          *(char *)((int)param_4 + uVar13 + 0x32d) = (char)iVar10;
          *(byte *)((int)param_4 + uVar13 + 0x32f) =
               (byte)((uint)(iVar25 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar14 << 0x10) >> 0x18) << 4);
          *(byte *)((int)param_4 + 0x32b) = bVar11 + 4;
        }
      }
      if (uVar21 == 2) {
        iVar25 = 0;
      }
      else {
        if ((ushort)param_4[0x2d3] != 0) {
          uVar13 = param_4[0x2d6];
          if (uVar13 != 0 || param_4[0x2d7] != 0) {
            uVar22 = uVar13 + 0x540be400;
            uVar13 = param_4[0x2d7] + 2 + (uint)(0xabf41bff < uVar13);
            bVar35 = (uint)(uVar22 <= param_6) <= param_7 - uVar13;
            if (param_7 <= uVar13 && bVar35) {
              uVar22 = (ushort)param_4[0x2d3] - 1;
            }
            if (param_7 <= uVar13 && bVar35) {
              *(short *)(param_4 + 0x2d3) = (short)uVar22;
            }
          }
        }
        sVar20 = (short)param_4[0x2d3];
        if (sVar20 != 0) {
          uVar13 = param_4[0x2d4];
          if (uVar13 != 0 || param_4[0x2d5] != 0) {
            uVar22 = param_4[0x2d5] + 2 + (uint)(0xabf41bff < uVar13);
            bVar35 = (uint)(uVar13 + 0x540be400 <= param_6) <= param_7 - uVar22;
            if (param_7 <= uVar22 && bVar35) {
              sVar20 = sVar20 + -1;
            }
            if (param_7 <= uVar22 && bVar35) {
              *(short *)(param_4 + 0x2d3) = sVar20;
            }
          }
        }
        if ((ushort)param_4[0x2d3] == 0) {
          iVar25 = 0;
        }
        else {
          iVar25 = (int)(((float)(ushort)param_4[0x2d3] * 100.0 * 60.0) / (float)param_4[0x276]);
        }
        if ((fStack_4c != 0.0 || uStack_48 != 0) || uStack_44 != 0) {
          iVar14 = 0;
          acStack_58[0] = '\0';
          acStack_58[1] = '\0';
          asStack_54[0] = 0;
          asStack_54[1] = 0;
          asStack_54[2] = 0;
          acStack_58[2] = '\0';
          pfVar24 = &fStack_4c;
          psVar15 = asStack_54;
          do {
            fVar40 = *pfVar24;
            fVar39 = fVar40;
            if ((int)fVar40 < -0x4000) {
              fVar39 = -NAN;
            }
            if (0x3ffe < (int)fVar39) {
              fVar39 = 2.29575e-41;
            }
            sVar20 = SUB42(fVar39,0);
            if ((int)fVar40 < 0) {
              sVar20 = -sVar20;
              acStack_58[iVar14] = '\x01';
            }
            iVar14 = iVar14 + 1;
            if ((int)fVar40 < 0) {
              *psVar15 = sVar20;
            }
            else {
              *psVar15 = sVar20;
            }
            pfVar24 = pfVar24 + 1;
            psVar15 = psVar15 + 1;
          } while (iVar14 != 3);
          bVar11 = *(byte *)((int)param_4 + 0x3b7);
          uVar13 = (uint)bVar11;
          if (uVar13 < 0xe9) {
            iVar10 = 600;
            iVar14 = 0x1ff;
            if (iVar25 < 0x200) {
              iVar14 = iVar25;
            }
            func_0x0c0eec04(*param_4,param_4[1],600,0);
            *(char *)((int)param_4 + uVar13 + 0x3b8) = (char)iVar10;
            *(char *)((int)param_4 + uVar13 + 0x3b9) = (char)asStack_54._0_4_;
            *(byte *)((int)param_4 + uVar13 + 0x3bd) =
                 (byte)(iVar10 >> 2) & 0xc0 | (byte)((uint)((int)asStack_54[0] << 0x12) >> 0x1a);
            *(char *)((int)param_4 + uVar13 + 0x3ba) = SUB41(asStack_54._0_4_,2);
            *(char *)((int)param_4 + uVar13 + 0x3bc) = (char)iVar14;
            *(char *)((int)param_4 + uVar13 + 0x3bb) = (char)asStack_54[2];
            *(byte *)((int)param_4 + uVar13 + 0x3be) =
                 (byte)((uint)((int)asStack_54[1] << 0x12) >> 0x1a) +
                 acStack_58[0] * -0x80 + acStack_58[1] * '@';
            *(byte *)((int)param_4 + uVar13 + 0x3bf) =
                 ((byte)((uint)((int)asStack_54[2] << 0x12) >> 0x1a) | (byte)(iVar14 >> 2) & 0x40) +
                 acStack_58[2] * -0x80;
            *(byte *)((int)param_4 + 0x3b7) = bVar11 + 8;
          }
        }
        *(undefined2 *)(param_4 + 0x2d3) = 0;
        func_0x0c0eea04(param_4 + 0x2d8,0,8);
        func_0x0c0eea04(param_4 + 0x2d4,0,0x10);
      }
    }
    else {
      iVar25 = 0;
      iStack_80 = 0;
    }
    uVar13 = param_4[0x276];
    if ((0x14 < uVar13) && (0 < iStack_80)) {
      fVar39 = 1.0;
      if (599 < uVar13) {
        fVar39 = 0.6;
      }
      iVar14 = (int)((600.0 - (float)uVar13) / 100.0 + (float)(longlong)(iStack_80 + -10) +
                    ((float)(longlong)(iVar33 + -0x78) * fVar39) / 10.0);
      if (iVar14 < 5) {
        *(short *)(param_4 + 0x2ce) = (short)param_4[0x2ce] + 1;
        if (param_4[0x2ca] == 0 && param_4[0x2cb] == 0) {
          fVar39 = (float)func_0x0c0eea7c(param_6,param_7);
          uVar41 = func_0x0c0eea1c(fVar39 + -(float)uVar13 * 1e+09);
          *(undefined8 *)(param_4 + 0x2ca) = uVar41;
        }
      }
      else {
        *(undefined2 *)(param_4 + 0x2ce) = 0;
        param_4[0x2ca] = 0;
        param_4[0x2cb] = 0;
        if (9 < iVar14) {
          *(short *)((int)param_4 + 0xb3a) = *(short *)((int)param_4 + 0xb3a) + 1;
          if (param_4[0x2cc] == 0 && param_4[0x2cd] == 0) {
            param_4[0x2cc] = param_6;
            param_4[0x2cd] = param_7;
          }
          goto LAB_0c0d06e4;
        }
      }
      *(undefined2 *)((int)param_4 + 0xb3a) = 0;
      param_4[0x2cc] = 0;
      param_4[0x2cd] = 0;
    }
LAB_0c0d06e4:
    uVar22 = uStack_44;
    uVar13 = uStack_48;
    fVar39 = fStack_4c;
    if (((fStack_4c != 0.0 || uStack_48 != 0) || uStack_44 != 0) &&
       (*(char *)((int)param_4 + 0x97e) != '\x01')) {
      iVar32 = 0;
      bVar35 = false;
      iVar10 = (int)(short)((short)*(undefined4 *)(param_4[0x24] + 4) + -1);
      iVar14 = iVar10;
      for (; -1 < iVar10; iVar10 = (int)(short)((short)iVar10 + -1)) {
        fVar40 = (float)func_0x0c0eec84(param_4[0x23],iVar14);
        iVar32 = iVar32 + (int)fVar40;
        if (bVar35) {
LAB_0c0d0860:
          bVar35 = true;
        }
        else {
          fVar37 = (float)func_0x0c0eec84(param_4[0x24],iVar14);
          cStack_60 = (char)(int)fVar37;
          if ((cStack_60 == '\x02') && (10 < (int)fVar40)) {
            fVar40 = (float)func_0x0c0eec84(param_4[0x2cf],iVar14);
            fVar37 = (float)func_0x0c0eec84(param_4[0x2d0],iVar14);
            fVar38 = (float)func_0x0c0eec84(param_4[0x2d1],iVar14);
            iVar26 = (int)fVar40 - (int)fVar39;
            iVar16 = (int)fVar37 - uVar13;
            if (iVar26 < 0) {
              iVar26 = -iVar26;
            }
            if (iVar16 < 0) {
              iVar16 = -iVar16;
            }
            iVar17 = (int)fVar38 - uVar22;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            uVar34 = iVar26 + iVar16 + iVar17;
            uVar8 = uVar34;
            if (200 < (int)uVar34) {
              uVar8 = param_4[0x37d] + 1;
            }
            if (200 < (int)uVar34) {
              param_4[0x37d] = uVar8;
            }
            goto LAB_0c0d0860;
          }
        }
        iVar14 = iVar14 + -1;
      }
      if ((bVar35) || (0x77 < iVar32)) {
        if (0xb4 < param_4[0x276]) goto LAB_0c0d077a;
      }
      else if (0xb4 < param_4[0x276]) {
        if ((param_4[0x37e] != 0) || ((short)param_4[0x37f] != 0)) {
          iVar14 = (int)(short)param_4[0x37e] - (int)fVar39;
          iVar10 = (int)*(short *)((int)param_4 + 0xdfa) - uVar13;
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          iVar32 = (int)(short)param_4[0x37f] - uVar22;
          if (iVar32 < 0) {
            iVar32 = -iVar32;
          }
          if (400 < iVar14 + iVar10 + iVar32) {
            param_4[0x37d] = param_4[0x37d] + 2;
          }
        }
LAB_0c0d077a:
        *(short *)(param_4 + 0x37e) = SUB42(fVar39,0);
        *(short *)((int)param_4 + 0xdfa) = (short)uVar13;
        *(short *)(param_4 + 0x37f) = (short)uVar22;
      }
    }
    func_0x0c0eec5c((float)(byte)param_4[0x275],param_4[0x24]);
    func_0x0c0eec5c((float)param_4[0x276],param_4[0x23]);
    func_0x0c0eec5c((float)(longlong)iStack_80,param_4[0x2c8]);
    func_0x0c0eec5c((float)(longlong)iVar33,param_4[0x2c9]);
    func_0x0c0eec5c((float)(longlong)(int)fVar39,param_4[0x2cf]);
    func_0x0c0eec5c((float)(longlong)(int)uVar13,param_4[0x2d0]);
    func_0x0c0eec5c((float)(longlong)(int)uVar22,param_4[0x2d1]);
    func_0x0c0eec5c((float)(longlong)iVar25,param_4[0x2d2]);
    param_4[0x2ac] = 0;
    param_4[0x2ad] = 0;
    func_0x0c0eea04(param_4 + 0x2b0,0,0x18);
    param_4[0x2ae] = 0;
    param_4[0x2af] = 0;
    func_0x0c0eea04(param_4 + 0x2b6,0,0x18);
    FUN_0c0c7264(param_4);
    param_4[0x276] = 1;
  }
  if ((uVar21 == 2) && (*(ushort *)(param_4[0x3ac] + 0x272) < 0x46)) {
    uVar13 = param_4[0x3a3];
    uVar22 = *(uint *)(uVar13 + 0x140);
    if (uVar22 != 0 || *(int *)(uVar13 + 0x144) != 0) {
      *(uint *)(uVar13 + 0x140) = uVar22 + 1;
      *(uint *)(uVar13 + 0x144) = *(int *)(uVar13 + 0x144) + (uint)(0xfffffffe < uVar22);
    }
  }
  if ((char)param_4[3] == '\0') {
    FUN_0c0c6dcc(param_4);
    func_0x0c0eea3c(0,param_4[0x24]);
    func_0x0c0eea3c(0,param_4[0x23]);
    func_0x0c0eea3c(0,param_4[0x2c8]);
    func_0x0c0eea3c(0,param_4[0x2c9]);
    func_0x0c0eea3c(0,param_4[0x2d2]);
    func_0x0c0eea3c(0,param_4[0x2cf]);
    func_0x0c0eea3c(0,param_4[0x2d0]);
    func_0x0c0eea3c(0,param_4[0x2d1]);
    *(undefined2 *)(param_4 + 0x2d3) = 0;
    param_4[0x276] = 1;
    FUN_0c0c7264(param_4);
  }
  else {
    *(char *)((int)param_4 + (char)param_4[0x251] + 0x958) =
         *(char *)((int)param_4 + (char)param_4[0x251] + 0x958) + -1;
    *(char *)((int)param_4 + (char)param_4[0x247] + 0x95b) =
         *(char *)((int)param_4 + (char)param_4[0x247] + 0x95b) + -1;
    *(char *)((int)param_4 + (char)param_4[0x238] + 0x95e) =
         *(char *)((int)param_4 + (char)param_4[0x238] + 0x95e) + -1;
    *(short *)((int)param_4 + (char)param_4[0x20b] * 2 + 0x962) =
         *(short *)((int)param_4 + (char)param_4[0x20b] * 2 + 0x962) + -1;
    *(short *)((int)param_4 + (char)param_4[0x1c0] * 2 + 0x968) =
         *(short *)((int)param_4 + (char)param_4[0x1c0] * 2 + 0x968) + -1;
    *(short *)((int)param_4 + (char)param_4[0x175] * 2 + 0x96e) =
         *(short *)((int)param_4 + (char)param_4[0x175] * 2 + 0x96e) + -1;
    *(short *)((int)param_4 + (char)param_4[0x12a] * 2 + 0x974) =
         *(short *)((int)param_4 + (char)param_4[0x12a] * 2 + 0x974) + -1;
    *(char *)((int)param_4 + uVar21 + 0x958) = *(char *)((int)param_4 + uVar21 + 0x958) + '\x01';
    *(char *)((int)param_4 + uVar21 + 0x95b) = *(char *)((int)param_4 + uVar21 + 0x95b) + '\x01';
    *(char *)((int)param_4 + uVar21 + 0x95e) = *(char *)((int)param_4 + uVar21 + 0x95e) + '\x01';
    *(short *)((int)param_4 + uVar21 * 2 + 0x962) =
         *(short *)((int)param_4 + uVar21 * 2 + 0x962) + 1;
    *(short *)((int)param_4 + uVar21 * 2 + 0x968) =
         *(short *)((int)param_4 + uVar21 * 2 + 0x968) + 1;
    *(short *)((int)param_4 + uVar21 * 2 + 0x96e) =
         *(short *)((int)param_4 + uVar21 * 2 + 0x96e) + 1;
    *(short *)((int)param_4 + uVar21 * 2 + 0x974) =
         *(short *)((int)param_4 + uVar21 * 2 + 0x974) + 1;
    func_0x0c0eec8c(param_4 + 0x12a,(int)param_4 + 0x4a9,0x4af);
    *(char *)((int)param_4 + 0x957) = (char)uVar21;
  }
  uVar13 = param_4[0x266];
  if ((uVar13 == 0 && param_4[0x267] == 0) ||
     (uVar22 = (uint)((ulonglong)uVar13 * 0xf8475800),
     uVar13 = param_4[0x267] * -0x7b8a800 + uVar13 * 0xd +
              (int)((ulonglong)uVar13 * 0xf8475800 >> 0x20) + (0xe7a3afff < uVar22) + 0x1a3,
     uVar13 <= param_7 && (uint)(param_6 <= uVar22 + 0x185c5000) <= uVar13 - param_7)) {
    if (*(char *)((int)param_4 + 0xa12) != '\0') {
LAB_0c0d09b0:
      uVar18 = 0;
LAB_0c0cfc4c:
      *(undefined1 *)((int)param_4 + 0xa12) = uVar18;
    }
  }
  else if (*(char *)((int)param_4 + 0xa12) == '\0') {
    if ((*(ushort *)((int)param_4 + 0xb3a) < 2) &&
       ((((char)param_4[0x275] == '\x02' && (0x77 < param_4[0x276])) ||
        (fVar39 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x966) * 1000) / 300.0,
        0x352 < ((uint)(0.0 < fVar39) * (int)fVar39 & 0xffff))))) {
      uVar18 = 1;
      goto LAB_0c0cfc4c;
    }
  }
  else if (1 < *(ushort *)((int)param_4 + 0xb3a)) goto LAB_0c0d09b0;
  uVar22 = param_4[0x288];
  bVar35 = uVar21 == 2;
  *(char *)(param_4 + 0x275) = (char)uVar21;
  uVar13 = uVar21;
  if (bVar35) {
    uVar13 = (uint)*(ushort *)((int)param_4 + 0x97a);
  }
  sVar20 = (short)uVar13;
  if (bVar35) {
    sVar20 = sVar20 + 1;
  }
  if (bVar35) {
    *(short *)((int)param_4 + 0x97a) = sVar20;
  }
  *(short *)(param_4 + 0x25f) = (short)param_4[0x25f] + 1;
  uVar13 = (param_7 - param_4[0x289]) - (uint)(param_6 < uVar22);
  if (uVar13 < 0x118 && (uint)(0x6592dfff < param_6 - uVar22) <= uVar13 - 0x117) {
    *(undefined1 *)(param_4 + 0x28a) = 1;
  }
  if ((uVar21 == 0) &&
     ((param_4[0x289] == 0 && uVar22 == 0 ||
      (uVar13 < 0x8b || 0x8b - uVar13 < (uint)(param_6 - uVar22 < 0xb2c97000))))) {
    param_4[0x288] = param_6;
    param_4[0x289] = param_7;
  }
  uVar21 = param_4[0x260];
  uVar13 = param_4[0x261];
  uVar41 = func_0x0c0eec04(param_6 - uVar21,(param_7 - uVar13) - (uint)(param_6 < uVar21),1000000000
                           ,0);
  uVar5 = (undefined4)((ulonglong)uVar41 >> 0x20);
  iVar33 = (int)uVar41;
  if (iVar33 < 0) {
    uVar5 = func_0x0c0eec04(uVar21,uVar13,1000000000,0);
    uVar7 = func_0x0c0eec04(param_6,param_7,1000000000,0);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a60b4,(int)cRam2ce47c6c,0x200a4ac2,uVar7,uVar5);
    uVar5 = extraout_r1_01;
  }
  if (*(char *)((int)param_4 + 0x97e) == '\x01') {
    if (*(char *)((int)param_4 + 0x9aa) == '\0') {
      uVar5 = 0;
      param_4[0x268] = param_6;
      param_4[0x269] = param_7;
      param_4[0x26a] = 0x10000;
      uVar21 = param_4[0x3ac];
      *(uint *)(uVar21 + 0x290) = param_6;
      *(uint *)(uVar21 + 0x294) = param_7;
      param_4[0x3b8] = 0;
      param_4[0x3b9] = 0;
    }
    else if ((short)param_4[0x26a] != -1) {
      *(short *)(param_4 + 0x26a) = (short)param_4[0x26a] + 1;
    }
  }
  else {
    param_4[0x268] = 0;
    param_4[0x269] = 0;
    param_4[0x26a] = 0;
  }
  FUN_0c0c7590(param_4,uVar5,param_6,param_7);
  uVar21 = extraout_r1_02;
  if ((char)param_4[3] == '\0') {
LAB_0c0d0e8a:
    if (*(char *)((int)param_4 + 0x97e) != '\x01') goto LAB_0c0d0d24;
    if (*(char *)((int)param_4 + 0x9aa) == '\0') {
      uVar21 = 0;
      param_4[0x268] = param_6;
      param_4[0x269] = param_7;
      param_4[0x26a] = 0x10000;
      uVar13 = param_4[0x3ac];
      *(uint *)(uVar13 + 0x290) = param_6;
      *(uint *)(uVar13 + 0x294) = param_7;
      param_4[0x3b8] = 0;
      param_4[0x3b9] = 0;
      if (*(char *)((int)param_4 + 0x97e) == '\x01') goto LAB_0c0d0ec8;
      goto LAB_0c0d0d32;
    }
  }
  else {
    FUN_0c0c804c(param_4,extraout_r1_02,param_6,param_7);
    FUN_0c0c82c4(param_4,extraout_r1_03,param_6,param_7);
    uVar13 = param_7 + (0xe7a3afff < param_6) + 0x1a3;
    uVar21 = param_4[0x39f];
    if (uVar13 <= uVar21 && (uint)(param_4[0x39e] <= param_6 + 0x185c5000) <= uVar13 - uVar21) {
      uVar5 = func_0x0c0eec04(param_4[0x39e],uVar21,1000000000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a60cc,(int)cRam2ce47c6c,0x200a4ac2,uVar5);
      param_4[0x39e] = 0;
      param_4[0x39f] = 0;
      uVar21 = extraout_r1_04;
    }
    if (*(char *)((int)param_4 + 0x97e) == '\x01') {
      if ((char)param_4[0x391] != '\0') {
        uVar13 = param_4[0x39e];
        uVar21 = uVar13 | param_4[0x39f];
        if ((uVar21 != 0) &&
           (uVar21 = 0xe11d6000, uVar22 = param_4[0x39f] + 0x37 + (uint)(0x1ee29fff < uVar13),
           uVar22 <= param_7 && (uint)(param_6 <= uVar13 + 0xe11d6000) <= uVar22 - param_7)) {
          *(undefined1 *)(param_4 + 0x391) = 0;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a60ed,(int)cRam2ce47c6c,0x200a4ac2);
          uVar21 = extraout_r1_06;
          if (*(char *)((int)param_4 + 0x97e) != '\x01') goto LAB_0c0cfda4;
        }
      }
LAB_0c0d0a3a:
      if (*(char *)((int)param_4 + 0xe39) == '\x03') {
LAB_0c0d0ab0:
        if (((*(char *)((int)param_4 + 0x97e) == '\x01') && (*(char *)(param_4[5] + 0x4f0) == '\0'))
           && ((char)param_4[900] == '\x03')) {
          uVar13 = param_4[0x382];
          uVar21 = uVar13 | param_4[899];
          if ((uVar21 != 0) &&
             (uVar21 = 0xb2c97000, uVar22 = param_4[899] + 0x8b + (uint)(0x4d368fff < uVar13),
             uVar22 <= param_7 && (uint)(param_6 <= uVar13 + 0xb2c97000) <= uVar22 - param_7)) {
            FUN_0c0c81a4(param_4,0xb2c97000,param_6,param_7,0x200a6184);
            uVar21 = extraout_r1_07;
          }
        }
      }
    }
    else {
LAB_0c0cfda4:
      if ((char)param_4[0x38e] != '\x01') goto LAB_0c0d0a3a;
      if (((((char)param_4[0x39a] == '\0') && ((char)param_4[0x386] == '\x02')) &&
          (uVar21 = param_4[0x397] + 0xd1 + (uint)(0x73d1d7ff < param_4[0x396]),
          uVar21 <= param_7 && (uint)(param_6 <= param_4[0x396] + 0x8c2e2800) <= uVar21 - param_7))
         && ((char)param_4[0x391] == '\0')) {
        if (*(char *)((int)param_4 + 0xe69) == '\0') {
          uVar5 = func_0x0c0eec04(param_6,param_7,1000000000,0);
          func_0x0c0eeacc(4,0x200a4ac2,0x200a610b,(int)cRam2ce47c6c,0x200a4ac2,uVar5);
          param_4[0x398] = param_6;
          param_4[0x399] = param_7;
          *(undefined1 *)((int)param_4 + 0xe69) = 1;
        }
      }
      else {
        *(undefined1 *)((int)param_4 + 0xe69) = 0;
        param_4[0x398] = 0;
        param_4[0x399] = 0;
      }
      if (*(char *)((int)param_4 + 0xe39) == '\x03') {
        uVar21 = (uint)*(byte *)((int)param_4 + 0xe3a);
        if (((char)param_4[0x386] == '\x02') && (*(char *)((int)param_4 + 0xe69) == '\0')) {
          uVar22 = param_4[0x392];
          uVar13 = param_4[0x393];
          if (uVar21 != 5) {
            if (uVar22 != 0 || uVar13 != 0) {
              uVar21 = 0xf8475800;
              uVar8 = uVar13 + 0xd + (uint)(0x7b8a7ff < uVar22);
              bVar35 = uVar22 + 0xf8475800 <= param_6;
              uVar13 = (param_7 - uVar8) - (uint)!bVar35;
              if (param_7 <= uVar8 && (uint)bVar35 <= param_7 - uVar8) goto LAB_0c0d0ab0;
            }
            if ((code *)param_4[0x390] != (code *)0x0) {
              *(undefined1 *)((int)param_4 + 0xe3a) = 5;
              param_4[0x392] = param_6;
              param_4[0x393] = param_7;
              (*(code *)param_4[0x390])(5,param_4[0x394],uVar13);
            }
            uVar5 = 0x200a613c;
            iVar25 = (int)cRam2ce47c6c;
LAB_0c0cfe60:
            func_0x0c0eeacc(4,0x200a4ac2,uVar5,iVar25,0x200a4ac2);
            uVar21 = extraout_r1_05;
            goto LAB_0c0d0a3a;
          }
          uVar21 = 0xf8475800;
          uVar13 = uVar13 + 0xd + (uint)(0x7b8a7ff < uVar22);
          bVar35 = uVar22 + 0xf8475800 <= param_6;
          if (uVar13 < param_7 || param_7 - uVar13 < (uint)bVar35) {
            FUN_0c0c7fa0(param_4,0xf8475800,(param_7 - uVar13) - (uint)!bVar35);
            uVar5 = 0x200a6154;
            iVar25 = (int)cRam2ce47c6c;
            goto LAB_0c0cfe60;
          }
        }
        else if (uVar21 == 5) {
          uVar21 = 0xf8475800;
          uVar13 = param_4[0x393] + 0xd + (uint)(0x7b8a7ff < param_4[0x392]);
          bVar35 = param_4[0x392] + 0xf8475800 <= param_6;
          if (uVar13 < param_7 || param_7 - uVar13 < (uint)bVar35) {
            FUN_0c0c7fa0(param_4,0xf8475800,(param_7 - uVar13) - (uint)!bVar35);
            uVar5 = 0x200a616c;
            iVar25 = (int)cRam2ce47c6c;
            goto LAB_0c0cfe60;
          }
        }
        goto LAB_0c0d0ab0;
      }
      uVar21 = 0xf08eb000;
      uVar13 = param_4[0x261] + 0x1b + (uint)(0xf714fff < param_4[0x260]);
      if (uVar13 < param_7 || param_7 - uVar13 < (uint)(param_4[0x260] + 0xf08eb000 <= param_6)) {
        uVar41 = FUN_0c0c8238(param_4,0xf08eb000,param_6,param_7);
        uVar21 = (uint)((ulonglong)uVar41 >> 0x20);
        if ((int)uVar41 != 0) {
          iVar25 = (int)cRam2ce47c6c;
          uVar5 = 0x200a6124;
          goto LAB_0c0cfe60;
        }
        goto LAB_0c0d0a3a;
      }
    }
    if (*(char *)((int)param_4 + 0xd) != '\0') {
      param_4[0x272] = param_4[0x272] + 1;
    }
    switch(*(undefined1 *)((int)param_4 + 0x97e)) {
    case 1:
      uVar13 = 0;
code_r0x0c0d0b78:
      param_4[0x274] = uVar13;
      break;
    case 2:
      param_4[0x271] = param_4[0x271] + 1;
      if ((char)param_4[0x275] == '\x02') {
        param_4[0x273] = param_4[0x273] + 1;
      }
      break;
    case 3:
      param_4[0x271] = param_4[0x271] + 1;
      if ((char)param_4[0x275] == '\x02') {
        param_4[0x273] = param_4[0x273] + 1;
        if (param_4[0x285] < param_4[0x276]) {
          param_4[0x285] = param_4[0x276];
        }
      }
      else if (((char)param_4[0x275] == '\0') && (param_4[0x276] == 1)) {
        uVar13 = param_4[0x274] + 1;
        goto code_r0x0c0d0b78;
      }
      break;
    case 4:
      break;
    default:
      func_0x0c0eeacc(4,0x200a4ac2,0x200a6188,(int)cRam2ce47c6c,0x200a4ac2);
      uVar21 = extraout_r1_09;
    }
    if ((*(byte *)((int)param_4 + 0x97e) - 2 < 2) &&
       ((*(char *)((int)param_4 + 0xde1) == '\x01' || (*(char *)((int)param_4 + 0xde3) == '\x01'))))
    {
      cVar29 = *(char *)(param_4[0x3a3] + 0x138);
      if ((cVar29 != '\x03') && (param_4[9] != 0)) {
        uVar5 = 0x200a5f8a;
        if (*(char *)((int)param_4 + 0xde1) == '\x01') {
          uVar5 = 0x200a5f86;
        }
        uVar7 = func_0x0c0eec04(param_6,param_7,1000000000,0);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a619b,(int)cRam2ce47c6c,0x200a4ac2,cVar29,uVar5,uVar7);
        *(undefined1 *)(param_4[0x3a3] + 0x138) = 3;
        (*(code *)param_4[9])();
        uVar21 = extraout_r1_08;
        if (1 < *(byte *)((int)param_4 + 0x97e) - 2) goto LAB_0c0d0c1a;
      }
      if (((*(char *)((int)param_4 + 0xde1) == '\x01') &&
          (uVar13 = param_4[0x3a3], *(char *)(uVar13 + 0x138) == '\x03')) &&
         (*(int *)(uVar13 + 0x130) == 0 && *(int *)(uVar13 + 0x134) == 0)) {
        uVar41 = func_0x0c0eec04(param_6,param_7,1000000000,0);
        *(undefined8 *)(uVar13 + 0x130) = uVar41;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a61cf,(int)cRam2ce47c6c,0x200a4ac2,(int)uVar41);
        uVar21 = extraout_r1_10;
      }
    }
LAB_0c0d0c1a:
    if (0x5dc < iVar33) {
      iVar33 = 0x5dd;
    }
    switch(*(undefined1 *)((int)param_4 + 0xde5)) {
    case 0:
      FUN_0c0ccc4c(param_4,uVar21,param_6,param_7,iVar33);
      uVar21 = extraout_r1_11;
      break;
    case 1:
    case 3:
      FUN_0c0cd1e4(param_4,uVar21,param_6,param_7,iVar33);
      uVar21 = extraout_r1_13;
      break;
    case 2:
      FUN_0c0cd88c(param_4,uVar21,param_6,param_7,iVar33);
      uVar21 = extraout_r1_12;
      break;
    default:
      func_0x0c0eeacc(4,0x200a4ac2,0x200a61f8,(int)cRam2ce47c6c,0x200a4ac2);
      uVar21 = extraout_r1_14;
    }
    if (*(char *)((int)param_4 + 0x97e) == '\x01') {
      fVar39 = (float)(longlong)(int)((uint)(byte)param_4[600] * 1000) / 120.0;
      uVar21 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xffff;
      cVar29 = *(char *)((int)param_4 + 0xde1);
      bVar35 = true;
      if ((cVar29 == '\x01') && (bVar35 = false, *(char *)((int)param_4 + 0xe) == '\0')) {
        if (uVar21 < 0x96) {
          bVar35 = true;
        }
        else {
          bVar35 = *(char *)((int)param_4 + 0xde5) == '\0';
        }
      }
      bVar11 = *(byte *)(param_4[0x3a3] + 0x138);
      if (bVar11 == 2) {
        if (cVar29 == '\x01') {
          if ((*(char *)((int)param_4 + 0xde5) == '\0') || (uVar21 < 0x353)) {
            if (bVar35) {
              uVar5 = 0x200a5f9a;
              if (0x95 < uVar21) {
                uVar5 = 0x200a5c2b;
              }
              goto LAB_0c0d12a2;
            }
          }
          else if (param_4[9] != 0) {
            FUN_0c0d2b28(param_4[5]);
            (*(code *)param_4[9])(4);
            *(undefined1 *)(param_4[0x3a3] + 0x138) = 4;
            uVar41 = func_0x0c0eec04(param_6,param_7,1000000000,0);
            uVar21 = param_4[0x3a3];
            if (*(int *)(uVar21 + 0x130) == 0 && *(int *)(uVar21 + 0x134) == 0) {
              *(undefined8 *)(uVar21 + 0x130) = uVar41;
            }
            uVar5 = 0x200a46fd;
            if (*(char *)((int)param_4 + 0xe) != '\0') {
              uVar5 = 0x200a5f8d;
            }
            func_0x0c0eeacc(4,0x200a4ac2,0x200a620c,(int)cRam2ce47c6c,0x200a4ac2,0x200a6236,uVar5,
                            (int)uVar41);
            uVar21 = extraout_r1_15;
          }
        }
        else if (bVar35) {
          uVar5 = 0x200a5f94;
          goto LAB_0c0d12a2;
        }
      }
      else if (bVar35) {
        if (cVar29 == '\x01') {
          uVar5 = 0x200a5c2b;
          if (uVar21 < 0x96) {
            uVar5 = 0x200a5f9a;
          }
        }
        else {
          uVar5 = 0x200a5f94;
        }
        if (2 < bVar11) {
          uVar7 = func_0x0c0eec04(param_6,param_7,1000000000,0);
          func_0x0c0eeacc(4,0x200a4ac2,0x200a623f,(int)cRam2ce47c6c,0x200a4ac2,bVar11,uVar5,uVar7);
          uVar21 = extraout_r1_18;
          if ((code *)param_4[9] != (code *)0x0) {
            (*(code *)param_4[9])(2);
            uVar21 = extraout_r1_19;
          }
          *(undefined1 *)(param_4[0x3a3] + 0x138) = 2;
        }
LAB_0c0d12a2:
        if (*(int *)(param_4[0x3a3] + 0x130) != 0 || *(int *)(param_4[0x3a3] + 0x134) != 0) {
          uVar7 = func_0x0c0eec04(param_6,param_7,1000000000,0);
          func_0x0c0eeacc(4,0x200a4ac2,0x200a626b,(int)cRam2ce47c6c,0x200a4ac2,uVar5,uVar7);
          FUN_0c0c729c(param_4[0x3a3]);
          uVar21 = extraout_r1_20;
        }
      }
      uVar13 = param_4[0x3a3];
      if (((*(char *)(uVar13 + 0x138) == '\x04') && (*(char *)((int)param_4 + 0xde1) == '\x01')) &&
         (*(int *)(uVar13 + 0x130) == 0 && *(int *)(uVar13 + 0x134) == 0)) {
        uVar41 = func_0x0c0eec04(param_6,param_7,1000000000,0);
        *(undefined8 *)(uVar13 + 0x130) = uVar41;
        func_0x0c0eeacc(4,0x200a4ac2,0x200a628a,(int)cRam2ce47c6c,0x200a4ac2,(int)uVar41);
        uVar21 = extraout_r1_16;
      }
      goto LAB_0c0d0e8a;
    }
LAB_0c0d0d24:
    param_4[0x268] = 0;
    param_4[0x269] = 0;
    param_4[0x26a] = 0;
LAB_0c0d0d32:
    FUN_0c0ced34(param_4,uVar21,param_6,param_7);
  }
LAB_0c0d0ec8:
  FUN_0c0c6e90(param_4);
  param_4[0x1b] = 0;
  *(undefined1 *)(param_4 + 0x1a) = 0;
  param_4[0x1c] = 0;
  param_4[0x1d] = 0;
  param_4[0x1e] = 0;
  cVar29 = *(char *)((int)param_4 + 0x11);
  *(undefined1 *)((int)param_4 + 0x11) = 0;
  *(ushort *)(param_4 + 6) = (ushort)(byte)param_4[3] + (short)param_4[6];
  uVar21 = 600;
  func_0x0c0eec04(*param_4,param_4[1],600,0);
  if ((uVar21 & 0xffff) == 0) {
    param_4[0x2c] = param_6;
    param_4[0x2d] = param_7;
    func_0x0c0eec8c(param_4 + 0x26,param_4 + 0x28,0x18);
    *(short *)((int)param_4 + 0x316) = (short)param_4[6];
    *(short *)(param_4 + 6) = (short)uVar21;
    func_0x0c0eec8c(param_4 + 0xc4,(int)param_4 + 0x312,6);
    (*pcRam200ef48c)(param_4[0xc6]);
    cVar4 = *(char *)((int)param_4 + 0x32b);
    param_4[0xc6] = param_4[199];
    param_4[199] = param_4[200];
    param_4[200] = param_4[0xc9];
    if (cVar4 != '\0') {
      uVar21 = (*pcRam200ef494)(cVar4);
      param_4[200] = uVar21;
      if (uVar21 != 0) {
        func_0x0c0eea04(uVar21,0,cVar4);
        for (uVar21 = 0; uVar13 = uVar21 & 0xff, uVar13 < *(byte *)((int)param_4 + 0x32b);
            uVar21 = uVar21 + 1) {
          *(undefined1 *)(param_4[200] + uVar13) = *(undefined1 *)((int)param_4 + uVar13 + 0x32c);
        }
      }
    }
    func_0x0c0eea04(param_4 + 0xcb,0,0x78);
    (*pcRam200ef48c)(param_4[0xe9]);
    cVar4 = *(char *)((int)param_4 + 0x3b7);
    param_4[0xe9] = param_4[0xea];
    param_4[0xea] = param_4[0xeb];
    param_4[0xeb] = param_4[0xec];
    if (cVar4 != '\0') {
      uVar21 = (*pcRam200ef494)(cVar4);
      param_4[0xeb] = uVar21;
      if (uVar21 != 0) {
        func_0x0c0eea04(uVar21,0,cVar4);
        for (bVar11 = 0; uVar21 = (uint)bVar11, uVar21 < *(byte *)((int)param_4 + 0x3b7);
            bVar11 = bVar11 + 1) {
          *(undefined1 *)(param_4[0xeb] + uVar21) = *(undefined1 *)((int)param_4 + uVar21 + 0x3b8);
        }
      }
    }
    func_0x0c0eea04(param_4 + 0xee,0,0xf0);
    if ((byte)param_4[0x275] < 4) {
      *(byte *)((int)param_4 + 0x30f) = (byte)param_4[0x275] + *(char *)((int)param_4 + 0x30f);
    }
    if ((*(char *)((int)param_4 + 0xe) != '\0') && (*(char *)((int)param_4 + 0xf) == '\0')) {
      FUN_0c0c79b4(param_4,1);
    }
    func_0x0c0eec8c(param_4 + 0x2e,(int)param_4 + 0x14e,0x1c2);
    func_0x0c0eea04((int)param_4 + 0x27a,0,0x96);
    func_0x0c0eec8c(param_4 + 0xca,(int)param_4 + 0x329,3);
    func_0x0c0eec8c(param_4 + 0xed,(int)param_4 + 0x3b5,3);
    *(undefined1 *)((int)param_4 + 0x32b) = 0;
    *(undefined1 *)((int)param_4 + 0x3b7) = 0;
  }
  else if ((byte)param_4[0x275] < 4) {
    uVar21 = (uVar21 & 0xffff) - 1;
    uVar13 = uVar21 * 0x10000 >> 0x12;
    *(byte *)((int)param_4 + uVar13 + 0x27a) =
         ((byte)param_4[0x275] << (~((uVar21 & 0xffff) << 1) & 6)) +
         *(char *)((int)param_4 + uVar13 + 0x27a);
  }
  uVar21 = param_4[5];
  if ((*(char *)(uVar21 + 0x4f0) != '\0') && ((char)param_4[4] == '\0')) {
    uVar13 = *(uint *)(uVar21 + 0x500);
    uVar21 = *(uint *)(uVar21 + 0x504);
    if ((uVar13 != 0 || uVar21 != 0) &&
       ((uVar21 <= param_7 && (uint)(param_6 <= uVar13) <= uVar21 - param_7 &&
        (uVar22 = (param_7 - uVar21) - (uint)(param_6 < uVar13),
        0x3de < uVar22 && (uint)(param_6 - uVar13 < 0xdbc96801) <= 0x3df - uVar22)))) {
      uVar5 = func_0x0c0eec04(uVar13,uVar21,1000000000,0);
      uVar7 = func_0x0c0eec04(param_6,param_7,1000000000,0);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a62ab,(int)cRam2ce47c6c,0x200a4ac2,uVar7,uVar5);
      *(undefined1 *)(param_4 + 4) = 1;
      *(undefined1 *)((int)param_4 + 0xf) = 0;
      if (param_4[10] != 0) {
        FUN_0c0c9dc8(param_4,1 < *(byte *)((int)param_4 + 0x97e) - 2);
        *(undefined1 *)(param_4[5] + 0x4f0) = 0;
      }
    }
  }
  uVar41 = func_0x0c0eec04(param_6,param_7,0xf8475800,0xd);
  uVar21 = (uint)((ulonglong)uVar41 >> 0x20);
  uVar13 = (uint)uVar41;
  if (*(char *)((int)param_4 + 0xe) != '\0') {
    uVar22 = uVar21;
    if (*(char *)((int)param_4 + 0xde1) == '\x02') {
      uVar41 = func_0x0c0eec04(param_6,param_7,1000000,0);
      FUN_0c0d4080(param_4[0x3a2],2,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                   (char)param_4[0x275]);
      uVar22 = 10;
      uVar8 = (uint)*(ushort *)(param_4[0x3a2] + 0x77a);
      if ((((uVar8 % 10 == 0) && (uVar8 != 0)) && (*(char *)(param_4[5] + 0x4f0) != '\0')) &&
         (uVar8 = (uint)*(byte *)(param_4[0x3a2] + 0x17ce), uVar8 == 0)) {
        do {
          iVar33 = param_4[0x3a2] + uVar8;
          uVar8 = uVar8 + 1;
          *(undefined1 *)(iVar33 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(param_4[0x3a2] + 0x77a) + iVar33 + 0x66);
        } while (uVar8 != 10);
        FUN_0c0d2c9c(param_4[5],0x14,1,(int)uVar41,uVar41,10,param_4[0x3a2] + 0x77c);
        uVar22 = extraout_r1_21;
      }
    }
    if ((*(char *)((int)param_4 + 0xf) != '\0') && ((char)param_4[4] == '\0')) {
      uVar8 = param_4[0x267] + (uint)(0xffffffa9 < param_4[0x266]);
      bVar35 = uVar13 <= param_4[0x266] + 0x56;
      if (uVar8 <= uVar21 && (uint)bVar35 <= uVar8 - uVar21) {
        *(undefined1 *)(param_4 + 4) = 1;
        *(undefined1 *)((int)param_4 + 0xf) = 0;
        *(undefined1 *)(param_4[5] + 0x4f0) = 0;
        if (param_4[10] != 0) {
          iVar33 = FUN_0c0c7134(param_4,uVar22,(uVar8 - uVar21) - (uint)!bVar35);
          func_0x0c0eeacc(2,0x200a4ac2,0x200a63f8,(int)cRam2ce47c6a,0x200a4ac2,iVar33 * 0x3c,
                          param_4[0x266] * 0x3c);
          FUN_0c0c9dc8(param_4,0);
        }
        FUN_0c0c79b4(param_4,0);
      }
    }
    if (*(char *)((int)param_4 + 0x97e) == '\x01') {
      uVar22 = param_4[0x266];
      if (uVar22 == 0 && param_4[0x267] == 0) {
        uVar22 = param_4[0x260];
        if (uVar22 == 0 && param_4[0x261] == 0) goto LAB_0c0d17ae;
        uVar8 = param_4[0x261] + (uint)(0x34da3fff < uVar22) + 0x22e;
        bVar35 = uVar8 < param_7 || param_7 - uVar8 < (uint)(uVar22 + 0xcb25c000 <= param_6);
      }
      else {
        uVar8 = param_4[0x267] + (uint)(0xffffffd7 < uVar22);
        bVar35 = uVar8 < uVar21 || uVar21 - uVar8 < (uint)(uVar22 + 0x28 <= uVar13);
      }
      if (bVar35) {
        if (*(char *)((int)param_4 + 0xf) == '\0') {
          FUN_0c0d2c9c(param_4[5],9,0,(char)param_4[3],param_6,param_7,(char)param_4[3],0);
        }
        uVar5 = func_0x0c0eec04(param_6,param_7,1000000000,0);
        uVar7 = func_0x0c0eec04(*(undefined4 *)(param_4[0x3a2] + 0x60),
                                *(undefined4 *)(param_4[0x3a2] + 100),1000,0);
        func_0x0c0eeacc(2,0x200a4ac2,0x200a6415,(int)cRam2ce47c6a,0x200a4ac2,uVar5,uVar7);
        uVar21 = param_4[0x3a2];
        *(undefined4 *)(uVar21 + 0x68) = *(undefined4 *)(uVar21 + 0x60);
        *(undefined4 *)(uVar21 + 0x6c) = *(undefined4 *)(uVar21 + 100);
        uVar41 = func_0x0c0eec04(param_6,param_7,1000000,0);
        *(undefined8 *)(param_4[0x3a2] + 0x48) = uVar41;
        *(undefined1 *)(param_4[0x3a2] + 0x26) = 0;
        *(undefined2 *)((int)param_4 + 0xe) = 0;
        *(undefined1 *)(param_4 + 4) = 0;
        *(undefined1 *)((int)param_4 + 0x13) = 0;
        param_4[0x3a0] = 0;
        param_4[0x3a1] = 0;
        if (2 < *(byte *)(param_4[0x3a3] + 0x138)) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a6446,(int)cRam2ce47c6c,0x200a4ac2,
                          *(byte *)(param_4[0x3a3] + 0x138),uVar5);
          if ((code *)param_4[9] != (code *)0x0) {
            (*(code *)param_4[9])(2);
          }
          *(undefined1 *)(param_4[0x3a3] + 0x138) = 2;
        }
        uVar21 = param_4[0x3a3];
        if (*(int *)(uVar21 + 0x130) == 0 && *(int *)(uVar21 + 0x134) == 0) {
          return;
        }
        *(undefined4 *)(uVar21 + 0x130) = 0;
        *(undefined4 *)(uVar21 + 0x134) = 0;
        *(undefined2 *)(uVar21 + 300) = 0;
        *(undefined1 *)(uVar21 + 0x139) = 1;
        FUN_0c0c1d48(uVar21,0,300);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a4aac,(int)cRam2ce47c6c);
        return;
      }
    }
LAB_0c0d17ae:
    if (*(char *)((int)param_4 + 0x13) != '\0') {
      return;
    }
    if (*(char *)((int)param_4 + 0x97e) != '\x02') {
      return;
    }
    uVar22 = param_4[0x266];
    if (uVar22 == 0 && param_4[0x267] == 0) {
      return;
    }
    uVar8 = param_4[0x267] + (uint)(0xffffffd7 < uVar22);
    if (uVar8 < uVar21 || uVar21 - uVar8 < (uint)(uVar22 + 0x28 <= uVar13)) {
      return;
    }
    *(undefined1 *)((int)param_4 + 0x13) = 1;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a6474,(int)cRam2ce47c6a,0x200a4ac2);
    return;
  }
  uVar22 = uVar21;
  if (((cVar29 != '\0') && (*(char *)((int)param_4 + 0x97e) == '\x01')) &&
     (*(char *)(param_4[5] + 0x4f0) != '\0')) {
    func_0x0c0eeacc(2,0x200a4ac2,0x200a62ca,(int)cRam2ce47c6a,0x200a4ac2,cVar29,1);
    *(undefined1 *)(param_4 + 4) = 0;
    uVar22 = extraout_r1_17;
  }
  uVar8 = param_4[4];
  FUN_0c0c9f3c(param_4,uVar22,uVar13,uVar21,1 < *(byte *)((int)param_4 + 0x97e) - 2);
  if ((((char)uVar8 == '\0') && ((char)param_4[4] != '\0')) &&
     (*(char *)((int)param_4 + 0x97e) == '\x03')) {
    iVar33 = (int)cRam2ce47c6a;
    if (param_4[10] != 0) {
      lVar45 = func_0x0c0eec04(param_4[0x262],param_4[0x263],0xf8475800,0xd);
      func_0x0c0eeacc(2,0x200a4ac2,0x200a630d,iVar33,0x200a4ac2,(int)lVar45 * 0x3c);
      FUN_0c0d2c9c(param_4[5],0x14,1,(int)(lVar45 * 60000),lVar45 * 60000,0,0);
      if (param_4[9] != 0) {
        func_0x0c0eeacc(4,0x200a4ac2,0x200a6339,(int)cRam2ce47c6c,0x200a4ac2,
                        *(undefined1 *)(param_4[0x3a3] + 0x138));
        *(undefined1 *)(param_4[0x3a3] + 0x138) = 3;
        (*(code *)param_4[9])(3);
      }
      goto LAB_0c0d1406;
    }
  }
  else {
LAB_0c0d1406:
    if (1 < *(byte *)((int)param_4 + 0x97e) - 2) {
      return;
    }
  }
  iVar33 = (int)cRam2ce47c6a;
  uVar8 = func_0x0c0eec04(param_6,param_7,1000000000,0);
  uVar22 = uVar8;
  func_0x0c0eeacc(2,0x200a4ac2,0x200a62e8,iVar33,0x200a4ac2,uVar8);
  *(undefined1 *)((int)param_4 + 0xe) = 1;
  if (param_4[0x3a2] != 0) {
    *(undefined1 *)(param_4[0x3a2] + 0x26) = 1;
    uVar34 = param_4[0x3a2];
    if (*(int *)(uVar34 + 0x40) == 0 && *(int *)(uVar34 + 0x44) == 0) {
      if ((*(int *)(uVar34 + 0x48) == 0 && *(int *)(uVar34 + 0x4c) == 0) ||
         (*(ushort *)(uVar34 + 0x77a) < 2)) goto LAB_0c0d119c;
      iVar25 = func_0x0c0eec04(*(int *)(uVar34 + 0x48),*(int *)(uVar34 + 0x4c),1000,0);
      uVar8 = (uVar8 - iVar25 & 0xffff) / 0x1e;
      *(undefined4 *)(uVar34 + 0x48) = 0;
      *(undefined4 *)(uVar34 + 0x4c) = 0;
      *(char *)(param_4[0x3a2] + 0x2a) = *(char *)(param_4[0x3a2] + 0x2a) + (char)uVar8;
    }
    else {
      iVar25 = func_0x0c0eec04(*(int *)(uVar34 + 0x40),*(int *)(uVar34 + 0x44),1000,0);
      uVar8 = (uVar8 - iVar25 & 0xffff) / 0x1e;
      *(undefined4 *)(uVar34 + 0x40) = 0;
      *(undefined4 *)(uVar34 + 0x44) = 0;
      *(char *)(param_4[0x3a2] + 0x29) = *(char *)(param_4[0x3a2] + 0x29) + (char)uVar8;
    }
    if (uVar8 != 0) {
      uVar34 = param_4[0x3a2];
      uVar22 = (uint)*(byte *)(uVar34 + 0x27);
      func_0x0c0eeacc(2,0x200a4ac2,0x200a636a,iVar33,0x200a4ac2,uVar22,
                      *(undefined1 *)(uVar34 + 0x28),*(undefined1 *)(uVar34 + 0x29),
                      *(undefined1 *)(uVar34 + 0x2a),uVar8);
    }
  }
LAB_0c0d119c:
  if (*(char *)((int)param_4 + 0x97e) != '\x03') {
    if (*(char *)((int)param_4 + 0xf) != '\0') {
      return;
    }
    if ((char)param_4[4] == '\0') {
      uVar8 = param_4[0x266];
      if ((uVar8 != 0 || param_4[0x267] != 0) &&
         (uVar21 = uVar21 - param_4[0x267],
         uVar21 == uVar13 < uVar8 && (uint)(0x56 < uVar13 - uVar8) <= uVar21 - (uVar13 < uVar8))) {
        func_0x0c0eeacc(2,0x200a4ac2,0x200a63e0,iVar33,0x200a4ac2,uVar22);
        *(undefined1 *)((int)param_4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(param_4 + 4) = 0;
    goto code_r0x0c0c79b4;
  }
  uVar21 = param_4[0x262];
  uVar13 = param_4[0x263];
  if (cVar29 == '\x02') {
    func_0x0c0eeacc(2,0x200a4ac2,0x200a6390,iVar33,0x200a4ac2,uVar22);
    *(undefined1 *)((int)param_4 + 0xed9) = 0;
LAB_0c0d11ca:
    if (((char)param_4[4] == '\0') && (*(char *)((int)param_4 + 0x12) != '\0')) {
      uVar22 = param_4[0x266];
      uVar8 = param_4[0x267];
      if (uVar22 != 0 || uVar8 != 0) {
        uVar41 = func_0x0c0eec04(uVar21,uVar13,0xf8475800,0xd);
        uVar13 = (uint)((ulonglong)uVar41 >> 0x20);
        uVar21 = (uint)uVar41;
        if ((uVar8 <= uVar13 && (uint)(uVar21 <= uVar22) <= uVar8 - uVar13) &&
           (uVar13 - uVar8 != (uint)(uVar21 < uVar22) ||
            (uVar13 - uVar8) - (uint)(uVar21 < uVar22) < (uint)(0x3c < uVar21 - uVar22))) {
          *(undefined1 *)(param_4 + 4) = 1;
          if (param_4[10] != 0) {
            func_0x0c0eeacc(2,0x200a4ac2,0x200a63c2,iVar33,0x200a4ac2,uVar21 * 0x3c,uVar22 * 0x3c);
            FUN_0c0c9dc8(param_4,0);
            *(undefined1 *)(param_4[5] + 0x4f0) = 0;
          }
          goto LAB_0c0d1540;
        }
      }
    }
    *(undefined1 *)(param_4 + 4) = 0;
  }
  else {
    if (cVar29 != '\x01') goto LAB_0c0d11ca;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a63aa,iVar33,0x200a4ac2,uVar22);
    *(undefined1 *)(param_4 + 4) = 1;
    *(undefined1 *)((int)param_4 + 0xed9) = 0;
    if (param_4[0x3a2] != 0) {
      *(undefined1 *)(param_4[0x3a2] + 0x26) = 0;
    }
  }
LAB_0c0d1540:
  *(undefined1 *)((int)param_4 + 0xf) = 0;
code_r0x0c0c79b4:
  bVar35 = false;
  puVar30 = param_4 + 0xca;
  puVar6 = param_4 + 0x24;
  do {
    puVar3 = puVar6 + 2;
    if (param_4[0x19] <= puVar6[3] && (uint)(*puVar3 <= param_4[0x18]) <= param_4[0x19] - puVar6[3])
    {
      FUN_0c0d2c9c(param_4[5],0);
      if (!bVar35) {
        FUN_0c0d2c9c(param_4[5],0xc,1);
        FUN_0c0d2c9c(param_4[5],0xd,1);
        FUN_0c0d2c9c(param_4[5],0x12,1);
      }
      if ((char)*puVar30 != '\0') {
        FUN_0c0d2c9c(param_4[5],10,0);
      }
      if ((char)puVar30[0x23] != '\0') {
        FUN_0c0d2c9c(param_4[5],0xb,0);
      }
      uVar21 = puVar6[3];
      param_4[0x18] = *puVar3;
      param_4[0x19] = uVar21;
      FUN_0c0d2c9c(param_4[5],9);
      bVar35 = true;
    }
    puVar30 = (uint *)((int)puVar30 + 1);
    puVar6 = puVar3;
  } while (puVar3 != param_4 + 0x2a);
  return;
}


