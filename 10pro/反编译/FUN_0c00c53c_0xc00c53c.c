// FUN_0c00c53c @ 0xc00c53c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c00626a) */
/* WARNING: Removing unreachable block (ram,0x0c00628c) */
/* WARNING: Removing unreachable block (ram,0x0c0062a6) */
/* WARNING: Removing unreachable block (ram,0x0c0062ac) */
/* WARNING: Removing unreachable block (ram,0x0c0062c6) */

void FUN_0c00c53c(float param_1,float param_2,float param_3,uint *param_4,byte *param_5,uint param_6
                 ,uint param_7)

{
  uint *puVar1;
  bool bVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  int iVar9;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  uint extraout_r1_09;
  uint extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  ushort uVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  uint uVar18;
  char *pcVar19;
  float *pfVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  int iVar26;
  char cVar27;
  float *pfVar28;
  byte bVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  bool bVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  longlong lVar44;
  uint *puStack_80;
  uint *puStack_78;
  int iStack_64;
  char cStack_60;
  char acStack_58 [4];
  short asStack_54 [4];
  int aiStack_4c [4];
  
  if (param_4 == (uint *)0x0) {
    return;
  }
  if ((NAN(param_1)) ||
     (fVar39 = ABS(param_1), fVar39 != 3.4028235e+38 && fVar39 < 3.4028235e+38 == NAN(fVar39))) {
    uVar18 = 1;
  }
  else if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    iVar30 = (uint)(param_1 < -1000.0) << 0x1f;
    uVar18 = param_7;
    if (iVar30 < 0) {
      uVar18 = 1;
    }
    if (-1 < iVar30) {
      uVar18 = 0;
    }
  }
  else if (param_1 == 1000.0 || param_1 < 1000.0 != NAN(param_1)) {
    uVar18 = 0;
  }
  else {
    uVar18 = 1;
  }
  if ((NAN(param_2)) ||
     (fVar39 = ABS(param_2), fVar39 != 3.4028235e+38 && fVar39 < 3.4028235e+38 == NAN(fVar39))) {
    uVar11 = 1;
  }
  else if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    iVar30 = (uint)(param_2 < -1000.0) << 0x1f;
    uVar11 = param_6;
    if (iVar30 < 0) {
      uVar11 = 1;
    }
    if (-1 < iVar30) {
      uVar11 = 0;
    }
  }
  else if (param_2 == 1000.0 || param_2 < 1000.0 != NAN(param_2)) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  if ((NAN(param_3)) ||
     (fVar39 = ABS(param_3), fVar39 != 3.4028235e+38 && fVar39 < 3.4028235e+38 == NAN(fVar39))) {
LAB_0c00c618:
    uVar41 = func_0x0c029564(param_3);
    uVar42 = func_0x0c029564(param_2);
    uVar43 = func_0x0c029564(param_1);
    uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x2009ff30,(int)cRam2cd5489c,0x2009ef00,uVar4,uVar43,uVar42,uVar41)
    ;
    uVar18 = param_4[0x3a6];
    if ((uVar18 == 0 && param_4[0x3a7] == 0) ||
       (uVar11 = (param_7 - param_4[0x3a7]) - (uint)(param_6 < uVar18),
       0x8a < uVar11 && (uint)(param_6 - uVar18 < 0xb2c97001) <= 0x8b - uVar11)) {
      param_4[0x3a6] = param_6;
      param_4[0x3a7] = param_7;
    }
    return;
  }
  if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
    iVar30 = (uint)(param_3 < -1000.0) << 0x1f;
    pbVar8 = param_5;
    if (iVar30 < 0) {
      pbVar8 = (byte *)0x1;
    }
    if (-1 < iVar30) {
      pbVar8 = (byte *)0x0;
    }
  }
  else if (param_3 == 1000.0 || param_3 < 1000.0 != NAN(param_3)) {
    pbVar8 = (byte *)0x0;
  }
  else {
    pbVar8 = (byte *)0x1;
  }
  if ((uVar18 != 0 || uVar11 != 0) || pbVar8 != (byte *)0x0) goto LAB_0c00c618;
  if (0 < (int)param_4[2]) {
    uVar18 = param_4[2] - 1;
    param_4[2] = uVar18;
    if ((int)uVar18 % 0x19 != 0) {
      return;
    }
    func_0x0c0295c4(4,0x2009ef00,0x2009ff5f,(int)cRam2cd5489c,0x2009ef00,uVar18);
    return;
  }
  if (param_5 == (byte *)0x0) {
    puVar5 = (uint *)func_0x0c0295c4(3,0x2009ef00,0x2009ff7e,(int)cRam2cd5489b,0x2009ef00);
LAB_0c00c716:
    uVar18 = 1;
  }
  else {
    bVar29 = *param_5;
    puVar5 = param_4;
    if (bVar29 < 0x12) {
      if (bVar29 < 0xb) {
        if (bVar29 < 6) {
          if (bVar29 == 0) goto LAB_0c00c716;
          uVar18 = 2;
        }
        else if (bVar29 == 6) {
          if (param_5[1] == 0) {
            uVar18 = 2;
          }
          else {
            uVar18 = 3;
          }
        }
        else {
          if ((bVar29 != 7) && ((bVar29 != 8 || (param_5[1] != 0)))) goto LAB_0c00c716;
          uVar18 = 3;
        }
      }
      else {
        uVar18 = 0;
      }
    }
    else if ((bVar29 != 0x12) || (uVar18 = (uint)param_5[1], uVar18 != 0)) goto LAB_0c00c716;
  }
  if (*(byte *)((int)param_4 + 0xda5) != uVar18) {
    iVar30 = (int)cRam2cd5489c;
    puVar5 = (uint *)func_0x0c0295c4(4,0x2009ef00,0x2009ff92,iVar30,0x2009ef00,
                                     *(undefined4 *)(uVar18 * 4 + 0x200a2af8));
    *(char *)((int)param_4 + 0xda5) = (char)uVar18;
    if (uVar18 == 1) {
      if ((*(char *)((int)param_4 + 0x97e) == '\x01') && (0x11 < *param_5)) {
        func_0x0c029464(param_4[0x36a]);
        func_0x0c029404(param_4[0x36b]);
        uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
        puVar5 = (uint *)func_0x0c0295c4(4,0x2009ef00,0x2009ffa3,iVar30,0x2009ef00,uVar4);
      }
    }
    else if (uVar18 == 2) goto LAB_0c00c810;
    *(undefined1 *)((int)param_4 + 0xe91) = 0;
  }
LAB_0c00c810:
  if (((char)param_4[3] != '\0') && (param_4[0x27a] != 0 || param_4[0x27b] != 0)) {
    uVar18 = param_4[0x27f] + 0x45 + (uint)(0x269b47ff < param_4[0x27e]);
    bVar33 = param_6 <= param_4[0x27e] + 0xd964b800;
    puVar5 = (uint *)((uVar18 - param_7) - (uint)!bVar33);
    if (uVar18 <= param_7 && (uint)bVar33 <= uVar18 - param_7) {
      puVar5 = (uint *)FUN_0c00c46c(param_4);
    }
  }
  bVar33 = param_4[0x14] == 0;
  bVar2 = param_4[0x15] == 0;
  if (bVar33 && bVar2) {
    param_4[0x14] = param_6;
    param_4[0x15] = param_7;
  }
  if (bVar33 && bVar2) {
    param_4[0x260] = param_6;
  }
  if (bVar33 && bVar2) {
    param_4[0x261] = param_7;
  }
  if (((char)param_4[3] != '\0') && (pcVar19 = (char *)param_4[0x39c], *pcVar19 != '\0')) {
    *(short *)(pcVar19 + 0x152) = *(short *)(pcVar19 + 0x152) + 1;
    if (*(ushort *)(param_4[0x39c] + 0x152) < 0xbb9) {
      return;
    }
    puVar5 = (uint *)func_0x0c0295c4(4,0x2009ef00,0x2009ffbe,(int)cRam2cd5489c,0x2009ef00);
    *(undefined1 *)param_4[0x39c] = 0;
    *(undefined2 *)(param_4[0x39c] + 0x152) = 0;
  }
  iVar30 = func_0x0c029504(param_2 * param_2 + param_1 * param_1 + param_3 * param_3,puVar5);
  fVar39 = (float)func_0x0c0294e4(param_4[0x36a]);
  fVar39 = (float)func_0x0c029494((uint)(fVar39 == 0.0) * iVar30 +
                                  (uint)(fVar39 != 0.0) * (int)fVar39,param_4[0x36b]);
  if ((NAN(fVar39)) ||
     (fVar40 = ABS(fVar39), fVar40 != 3.4028235e+38 && fVar40 < 3.4028235e+38 == NAN(fVar40))) {
    func_0x0c029464(param_4[0x36a]);
    func_0x0c029404(param_4[0x36b]);
    uVar41 = func_0x0c029564(param_3);
    uVar42 = func_0x0c029564(param_2);
    uVar43 = func_0x0c029564(param_1);
    uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x2009ffe4,(int)cRam2cd5489c,0x2009ef00,uVar4,uVar43,uVar42,uVar41)
    ;
    return;
  }
  ZbpG(iVar30,fVar39,param_4);
  fVar40 = fVar39;
  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
    fVar40 = -fVar39;
  }
  param_4[0x1b] = (uint)((float)param_4[0x1b] + fVar40);
  param_4[0x1c] = (uint)((float)param_4[0x1c] + param_1);
  param_4[0x1d] = (uint)((float)param_4[0x1d] + param_2);
  param_4[0x1e] = (uint)((float)param_4[0x1e] + param_3);
  *(char *)(param_4 + 0x1a) = (char)param_4[0x1a] + '\x01';
  if ((*(char *)((int)param_4 + 0xe) != '\0') && (*(char *)(param_4[0x391] + 0x138) == '\x03')) {
    fVar37 = param_1 - param_3;
    *(int *)(param_4[0x390] + 0xf14) = *(int *)(param_4[0x390] + 0xf14) + 1;
    uVar18 = param_4[0x390];
    fVar40 = *(float *)(uVar18 + 0xd30);
    fVar38 = fVar39 - *(float *)(uVar18 + 0xd3c);
    if (fVar40 != 0.0) {
      if ((int)((uint)(fVar40 * (param_1 - param_2) < 0.0) << 0x1f) < 0) {
        *(float *)(uVar18 + 0xd40) = *(float *)(uVar18 + 0xd40) + 1.0;
      }
      if ((int)((uint)(fVar37 * *(float *)(param_4[0x390] + 0xd34) < 0.0) << 0x1f) < 0) {
        pfVar20 = (float *)(param_4[0x390] + 0xd40);
        *pfVar20 = *pfVar20 + 1.0;
      }
      fVar40 = (param_2 - param_3) * *(float *)(param_4[0x390] + 0xd38);
      if ((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) {
        pfVar20 = (float *)(param_4[0x390] + 0xd40);
        fVar40 = *pfVar20 + 1.0;
        *pfVar20 = fVar40;
      }
    }
    if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
      fVar40 = -param_1;
    }
    if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) {
      fVar40 = param_1;
    }
    if ((int)((uint)(*(float *)(param_4[0x390] + 0xd44) < fVar40) << 0x1f) < 0) {
      *(float *)(param_4[0x390] + 0xd44) = fVar40;
    }
    if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
      fVar40 = -param_3;
    }
    if (param_3 != 0.0 && param_3 < 0.0 == NAN(param_3)) {
      fVar40 = param_3;
    }
    if ((int)((uint)(*(float *)(param_4[0x390] + 0xd48) < fVar40) << 0x1f) < 0) {
      *(float *)(param_4[0x390] + 0xd48) = fVar40;
    }
    fVar40 = param_1 - (float)param_4[0x2ca];
    if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
      fVar40 = -fVar40;
    }
    *(float *)(param_4[0x390] + 0xd4c) = *(float *)(param_4[0x390] + 0xd4c) + fVar40;
    fVar40 = param_2 - (float)param_4[0x2cb];
    if (fVar40 == 0.0 || fVar40 < 0.0 != NAN(fVar40)) {
      fVar40 = -fVar40;
    }
    fVar36 = *(float *)(param_4[0x390] + 0xd50);
    *(float *)(param_4[0x390] + 0xd50) = fVar36 + fVar40;
    *(float *)(param_4[0x390] + 0xd54) = *(float *)(param_4[0x390] + 0xd54) + param_1;
    *(float *)(param_4[0x390] + 0xd58) = *(float *)(param_4[0x390] + 0xd58) + param_2;
    if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
      fVar36 = -fVar38;
    }
    *(float *)(param_4[0x390] + 0xd5c) = *(float *)(param_4[0x390] + 0xd5c) + param_3;
    if (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) {
      fVar36 = fVar38;
    }
    *(float *)(param_4[0x390] + 0xd60) = *(float *)(param_4[0x390] + 0xd60) + fVar36;
    uVar18 = param_4[0x390];
    if ((int)((uint)(fVar38 < 0.1) << 0x1f) < 0) {
      pfVar20 = (float *)(uVar18 + 0xd64);
LAB_0c00cbc2:
      *pfVar20 = *pfVar20 + 1.0;
    }
    else {
      if (fVar38 < 0.2) {
        pfVar20 = (float *)(uVar18 + 0xd68);
        goto LAB_0c00cbc2;
      }
      if (fVar38 < 0.2 == NAN(fVar38)) {
        pfVar20 = (float *)(uVar18 + 0xd6c);
        goto LAB_0c00cbc2;
      }
    }
    *(float *)(param_4[0x390] + 0xd30) = param_1 - param_2;
    *(float *)(param_4[0x390] + 0xd34) = fVar37;
    *(float *)(param_4[0x390] + 0xd38) = fVar37;
    *(float *)(param_4[0x390] + 0xd3c) = fVar39;
  }
  if (*(char *)((int)param_4 + 0x97e) != '\x01') {
    FUN_0c00b7cc(param_1,param_2,param_3,param_4);
  }
  click_app_widget_item_cb(param_1,param_2,param_3,param_4);
  if ((byte)param_4[0x1a] < 0x19) {
    return;
  }
  uVar18 = *param_4;
  *param_4 = uVar18 + 1;
  param_4[1] = param_4[1] + (uint)(0xfffffffe < uVar18);
  F0F9i(param_4,param_4[0x39a],param_6,param_7);
  iVar30 = 0x3c;
  iVar21 = 0;
  func_0x0c029344(*param_4,param_4[1]);
  if ((iVar30 == 0 && iVar21 == 0) && ((char)param_4[3] != '\0')) {
    draw_app_widget_item(param_4);
    iVar30 = FUN_0c005c0c(param_4,extraout_r1,param_6,param_7);
    if ((iVar30 == 0) && (*(char *)((int)param_4 + 0x97e) != '\x01')) {
      uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
      func_0x0c0295c4(4,0x2009ef00,0x200a001c,(int)cRam2cd5489c,0x2009ef00,
                      *(undefined1 *)(param_4[0x39a] + 0x348),uVar4);
      FUN_0c00c1cc(param_4,extraout_r1_00,param_6,param_7,0xb2c97000,0x8b,0xb);
    }
  }
  iVar30 = 0x1e;
  iVar21 = 0;
  func_0x0c029344(*param_4,param_4[1]);
  if ((iVar30 == 0 && iVar21 == 0) &&
     (*(int *)(param_4[0x391] + 0x130) != 0 || *(int *)(param_4[0x391] + 0x134) != 0)) {
    FUN_0c011b94(param_4[0x390],param_4 + 0xd,6);
    uVar18 = param_4[0x391];
    if ((*(ushort *)(uVar18 + 300) < 300) &&
       (*(int *)(uVar18 + 0x130) != 0 || *(int *)(uVar18 + 0x134) != 0)) {
      *(char *)(uVar18 + *(ushort *)(uVar18 + 300)) =
           (0.0 < (float)param_4[0x11]) * (char)(int)(float)param_4[0x11];
      *(short *)(param_4[0x391] + 300) = *(short *)(param_4[0x391] + 300) + 1;
    }
    uVar10 = *(ushort *)(param_4[0x391] + 300);
    bVar33 = 299 < uVar10;
    if (bVar33) {
      uVar10 = 300;
    }
    if (bVar33) {
      *(ushort *)(param_4[0x391] + 300) = uVar10;
    }
  }
  func_0x0c0293c4((float)param_4[0x1c] / 25.0,param_4[0x1f]);
  func_0x0c0293c4((float)param_4[0x1d] / 25.0,param_4[0x20]);
  func_0x0c0293c4((float)param_4[0x1e] / 25.0,param_4[0x21]);
  fVar39 = (float)param_4[0x1b];
  if (fVar39 != 2.0 && fVar39 < 2.0 == NAN(fVar39)) goto LAB_0c00cda0;
  if (fVar39 != 1.02 && fVar39 < 1.02 == NAN(fVar39)) goto LAB_0c00d436;
  fVar39 = (float)func_0x0c0294ac(param_4[0x22],2);
  if ((fVar39 == 2.0) && (fVar39 = (float)func_0x0c0294ac(param_4[0x22],1), fVar39 == 2.0)) {
    iVar30 = 0xe;
    cVar27 = '\0';
    do {
      fVar39 = (float)func_0x0c0294ac(param_4[0x24],iVar30);
      if ((int)((uint)(fVar39 < 2.0) << 0x1f) < 0) {
        fVar39 = (float)func_0x0c0294ac(param_4[0x24],iVar30 + -1);
        if ((fVar39 == 2.0) &&
           (fVar39 = (float)func_0x0c0294ac(param_4[0x23],iVar30), fVar39 == 1.0)) {
          fVar39 = (float)func_0x0c0294ac(param_4[0x23],iVar30 + -1);
          fVar40 = (float)func_0x0c0294ac(param_4[0x23],iVar30);
          if (fVar39 != fVar40 && fVar39 < fVar40 == (NAN(fVar39) || NAN(fVar40))) {
            cVar27 = cVar27 + '\x01';
          }
        }
      }
      iVar30 = iVar30 + -2;
    } while (iVar30 != 0);
    if (cVar27 == '\a') goto LAB_0c00d7c0;
    fVar39 = (float)func_0x0c0294ac(param_4[0x1f],0);
    fVar40 = (float)func_0x0c0294ac(param_4[0x1f],2);
    fVar39 = fVar39 - fVar40;
    if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
      fVar39 = (float)func_0x0c0294ac(param_4[0x1f],0);
      fVar40 = (float)func_0x0c0294ac(param_4[0x1f],2);
      if (-1 < (int)((uint)(fVar39 - fVar40 < -0.4) << 0x1f)) goto LAB_0c00d526;
LAB_0c00cda0:
      uVar18 = 0;
    }
    else {
      fVar39 = (float)func_0x0c0294ac(param_4[0x1f],0);
      fVar40 = (float)func_0x0c0294ac(param_4[0x1f],2);
      fVar39 = fVar39 - fVar40;
      if (fVar39 != 0.4 && fVar39 < 0.4 == NAN(fVar39)) goto LAB_0c00cda0;
LAB_0c00d526:
      fVar39 = (float)func_0x0c0294ac(param_4[0x20],0);
      fVar40 = (float)func_0x0c0294ac(param_4[0x20],2);
      fVar39 = fVar39 - fVar40;
      if (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39)) {
        fVar39 = (float)func_0x0c0294ac(param_4[0x20],0);
        fVar40 = (float)func_0x0c0294ac(param_4[0x20],2);
        fVar39 = fVar39 - fVar40;
        if (fVar39 == 0.4 || fVar39 < 0.4 != NAN(fVar39)) goto LAB_0c00d5cc;
        goto LAB_0c00cda0;
      }
      fVar39 = (float)func_0x0c0294ac(param_4[0x20],0);
      fVar40 = (float)func_0x0c0294ac(param_4[0x20],2);
      if ((int)((uint)(fVar39 - fVar40 < -0.4) << 0x1f) < 0) goto LAB_0c00cda0;
LAB_0c00d5cc:
      fVar39 = (float)func_0x0c0294ac(param_4[0x21],0);
      fVar40 = (float)func_0x0c0294ac(param_4[0x21],2);
      fVar39 = fVar39 - fVar40;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        fVar39 = (float)func_0x0c0294ac(param_4[0x21],0);
        fVar40 = (float)func_0x0c0294ac(param_4[0x21],2);
        if ((int)((uint)(fVar39 - fVar40 < -0.4) << 0x1f) < 0) goto LAB_0c00cda0;
      }
      else {
        fVar39 = (float)func_0x0c0294ac(param_4[0x21],0);
        fVar40 = (float)func_0x0c0294ac(param_4[0x21],2);
        fVar39 = fVar39 - fVar40;
        if (fVar39 != 0.4 && fVar39 < 0.4 == NAN(fVar39)) goto LAB_0c00cda0;
      }
      fVar39 = (float)func_0x0c0294ac(param_4[0x1f],0);
      fVar40 = (float)func_0x0c0294ac(param_4[0x1f],2);
      fVar39 = fVar39 - fVar40;
      if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
        fVar39 = (float)func_0x0c0294ac(param_4[0x1f],0);
        fVar40 = (float)func_0x0c0294ac(param_4[0x1f],2);
        if (-1 < (int)((uint)(fVar39 - fVar40 < -0.2) << 0x1f)) {
LAB_0c00d6c0:
          fVar39 = (float)func_0x0c0294ac(param_4[0x20],0);
          fVar40 = (float)func_0x0c0294ac(param_4[0x20],2);
          fVar39 = fVar39 - fVar40;
          if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
            fVar39 = (float)func_0x0c0294ac(param_4[0x20],0);
            fVar40 = (float)func_0x0c0294ac(param_4[0x20],2);
            if (-1 < (int)((uint)(fVar39 - fVar40 < -0.2) << 0x1f)) {
LAB_0c00d740:
              fVar39 = (float)func_0x0c0294ac(param_4[0x21],0);
              fVar40 = (float)func_0x0c0294ac(param_4[0x21],2);
              fVar39 = fVar39 - fVar40;
              if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                fVar39 = (float)func_0x0c0294ac(param_4[0x21],0);
                fVar40 = (float)func_0x0c0294ac(param_4[0x21],2);
                if (-1 < (int)((uint)(fVar39 - fVar40 < -0.2) << 0x1f)) goto LAB_0c00d7c0;
              }
              else {
                fVar39 = (float)func_0x0c0294ac(param_4[0x21],0);
                fVar40 = (float)func_0x0c0294ac(param_4[0x21],2);
                fVar39 = fVar39 - fVar40;
                if (fVar39 == 0.2 || fVar39 < 0.2 != NAN(fVar39)) goto LAB_0c00d7c0;
              }
            }
          }
          else {
            fVar39 = (float)func_0x0c0294ac(param_4[0x20],0);
            fVar40 = (float)func_0x0c0294ac(param_4[0x20],2);
            fVar39 = fVar39 - fVar40;
            if (fVar39 == 0.2 || fVar39 < 0.2 != NAN(fVar39)) goto LAB_0c00d740;
          }
        }
      }
      else {
        fVar39 = (float)func_0x0c0294ac(param_4[0x1f],0);
        fVar40 = (float)func_0x0c0294ac(param_4[0x1f],2);
        fVar39 = fVar39 - fVar40;
        if (fVar39 == 0.2 || fVar39 < 0.2 != NAN(fVar39)) goto LAB_0c00d6c0;
      }
LAB_0c00d436:
      uVar18 = 1;
    }
  }
  else {
LAB_0c00d7c0:
    uVar18 = 2;
  }
  iVar30 = 0;
  *(undefined1 *)((int)param_4 + 0xa9b) = 0;
  fVar39 = (float)param_4[0x1b];
  func_0x0c0293c4((float)uVar18,param_4[0x22]);
  uVar11 = param_4[0x272];
  if ((byte)param_4[0x271] == uVar18) {
    param_4[0x272] = uVar11 + 1;
    if (*(char *)((int)param_4 + 0xa9b) == '\0') {
      uVar41 = func_0x0c029564(fVar39);
      uVar41 = func_0x0c029514(param_4[0x2a8],param_4[0x2a9],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      fVar40 = fVar39 * fVar39;
      *(undefined8 *)(param_4 + 0x2a8) = uVar41;
      uVar41 = func_0x0c029564(fVar40);
      uVar41 = func_0x0c029514(param_4[0x2aa],param_4[0x2ab],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      *(undefined8 *)(param_4 + 0x2aa) = uVar41;
      uVar4 = func_0x0c0294ac(param_4[0x1f],2);
      uVar41 = func_0x0c029564(uVar4);
      uVar6 = (undefined4)((ulonglong)uVar41 >> 0x20);
      uVar4 = (undefined4)uVar41;
      uVar34 = func_0x0c0294ac(param_4[0x20],2);
      uVar41 = func_0x0c029564(uVar34);
      uVar34 = (undefined4)((ulonglong)uVar41 >> 0x20);
      uVar35 = func_0x0c0294ac(param_4[0x21],2);
      uVar42 = func_0x0c029564(uVar35);
      uVar35 = (undefined4)((ulonglong)uVar42 >> 0x20);
      uVar43 = func_0x0c029514(param_4[0x2ac],param_4[0x2ad],uVar4,uVar6);
      *(undefined8 *)(param_4 + 0x2ac) = uVar43;
      uVar43 = func_0x0c029514(param_4[0x2ae],param_4[0x2af],(int)uVar41,uVar34);
      *(undefined8 *)(param_4 + 0x2ae) = uVar43;
      uVar43 = func_0x0c029514(param_4[0x2b0],param_4[0x2b1],(int)uVar42,uVar35);
      *(undefined8 *)(param_4 + 0x2b0) = uVar43;
      uVar43 = func_0x0c02955c(uVar4,uVar6,uVar4,uVar6);
      uVar43 = func_0x0c029514(param_4[0x2b2],param_4[0x2b3],(int)uVar43,
                               (int)((ulonglong)uVar43 >> 0x20));
      *(undefined8 *)(param_4 + 0x2b2) = uVar43;
      uVar41 = func_0x0c02955c((int)uVar41,uVar34);
      uVar41 = func_0x0c029514(param_4[0x2b4],param_4[0x2b5],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      *(undefined8 *)(param_4 + 0x2b4) = uVar41;
      uVar41 = func_0x0c02955c((int)uVar42,uVar35);
      uVar41 = func_0x0c029514(param_4[0x2b6],param_4[0x2b7],(int)uVar41,
                               (int)((ulonglong)uVar41 >> 0x20));
      *(undefined8 *)(param_4 + 0x2b6) = uVar41;
      if (((char)param_4[0x271] == '\x02') && (uVar11 = param_4[0x272], 4 < uVar11)) {
        uVar22 = (uVar11 - 3) - (uint)(ushort)param_4[0x2c3];
        pfVar20 = (float *)(param_4 + 0x2c8);
        fVar37 = *pfVar20 / (float)(longlong)(int)uVar22;
        if (uVar11 < 0xb) {
          fVar37 = fVar39 - fVar37;
          if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
            uVar22 = (uint)(fVar37 != -0.3 && fVar37 < -0.3 == NAN(fVar37));
          }
          else {
            iVar30 = (uint)(fVar37 < 0.3) << 0x1f;
            if (iVar30 < 0) {
              uVar22 = 1;
            }
            if (-1 < iVar30) {
              uVar22 = 0;
            }
          }
          if (uVar22 != 0) {
            *pfVar20 = fVar39 + *pfVar20;
            param_4[0x2c9] = (uint)((float)param_4[0x2c9] + fVar40);
          }
        }
        else {
          pfVar28 = (float *)(param_4 + 0x2c9);
          fVar38 = *pfVar28 / (float)(longlong)(int)uVar22 + -fVar37 * fVar37;
          if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
            fVar38 = -fVar38;
          }
          fVar38 = (float)func_0x0c029504(fVar38);
          fVar37 = fVar37 + fVar38 * 4.0;
          if ((fVar39 == fVar37 || fVar39 < fVar37 != (NAN(fVar39) || NAN(fVar37))) ||
             (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37))) {
            *pfVar20 = *pfVar20 + fVar39;
            *pfVar28 = *pfVar28 + fVar40;
          }
          else {
            *(short *)(param_4 + 0x2c3) = (short)param_4[0x2c3] + 1;
            param_4[0x2c4] = param_4[0x2c6];
            param_4[0x2c5] = param_4[0x2c7];
            param_4[0x2c6] = param_6;
            param_4[0x2c7] = param_7;
          }
        }
      }
    }
  }
  else {
    aiStack_4c[0] = 0;
    aiStack_4c[1] = 0;
    aiStack_4c[2] = 0;
    if (*(char *)((int)param_4 + 0xa9b) == '\0') {
      if ((uVar11 < 4) || ((byte)param_4[0x271] != 2)) {
        iVar30 = 0;
        puStack_78 = (uint *)0x0;
      }
      else {
        uVar41 = func_0x0c02939c(uVar11 - 1);
        uVar6 = (undefined4)((ulonglong)uVar41 >> 0x20);
        uVar4 = (undefined4)uVar41;
        func_0x0c02943c(param_4[0x2a8],param_4[0x2a9],uVar4,uVar6);
        fVar39 = (float)func_0x0c029314();
        func_0x0c02943c(param_4[0x2aa],param_4[0x2ab],uVar4,uVar6);
        fVar40 = (float)func_0x0c029314();
        fVar39 = (float)func_0x0c029504(fVar40 + fVar39 * -fVar39);
        puStack_78 = (uint *)(int)(fVar39 * 100.0);
        iVar30 = 0;
        puVar5 = param_4 + 0x2ac;
        piVar7 = aiStack_4c;
        do {
          puVar25 = puVar5 + 2;
          func_0x0c02943c(*puVar5,puVar5[1],uVar4,uVar6);
          fVar39 = (float)func_0x0c029314();
          func_0x0c02943c(puVar5[6],puVar5[7],uVar4,uVar6);
          fVar40 = (float)func_0x0c029314();
          fVar40 = (float)func_0x0c029504(fVar40 + fVar39 * -fVar39);
          iVar30 = iVar30 + (int)(fVar40 * 1000.0);
          if (10 < param_4[0x272]) {
            *piVar7 = (int)(fVar39 * 100.0);
          }
          puVar5 = puVar25;
          piVar7 = piVar7 + 1;
        } while (param_4 + 0x2b2 != puVar25);
        bVar29 = *(byte *)((int)param_4 + 0x32b);
        uVar11 = (uint)bVar29;
        if (uVar11 < 0x75) {
          iVar16 = 600;
          iVar21 = 0xfff;
          if (iVar30 < 0x1000) {
            iVar21 = iVar30;
          }
          func_0x0c029344(*param_4,param_4[1],600,0);
          iVar9 = (int)puStack_78;
          if (0xfe < (int)puStack_78) {
            iVar9 = 0xff;
          }
          *(char *)((int)param_4 + uVar11 + 0x32c) = (char)iVar16;
          *(char *)((int)param_4 + uVar11 + 0x32e) = (char)iVar21;
          *(char *)((int)param_4 + uVar11 + 0x32d) = (char)iVar9;
          *(byte *)((int)param_4 + uVar11 + 0x32f) =
               (byte)((uint)(iVar21 << 0x14) >> 0x1c) +
               (char)(((uint)(iVar16 << 0x10) >> 0x18) << 4);
          *(byte *)((int)param_4 + 0x32b) = bVar29 + 4;
        }
      }
      if (uVar18 == 2) {
        puStack_80 = (uint *)0x0;
      }
      else {
        if ((ushort)param_4[0x2c3] != 0) {
          uVar11 = param_4[0x2c6];
          if (uVar11 != 0 || param_4[0x2c7] != 0) {
            uVar22 = uVar11 + 0x540be400;
            uVar11 = param_4[0x2c7] + 2 + (uint)(0xabf41bff < uVar11);
            bVar33 = (uint)(uVar22 <= param_6) <= param_7 - uVar11;
            if (param_7 <= uVar11 && bVar33) {
              uVar22 = (ushort)param_4[0x2c3] - 1;
            }
            if (param_7 <= uVar11 && bVar33) {
              *(short *)(param_4 + 0x2c3) = (short)uVar22;
            }
          }
        }
        sVar17 = (short)param_4[0x2c3];
        if (sVar17 != 0) {
          uVar11 = param_4[0x2c4];
          if (uVar11 != 0 || param_4[0x2c5] != 0) {
            uVar22 = param_4[0x2c5] + 2 + (uint)(0xabf41bff < uVar11);
            bVar33 = (uint)(uVar11 + 0x540be400 <= param_6) <= param_7 - uVar22;
            if (param_7 <= uVar22 && bVar33) {
              sVar17 = sVar17 + -1;
            }
            if (param_7 <= uVar22 && bVar33) {
              *(short *)(param_4 + 0x2c3) = sVar17;
            }
          }
        }
        if ((ushort)param_4[0x2c3] == 0) {
          puStack_80 = (uint *)0x0;
        }
        else {
          puStack_80 = (uint *)(int)(((float)(ushort)param_4[0x2c3] * 100.0 * 60.0) /
                                    (float)param_4[0x272]);
        }
        if ((aiStack_4c[0] != 0 || aiStack_4c[1] != 0) || aiStack_4c[2] != 0) {
          iVar21 = 0;
          acStack_58[0] = '\0';
          acStack_58[1] = '\0';
          asStack_54[0] = 0;
          asStack_54[1] = 0;
          asStack_54[2] = 0;
          acStack_58[2] = '\0';
          piVar7 = aiStack_4c;
          psVar12 = asStack_54;
          do {
            iVar9 = *piVar7;
            iVar16 = iVar9;
            if (iVar9 < -0x4000) {
              iVar16 = -0x4000;
            }
            if (0x3ffe < iVar16) {
              iVar16 = 0x3fff;
            }
            sVar17 = (short)iVar16;
            if (iVar9 < 0) {
              sVar17 = -sVar17;
              acStack_58[iVar21] = '\x01';
            }
            iVar21 = iVar21 + 1;
            if (iVar9 < 0) {
              *psVar12 = sVar17;
            }
            else {
              *psVar12 = sVar17;
            }
            piVar7 = piVar7 + 1;
            psVar12 = psVar12 + 1;
          } while (iVar21 != 3);
          bVar29 = *(byte *)((int)param_4 + 0x3b7);
          uVar11 = (uint)bVar29;
          if (uVar11 < 0xe9) {
            iVar21 = 600;
            puVar5 = (uint *)0x1ff;
            if ((int)puStack_80 < 0x200) {
              puVar5 = puStack_80;
            }
            func_0x0c029344(*param_4,param_4[1],600,0);
            *(char *)((int)param_4 + uVar11 + 0x3b8) = (char)iVar21;
            *(char *)((int)param_4 + uVar11 + 0x3b9) = (char)asStack_54._0_4_;
            *(byte *)((int)param_4 + uVar11 + 0x3bd) =
                 (byte)(iVar21 >> 2) & 0xc0 | (byte)((uint)((int)asStack_54[0] << 0x12) >> 0x1a);
            *(char *)((int)param_4 + uVar11 + 0x3ba) = SUB41(asStack_54._0_4_,2);
            *(char *)((int)param_4 + uVar11 + 0x3bc) = (char)puVar5;
            *(char *)((int)param_4 + uVar11 + 0x3bb) = (char)asStack_54[2];
            *(byte *)((int)param_4 + uVar11 + 0x3be) =
                 (byte)((uint)((int)asStack_54[1] << 0x12) >> 0x1a) +
                 acStack_58[0] * -0x80 + acStack_58[1] * '@';
            *(byte *)((int)param_4 + uVar11 + 0x3bf) =
                 ((byte)((uint)((int)asStack_54[2] << 0x12) >> 0x1a) |
                 (byte)((int)puVar5 >> 2) & 0x40) + acStack_58[2] * -0x80;
            *(byte *)((int)param_4 + 0x3b7) = bVar29 + 8;
          }
        }
        *(undefined2 *)(param_4 + 0x2c3) = 0;
        func_0x0c02940c(param_4 + 0x2c8,0,8);
        func_0x0c02940c(param_4 + 0x2c4,0,0x10);
      }
    }
    else {
      puStack_80 = (uint *)0x0;
      puStack_78 = (uint *)0x0;
    }
    uVar11 = param_4[0x272];
    if ((0x14 < uVar11) && (0 < (int)puStack_78)) {
      fVar39 = 1.0;
      if (599 < uVar11) {
        fVar39 = 0.6;
      }
      iVar21 = (int)((600.0 - (float)uVar11) / 100.0 + (float)(longlong)((int)puStack_78 + -10) +
                    ((float)(longlong)(iVar30 + -0x78) * fVar39) / 10.0);
      if (iVar21 < 5) {
        *(short *)(param_4 + 0x2be) = (short)param_4[0x2be] + 1;
        if (param_4[0x2ba] == 0 && param_4[699] == 0) {
          fVar39 = (float)func_0x0c02951c(param_6,param_7);
          uVar41 = func_0x0c0293d4(fVar39 + -(float)uVar11 * 1e+09);
          *(undefined8 *)(param_4 + 0x2ba) = uVar41;
        }
      }
      else {
        *(undefined2 *)(param_4 + 0x2be) = 0;
        param_4[0x2ba] = 0;
        param_4[699] = 0;
        if (9 < iVar21) {
          *(short *)((int)param_4 + 0xafa) = *(short *)((int)param_4 + 0xafa) + 1;
          if (param_4[700] == 0 && param_4[0x2bd] == 0) {
            param_4[700] = param_6;
            param_4[0x2bd] = param_7;
          }
          goto LAB_0c00dc12;
        }
      }
      *(undefined2 *)((int)param_4 + 0xafa) = 0;
      param_4[700] = 0;
      param_4[0x2bd] = 0;
    }
LAB_0c00dc12:
    iVar9 = aiStack_4c[2];
    iVar16 = aiStack_4c[1];
    iVar21 = aiStack_4c[0];
    if (((aiStack_4c[0] != 0 || aiStack_4c[1] != 0) || aiStack_4c[2] != 0) &&
       (*(char *)((int)param_4 + 0x97e) != '\x01')) {
      bVar33 = false;
      iStack_64 = 0;
      iVar26 = (int)(short)((short)*(undefined4 *)(param_4[0x24] + 4) + -1);
      iVar23 = iVar26;
      for (; -1 < iVar26; iVar26 = (int)(short)((short)iVar26 + -1)) {
        fVar39 = (float)func_0x0c0294ac(param_4[0x23],iVar23);
        iStack_64 = iStack_64 + (int)fVar39;
        if (bVar33) {
LAB_0c00dd88:
          bVar33 = true;
        }
        else {
          fVar40 = (float)func_0x0c0294ac(param_4[0x24],iVar23);
          cStack_60 = (char)(int)fVar40;
          if ((cStack_60 == '\x02') && (10 < (int)fVar39)) {
            fVar39 = (float)func_0x0c0294ac(param_4[0x2bf],iVar23);
            fVar40 = (float)func_0x0c0294ac(param_4[0x2c0],iVar23);
            fVar37 = (float)func_0x0c0294ac(param_4[0x2c1],iVar23);
            iVar13 = (int)fVar39 - iVar21;
            iVar14 = (int)fVar40 - iVar16;
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            iVar15 = (int)fVar37 - iVar9;
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            uVar22 = iVar13 + iVar14 + iVar15;
            uVar11 = uVar22;
            if (200 < (int)uVar22) {
              uVar11 = param_4[0x36d] + 1;
            }
            if (200 < (int)uVar22) {
              param_4[0x36d] = uVar11;
            }
            goto LAB_0c00dd88;
          }
        }
        iVar23 = iVar23 + -1;
      }
      if ((bVar33) || (0x77 < iStack_64)) {
        if (0xb4 < param_4[0x272]) goto LAB_0c00dca4;
      }
      else if (0xb4 < param_4[0x272]) {
        if ((param_4[0x36e] != 0) || ((short)param_4[0x36f] != 0)) {
          iVar23 = (short)param_4[0x36e] - iVar21;
          iVar26 = *(short *)((int)param_4 + 0xdba) - iVar16;
          if (iVar23 < 0) {
            iVar23 = -iVar23;
          }
          if (iVar26 < 0) {
            iVar26 = -iVar26;
          }
          iVar13 = (short)param_4[0x36f] - iVar9;
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          if (400 < iVar23 + iVar26 + iVar13) {
            param_4[0x36d] = param_4[0x36d] + 2;
          }
        }
LAB_0c00dca4:
        *(short *)((int)param_4 + 0xdba) = (short)iVar16;
        *(short *)(param_4 + 0x36e) = (short)iVar21;
        *(short *)(param_4 + 0x36f) = (short)iVar9;
      }
    }
    func_0x0c0293c4((float)(byte)param_4[0x271],param_4[0x24]);
    func_0x0c0293c4((float)param_4[0x272],param_4[0x23]);
    func_0x0c0293c4((float)(longlong)(int)puStack_78,param_4[0x2b8]);
    func_0x0c0293c4((float)(longlong)iVar30,param_4[0x2b9]);
    func_0x0c0293c4((float)(longlong)iVar21,param_4[0x2bf]);
    func_0x0c0293c4((float)(longlong)iVar16,param_4[0x2c0]);
    func_0x0c0293c4((float)(longlong)iVar9,param_4[0x2c1]);
    func_0x0c0293c4((float)(longlong)(int)puStack_80,param_4[0x2c2]);
    param_4[0x2a8] = 0;
    param_4[0x2a9] = 0;
    func_0x0c02940c(param_4 + 0x2ac,0,0x18);
    param_4[0x2aa] = 0;
    param_4[0x2ab] = 0;
    func_0x0c02940c(param_4 + 0x2b2,0,0x18);
    param_4[0x272] = 1;
  }
  if ((uVar18 == 2) && (*(ushort *)(param_4[0x39a] + 0x272) < 0x46)) {
    uVar11 = param_4[0x391];
    uVar22 = *(uint *)(uVar11 + 0x140);
    if (uVar22 != 0 || *(int *)(uVar11 + 0x144) != 0) {
      *(uint *)(uVar11 + 0x140) = uVar22 + 1;
      *(uint *)(uVar11 + 0x144) = *(int *)(uVar11 + 0x144) + (uint)(0xfffffffe < uVar22);
    }
  }
  if ((char)param_4[3] == '\0') {
    FUN_0c0058ec(param_4);
    func_0x0c02947c(0,param_4[0x24]);
    func_0x0c02947c(0,param_4[0x23]);
    func_0x0c02947c(0,param_4[0x2b8]);
    func_0x0c02947c(0,param_4[0x2b9]);
    func_0x0c02947c(0,param_4[0x2c2]);
    func_0x0c02947c(0,param_4[0x2bf]);
    func_0x0c02947c(0,param_4[0x2c0]);
    func_0x0c02947c(0,param_4[0x2c1]);
    *(undefined2 *)(param_4 + 0x2c3) = 0;
    param_4[0x272] = 1;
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
    *(char *)((int)param_4 + uVar18 + 0x958) = *(char *)((int)param_4 + uVar18 + 0x958) + '\x01';
    *(char *)((int)param_4 + uVar18 + 0x95b) = *(char *)((int)param_4 + uVar18 + 0x95b) + '\x01';
    *(char *)((int)param_4 + uVar18 + 0x95e) = *(char *)((int)param_4 + uVar18 + 0x95e) + '\x01';
    *(short *)((int)param_4 + uVar18 * 2 + 0x962) =
         *(short *)((int)param_4 + uVar18 * 2 + 0x962) + 1;
    *(short *)((int)param_4 + uVar18 * 2 + 0x968) =
         *(short *)((int)param_4 + uVar18 * 2 + 0x968) + 1;
    *(short *)((int)param_4 + uVar18 * 2 + 0x96e) =
         *(short *)((int)param_4 + uVar18 * 2 + 0x96e) + 1;
    *(short *)((int)param_4 + uVar18 * 2 + 0x974) =
         *(short *)((int)param_4 + uVar18 * 2 + 0x974) + 1;
    func_0x0c02935c(param_4 + 0x12a,(int)param_4 + 0x4a9,0x4af);
    *(char *)((int)param_4 + 0x957) = (char)uVar18;
  }
  uVar11 = param_4[0x266];
  uVar22 = uVar11 | param_4[0x267];
  if (uVar22 == 0) {
LAB_0c00ded2:
    if (*(char *)((int)param_4 + 0xa02) != '\0') {
LAB_0c00decc:
      uVar22 = 0;
      goto LAB_0c00d116;
    }
  }
  else {
    uVar22 = (uint)((ulonglong)uVar11 * 0xf8475800);
    iVar30 = param_4[0x267] * -0x7b8a800 + uVar11 * 0xd +
             (int)((ulonglong)uVar11 * 0xf8475800 >> 0x20);
    uVar11 = iVar30 + (0xe7a3afff < uVar22) + 0x1a3;
    if (uVar11 <= param_7 && (uint)(param_6 <= uVar22 + 0x185c5000) <= uVar11 - param_7)
    goto LAB_0c00ded2;
    if (*(char *)((int)param_4 + 0xa02) != '\0') {
      if (*(ushort *)((int)param_4 + 0xafa) < 2) goto LAB_0c00d11a;
      goto LAB_0c00decc;
    }
    if (((1 < *(ushort *)((int)param_4 + 0xafa)) ||
        (bVar33 = 0x5ca7dfff < uVar22, uVar22 = uVar22 + 0xa3582000,
        uVar11 = iVar30 + 0xa7 + (uint)bVar33,
        uVar11 <= param_7 && (uint)(param_6 <= uVar22) <= uVar11 - param_7)) ||
       ((((char)param_4[0x271] != '\x02' || (param_4[0x272] < 0x78)) &&
        (fVar39 = (float)(longlong)(int)((uint)*(ushort *)((int)param_4 + 0x966) * 1000) / 300.0,
        uVar22 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xffff, uVar22 < 0x353)))) goto LAB_0c00d11a;
    uVar22 = 1;
LAB_0c00d116:
    *(char *)((int)param_4 + 0xa02) = (char)uVar22;
  }
LAB_0c00d11a:
  sVar17 = (short)uVar22;
  bVar33 = uVar18 == 2;
  if (bVar33) {
    sVar17 = *(short *)((int)param_4 + 0x97a);
  }
  *(char *)(param_4 + 0x271) = (char)uVar18;
  if (bVar33) {
    sVar17 = sVar17 + 1;
  }
  if (bVar33) {
    *(short *)((int)param_4 + 0x97a) = sVar17;
  }
  *(short *)(param_4 + 0x25f) = (short)param_4[0x25f] + 1;
  uVar22 = param_4[0x284];
  uVar11 = (param_7 - param_4[0x285]) - (uint)(param_6 < uVar22);
  if (uVar11 < 0x118 && (uint)(0x6592dfff < param_6 - uVar22) <= uVar11 - 0x117) {
    *(undefined1 *)(param_4 + 0x286) = 1;
  }
  if ((uVar18 == 0) &&
     ((uVar22 == 0 && param_4[0x285] == 0 ||
      (uVar11 < 0x8b || 0x8b - uVar11 < (uint)(param_6 - uVar22 < 0xb2c97000))))) {
    param_4[0x284] = param_6;
    param_4[0x285] = param_7;
  }
  uVar18 = param_4[0x260];
  uVar11 = param_4[0x261];
  uVar41 = func_0x0c029344(param_6 - uVar18,(param_7 - uVar11) - (uint)(param_6 < uVar18),1000000000
                           ,0);
  uVar4 = (undefined4)((ulonglong)uVar41 >> 0x20);
  iVar30 = (int)uVar41;
  if (iVar30 < 0) {
    uVar4 = func_0x0c029344(uVar18,uVar11,1000000000,0);
    uVar6 = func_0x0c029344(param_6,param_7,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x200a0040,(int)cRam2cd5489c,0x2009ef00,uVar6,uVar4);
    uVar4 = extraout_r1_01;
  }
  FUN_0c005d80(param_4,uVar4,param_6,param_7);
  uVar4 = extraout_r1_02;
  if ((char)param_4[3] == '\0') goto LAB_0c00e508;
  if ((char)param_4[0x374] == '\x03') {
    if ((299 < *(ushort *)((int)param_4 + 0x966)) || (0x1df < (ushort)param_4[0x25b])) {
      uVar18 = param_4[0x373] + 0x45 + (uint)(0x269b47ff < param_4[0x372]);
      bVar33 = param_6 <= param_4[0x372] + 0xd964b800;
      if (uVar18 <= param_7 && (uint)bVar33 <= uVar18 - param_7) {
        param_4[0x370] = param_6;
        param_4[0x371] = param_7;
        *(undefined1 *)(param_4 + 0x374) = 1;
        if ((code *)param_4[0x375] != (code *)0x0) {
          (*(code *)param_4[0x375])(1,0xd964b800,(uVar18 - param_7) - (uint)!bVar33);
          uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
          func_0x0c0295c4(2,0x2009ef00,0x200a0058,(int)cRam2cd5489a,0x2009ef00,uVar4);
        }
        if (*(char *)((int)param_4 + 0xda1) == '\x01') {
          uVar18 = param_4[0x391];
          *(undefined4 *)(uVar18 + 0x140) = 1;
          *(undefined4 *)(uVar18 + 0x144) = 0;
        }
        if ((*(char *)((int)param_4 + 0xe) != '\0') && (*(char *)((int)param_4 + 0xf) == '\0')) {
          FUN_0c0103ac(param_4[5],0xe,0,1,param_6,param_7,1,0);
        }
LAB_0c00d284:
        if ((char)param_4[0x374] != '\x03') goto LAB_0c00dede;
      }
    }
  }
  else {
    if (((char)param_4[0x374] == '\x01') && (0x29 < *(byte *)((int)param_4 + 0x95b))) {
      uVar18 = param_4[0x371] + 4 + (uint)(0x57e837ff < param_4[0x370]);
      bVar33 = param_6 <= param_4[0x370] + 0xa817c800;
      if (uVar18 <= param_7 && (uint)bVar33 <= uVar18 - param_7) {
        param_4[0x372] = param_6;
        param_4[0x373] = param_7;
        *(undefined1 *)(param_4 + 0x374) = 3;
        if ((code *)param_4[0x375] != (code *)0x0) {
          (*(code *)param_4[0x375])(3,0xa817c800,(uVar18 - param_7) - (uint)!bVar33);
          uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
          func_0x0c0295c4(2,0x2009ef00,0x200a0067,(int)cRam2cd5489a,0x2009ef00,uVar4);
        }
        uVar18 = param_4[0x391];
        *(undefined4 *)(uVar18 + 0x140) = 0;
        *(undefined4 *)(uVar18 + 0x144) = 0;
        if ((*(char *)((int)param_4 + 0xe) != '\0') && (*(char *)((int)param_4 + 0xf) == '\0')) {
          FUN_0c0103ac(param_4[5],0xe,0,3,param_6,param_7,3,0);
        }
        FUN_0c005b64(param_4);
        goto LAB_0c00d284;
      }
    }
LAB_0c00dede:
    if ((*(char *)((int)param_4 + 0x97e) == '\x01') && ((char)param_4[0x37e] == '\x01')) {
      if (*(char *)((int)param_4 + 0xdf9) == '\x03') {
        if ((char)param_4[0x376] == '\x02') {
          uVar11 = param_4[0x382];
          uVar18 = param_4[899];
          if (*(char *)((int)param_4 + 0xdfa) == '\x05') {
            uVar18 = uVar18 + 0xd + (uint)(0x7b8a7ff < uVar11);
            bVar33 = uVar11 + 0xf8475800 <= param_6;
            if (uVar18 < param_7 || param_7 - uVar18 < (uint)bVar33) {
              (*(code *)param_4[0x380])(6,param_4[900],(param_7 - uVar18) - (uint)!bVar33);
              *(undefined1 *)((int)param_4 + 0xdfa) = 6;
              uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
              iVar21 = (int)cRam2cd5489c;
              uVar6 = 0x200a00ae;
              goto LAB_0c00df44;
            }
          }
          else {
            if (uVar11 == 0 && uVar18 == 0) {
LAB_0c00e028:
              (*(code *)param_4[0x380])(5,param_4[900],uVar18);
              *(undefined1 *)((int)param_4 + 0xdfa) = 5;
              param_4[0x382] = param_6;
              param_4[899] = param_7;
              uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
              iVar21 = (int)cRam2cd5489c;
              uVar6 = 0x200a0092;
              goto LAB_0c00df44;
            }
            uVar18 = uVar18 + 0x45 + (uint)(0x269b47ff < uVar11);
            if (uVar18 < param_7 || param_7 - uVar18 < (uint)(uVar11 + 0xd964b800 <= param_6)) {
              uVar11 = param_4[0x371] + (uint)(0xb6eb0fff < param_4[0x370]) + 0x4e9;
              bVar33 = param_4[0x370] + 0x4914f000 <= param_6;
              uVar18 = (param_7 - uVar11) - (uint)!bVar33;
              if (param_7 <= uVar11 && (uint)bVar33 <= param_7 - uVar11) goto LAB_0c00e028;
            }
          }
        }
        else if (*(char *)((int)param_4 + 0xdfa) == '\x05') {
          uVar18 = param_4[899] + 0xd + (uint)(0x7b8a7ff < param_4[0x382]);
          bVar33 = param_4[0x382] + 0xf8475800 <= param_6;
          if (uVar18 < param_7 || param_7 - uVar18 < (uint)bVar33) {
            (*(code *)param_4[0x380])(6,param_4[900],(param_7 - uVar18) - (uint)!bVar33);
            *(undefined1 *)((int)param_4 + 0xdfa) = 6;
            uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
            iVar21 = (int)cRam2cd5489c;
            uVar6 = 0x200a00ca;
            goto LAB_0c00df44;
          }
        }
      }
      else {
        uVar18 = param_4[0x371] + 0x45 + (uint)(0x269b47ff < param_4[0x370]);
        bVar33 = param_4[0x370] + 0xd964b800 <= param_6;
        if (uVar18 < param_7 || param_7 - uVar18 < (uint)bVar33) {
          (*(code *)param_4[0x37f])(3,param_4[900],(param_7 - uVar18) - (uint)!bVar33);
          *(undefined1 *)((int)param_4 + 0xdf9) = 3;
          uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
          iVar21 = (int)cRam2cd5489c;
          uVar6 = 0x200a0076;
LAB_0c00df44:
          func_0x0c0295c4(4,0x2009ef00,uVar6,iVar21,0x2009ef00,uVar4);
        }
      }
    }
  }
  uVar18 = param_4[0x38d];
  uVar11 = param_7 + (0xe7a3afff < param_6) + 0x1a3;
  if (uVar11 <= uVar18 && (uint)(param_4[0x38c] <= param_6 + 0x185c5000) <= uVar11 - uVar18) {
    uVar4 = func_0x0c029344(param_4[0x38c],uVar18,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x200a00e6,(int)cRam2cd5489c,0x2009ef00,uVar4);
    param_4[0x38c] = 0;
    param_4[0x38d] = 0;
    uVar18 = extraout_r1_03;
  }
  if (*(char *)((int)param_4 + 0x97e) == '\x01') {
    if ((char)param_4[0x381] != '\0') {
      uVar11 = param_4[0x38c];
      uVar18 = uVar11 | param_4[0x38d];
      if ((uVar18 != 0) &&
         (uVar18 = 0xe11d6000, uVar22 = param_4[0x38d] + 0x37 + (uint)(0x1ee29fff < uVar11),
         uVar22 <= param_7 && (uint)(param_6 <= uVar11 + 0xe11d6000) <= uVar22 - param_7)) {
        *(undefined1 *)(param_4 + 0x381) = 0;
        func_0x0c0295c4(4,0x2009ef00,0x200a0107,(int)cRam2cd5489c,0x2009ef00);
        uVar18 = extraout_r1_05;
        if (*(char *)((int)param_4 + 0x97e) != '\x01') goto LAB_0c00d2e4;
      }
    }
  }
  else {
LAB_0c00d2e4:
    if ((char)param_4[0x37e] == '\x01') {
      if (((((char)param_4[0x38a] == '\0') && ((char)param_4[0x376] == '\x02')) &&
          (uVar18 = param_4[0x387] + 0xd1 + (uint)(0x73d1d7ff < param_4[0x386]),
          uVar18 <= param_7 && (uint)(param_6 <= param_4[0x386] + 0x8c2e2800) <= uVar18 - param_7))
         && ((char)param_4[0x381] == '\0')) {
        if (*(char *)((int)param_4 + 0xe29) == '\0') {
          uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
          func_0x0c0295c4(4,0x2009ef00,0x200a0125,(int)cRam2cd5489c,0x2009ef00,uVar4);
          param_4[0x388] = param_6;
          param_4[0x389] = param_7;
          *(undefined1 *)((int)param_4 + 0xe29) = 1;
        }
      }
      else {
        *(undefined1 *)((int)param_4 + 0xe29) = 0;
        param_4[0x388] = 0;
        param_4[0x389] = 0;
      }
      if (*(char *)((int)param_4 + 0xdf9) == '\x03') {
        uVar18 = (uint)*(byte *)((int)param_4 + 0xdfa);
        if (((char)param_4[0x376] == '\x02') && (*(char *)((int)param_4 + 0xe29) == '\0')) {
          uVar22 = param_4[0x382];
          uVar11 = param_4[899];
          if (uVar18 != 5) {
            if (uVar22 != 0 || uVar11 != 0) {
              uVar18 = 0xf8475800;
              uVar31 = uVar11 + 0xd + (uint)(0x7b8a7ff < uVar22);
              bVar33 = uVar22 + 0xf8475800 <= param_6;
              uVar11 = (param_7 - uVar31) - (uint)!bVar33;
              if (param_7 <= uVar31 && (uint)bVar33 <= param_7 - uVar31) goto LAB_0c00e176;
            }
            (*(code *)param_4[0x380])(5,param_4[900],uVar11);
            *(undefined1 *)((int)param_4 + 0xdfa) = 5;
            param_4[0x382] = param_6;
            param_4[899] = param_7;
            iVar21 = (int)cRam2cd5489c;
            uVar4 = 0x200a0156;
            goto LAB_0c00d39e;
          }
          uVar18 = 0xf8475800;
          uVar11 = uVar11 + 0xd + (uint)(0x7b8a7ff < uVar22);
          bVar33 = uVar22 + 0xf8475800 <= param_6;
          if (uVar11 < param_7 || param_7 - uVar11 < (uint)bVar33) {
            (*(code *)param_4[0x380])(6,param_4[900],(param_7 - uVar11) - (uint)!bVar33);
            *(undefined1 *)((int)param_4 + 0xdfa) = 6;
            uVar4 = 0x200a016e;
            iVar21 = (int)cRam2cd5489c;
            goto LAB_0c00d39e;
          }
        }
        else if (uVar18 == 5) {
          uVar18 = 0xf8475800;
          uVar11 = param_4[899] + 0xd + (uint)(0x7b8a7ff < param_4[0x382]);
          bVar33 = param_4[0x382] + 0xf8475800 <= param_6;
          if (uVar11 < param_7 || param_7 - uVar11 < (uint)bVar33) {
            (*(code *)param_4[0x380])(6,param_4[900],(param_7 - uVar11) - (uint)!bVar33);
            *(undefined1 *)((int)param_4 + 0xdfa) = 6;
            uVar4 = 0x200a0186;
            iVar21 = (int)cRam2cd5489c;
            goto LAB_0c00d39e;
          }
        }
      }
      else {
        uVar18 = 0xf08eb000;
        uVar11 = param_4[0x261] + 0x1b + (uint)(0xf714fff < param_4[0x260]);
        bVar33 = param_4[0x260] + 0xf08eb000 <= param_6;
        if (uVar11 < param_7 || param_7 - uVar11 < (uint)bVar33) {
          (*(code *)param_4[0x37f])(3,param_4[900],(param_7 - uVar11) - (uint)!bVar33);
          *(undefined1 *)((int)param_4 + 0xdf9) = 3;
          iVar21 = (int)cRam2cd5489c;
          uVar4 = 0x200a013e;
LAB_0c00d39e:
          func_0x0c0295c4(4,0x2009ef00,uVar4,iVar21,0x2009ef00);
          uVar18 = extraout_r1_04;
        }
      }
    }
  }
LAB_0c00e176:
  if (*(char *)((int)param_4 + 0xd) != '\0') {
    param_4[0x26e] = param_4[0x26e] + 1;
  }
  switch(*(undefined1 *)((int)param_4 + 0x97e)) {
  case 1:
    uVar11 = 0;
code_r0x0c00e27c:
    param_4[0x270] = uVar11;
    break;
  case 2:
    param_4[0x26d] = param_4[0x26d] + 1;
    if ((char)param_4[0x271] == '\x02') {
      param_4[0x26f] = param_4[0x26f] + 1;
    }
    break;
  case 3:
    param_4[0x26d] = param_4[0x26d] + 1;
    if ((char)param_4[0x271] == '\x02') {
      param_4[0x26f] = param_4[0x26f] + 1;
      if (param_4[0x281] < param_4[0x272]) {
        param_4[0x281] = param_4[0x272];
      }
    }
    else if (((char)param_4[0x271] == '\0') && (param_4[0x272] == 1)) {
      uVar11 = param_4[0x270] + 1;
      goto code_r0x0c00e27c;
    }
    break;
  case 4:
    break;
  default:
    func_0x0c0295c4(4,0x2009ef00,0x200a019e,(int)cRam2cd5489c,0x2009ef00);
    uVar18 = extraout_r1_09;
  }
  fVar39 = (float)(longlong)(int)((uint)(byte)param_4[600] * 1000) / 120.0;
  uVar11 = (uint)(0.0 < fVar39) * (int)fVar39 & 0xffff;
  if ((((0x352 < uVar11) && (*(char *)(param_4[0x391] + 0x138) == '\x02')) &&
      ((char)param_4[3] != '\0')) && (param_4[9] != 0)) {
    FUN_0c0101f4(param_4[5]);
    get_slot_coordinate(param_4[0x39c]);
    (*(code *)param_4[9])(4);
    *(undefined1 *)(param_4[0x391] + 0x138) = 4;
    uVar41 = func_0x0c029344(param_6,param_7,1000000000,0);
    uVar18 = param_4[0x391];
    if (*(int *)(uVar18 + 0x130) == 0 && *(int *)(uVar18 + 0x134) == 0) {
      *(undefined8 *)(uVar18 + 0x130) = uVar41;
    }
    func_0x0c0295c4(4,0x2009ef00,0x200a01b1,(int)cRam2cd5489c,0x2009ef00,(int)uVar41);
    uVar18 = extraout_r1_06;
  }
  if (*(byte *)((int)param_4 + 0x97e) - 2 < 2) {
    if ((*(char *)((int)param_4 + 0xda1) == '\x01') &&
       (cVar27 = *(char *)(param_4[0x391] + 0x138), cVar27 != '\x03')) {
      uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
      func_0x0c0295c4(4,0x2009ef00,0x200a01df,(int)cRam2cd5489c,0x2009ef00,cVar27,uVar4);
      *(undefined1 *)(param_4[0x391] + 0x138) = 3;
      (*(code *)param_4[9])();
      uVar18 = extraout_r1_07;
      goto LAB_0c00e388;
    }
  }
  else {
LAB_0c00e388:
    if ((uVar11 < 0x96) && (*(char *)((int)param_4 + 0x97e) == '\x01')) {
      bVar29 = *(byte *)(param_4[0x391] + 0x138);
      if (*(char *)((int)param_4 + 0xe) == '\0') {
        if (2 < bVar29) {
          uVar4 = func_0x0c029344(param_6,param_7,1000000000,0);
          func_0x0c0295c4(4,0x2009ef00,0x200a023a,(int)cRam2cd5489c,0x2009ef00,bVar29,uVar4);
          (*(code *)param_4[9])(2);
          *(undefined1 *)(param_4[0x391] + 0x138) = 2;
          Broadcast_Code(param_4[0x391]);
          uVar18 = extraout_r1_10;
        }
      }
      else if (bVar29 != 4) {
        FUN_0c0101f4(param_4[5]);
        func_0x0c0295c4(4,0x2009ef00,0x200a020e,(int)cRam2cd5489c,0x2009ef00,
                        *(undefined1 *)(param_4[0x391] + 0x138));
        (*(code *)param_4[9])(4);
        Broadcast_Code(param_4[0x391]);
        *(undefined1 *)(param_4[0x391] + 0x138) = 4;
        uVar18 = extraout_r1_08;
      }
    }
  }
  if (0x5dc < iVar30) {
    iVar30 = 0x5dd;
  }
  switch(*(undefined1 *)((int)param_4 + 0xda5)) {
  case 0:
    FUN_0c00af84(param_4,uVar18,param_6,param_7,iVar30);
    uVar4 = extraout_r1_11;
    break;
  case 1:
  case 3:
    FUN_0c00aa74(param_4,uVar18,param_6,param_7,iVar30);
    uVar4 = extraout_r1_13;
    break;
  case 2:
    FUN_0c00a5cc(param_4,uVar18,param_6,param_7,iVar30);
    uVar4 = extraout_r1_12;
    break;
  default:
    func_0x0c0295c4(4,0x2009ef00,0x200a0267,(int)cRam2cd5489c,0x2009ef00);
    uVar4 = extraout_r1_14;
  }
LAB_0c00e508:
  if (*(char *)((int)param_4 + 0x97e) != '\x01') {
    FUN_0c00c3ac(param_4,uVar4,param_6,param_7);
  }
  iVar30 = 0;
  puStack_78 = (uint *)((int)param_4 + 0xcf9);
  puStack_80 = param_4 + 0x2ce;
  puVar5 = param_4 + 0x328;
LAB_0c00e52c:
  puStack_78 = (uint *)((int)puStack_78 + 1);
  uVar18 = (uint)*(byte *)puStack_78;
  if (uVar18 != 0) {
    uVar11 = 0;
    pbVar8 = (byte *)((int)puVar5 + -1);
LAB_0c00e53c:
    pbVar8 = pbVar8 + 1;
    if (*pbVar8 < 0x7e) goto code_r0x0c00e546;
    iVar21 = iVar30 * 0xf;
    uVar31 = uVar11 & 0xff;
    for (uVar22 = uVar31; (int)uVar22 < (int)(uVar18 + uVar11); uVar22 = uVar22 + 1 & 0xff) {
      param_4[iVar21 + (uVar22 - uVar11) + 0x2ce] = param_4[iVar21 + uVar22 + 0x2ce];
      *(char *)((int)param_4 + (uVar22 - uVar11) + iVar21 + 0xca0) =
           *(char *)((int)param_4 + uVar22 + iVar21 + 0xca0) + -0x7d;
    }
    uVar11 = uVar18 - uVar31 & 0xff;
    bVar29 = (byte)(uVar18 - uVar31);
    iVar21 = ((uVar31 - uVar18) + 0xf & 0xff) << 2;
    if (0xf < uVar11) {
      iVar21 = 0;
    }
    FUN_0c002550(param_4 + iVar30 * 0xf + 0x2ce + uVar11,0,iVar21);
    FUN_0c002550(iVar30 * 0xf + 0xca0 + uVar11 + (int)param_4,0);
    goto LAB_0c00e564;
  }
  goto LAB_0c00e57c;
code_r0x0c00e546:
  uVar11 = uVar11 + 1;
  if (uVar11 == 0xf) goto code_r0x0c00e54c;
  goto LAB_0c00e53c;
code_r0x0c00e54c:
  FUN_0c002550(puStack_80,0,0x3c);
  FUN_0c002550(puVar5,0,0xf);
  bVar29 = 0;
LAB_0c00e564:
  iVar30 = iVar30 + 1;
  *(byte *)puStack_78 = bVar29;
  puStack_80 = puStack_80 + 0xf;
  puVar5 = (uint *)((int)puVar5 + 0xf);
  if (iVar30 == 3) goto LAB_0c00e57c;
  goto LAB_0c00e52c;
LAB_0c00e57c:
  iVar30 = 0;
  puStack_78 = param_4 + 0x33f;
  puStack_80 = param_4 + 0x2fb;
  iVar21 = (int)param_4 + 0xccd;
LAB_0c00e58e:
  puStack_78 = (uint *)((int)puStack_78 + 1);
  uVar18 = (uint)*(byte *)puStack_78;
  if (uVar18 != 0) {
    uVar11 = 0;
    pbVar8 = (byte *)(iVar21 + -1);
LAB_0c00e59e:
    pbVar8 = pbVar8 + 1;
    if (*pbVar8 < 0x7e) goto code_r0x0c00e5a8;
    iVar16 = iVar30 * 0xf;
    uVar31 = uVar11 & 0xff;
    for (uVar22 = uVar31; (int)uVar22 < (int)(uVar18 + uVar11); uVar22 = uVar22 + 1 & 0xff) {
      param_4[iVar16 + (uVar22 - uVar11) + 0x2fb] = param_4[iVar16 + uVar22 + 0x2fb];
      *(char *)((int)param_4 + (uVar22 - uVar11) + iVar16 + 0xccd) =
           *(char *)((int)param_4 + uVar22 + iVar16 + 0xccd) + -0x7d;
    }
    uVar11 = uVar18 - uVar31 & 0xff;
    bVar29 = (byte)(uVar18 - uVar31);
    iVar16 = ((uVar31 - uVar18) + 0xf & 0xff) << 2;
    if (0xf < uVar11) {
      iVar16 = 0;
    }
    FUN_0c002550(param_4 + iVar30 * 0xf + 0x2fb + uVar11,0,iVar16);
    FUN_0c002550(iVar30 * 0xf + 0xccd + uVar11 + (int)param_4,0);
    goto LAB_0c00e5c6;
  }
  goto LAB_0c00e5de;
code_r0x0c00e5a8:
  uVar11 = uVar11 + 1;
  if (uVar11 == 0xf) goto code_r0x0c00e5ae;
  goto LAB_0c00e59e;
code_r0x0c00e5ae:
  FUN_0c002550(puStack_80,0,0x3c);
  FUN_0c002550(iVar21,0,0xf);
  bVar29 = 0;
LAB_0c00e5c6:
  iVar30 = iVar30 + 1;
  *(byte *)puStack_78 = bVar29;
  puStack_80 = puStack_80 + 0xf;
  iVar21 = iVar21 + 0xf;
  if (iVar30 == 3) goto LAB_0c00e5de;
  goto LAB_0c00e58e;
LAB_0c00e5de:
  *(undefined1 *)(param_4 + 0x340) = 0x7d;
  *(undefined1 *)(param_4 + 0x1a) = 0;
  param_4[0x1b] = 0;
  param_4[0x1c] = 0;
  param_4[0x1d] = 0;
  param_4[0x1e] = 0;
  *(ushort *)(param_4 + 6) = (ushort)(byte)param_4[3] + (short)param_4[6];
  uVar18 = 600;
  func_0x0c029344(*param_4,param_4[1],600,0);
  if ((uVar18 & 0xffff) == 0) {
    param_4[0x2c] = param_6;
    param_4[0x2d] = param_7;
    func_0x0c02935c(param_4 + 0x26,param_4 + 0x28,0x18);
    *(short *)((int)param_4 + 0x316) = (short)param_4[6];
    *(short *)(param_4 + 6) = (short)uVar18;
    func_0x0c02935c(param_4 + 0xc4,(int)param_4 + 0x312,6);
    (*pcRam200e0da4)(param_4[0xc6]);
    cVar27 = *(char *)((int)param_4 + 0x32b);
    param_4[0xc6] = param_4[199];
    param_4[199] = param_4[200];
    param_4[200] = param_4[0xc9];
    if (cVar27 != '\0') {
      uVar18 = (*pcRam200e0dac)(cVar27);
      param_4[200] = uVar18;
      if (uVar18 != 0) {
        func_0x0c02940c(uVar18,0,cVar27);
        for (uVar18 = 0; uVar11 = uVar18 & 0xff, uVar11 < *(byte *)((int)param_4 + 0x32b);
            uVar18 = uVar18 + 1) {
          *(undefined1 *)(param_4[200] + uVar11) = *(undefined1 *)((int)param_4 + uVar11 + 0x32c);
        }
      }
    }
    func_0x0c02940c(param_4 + 0xcb,0,0x78);
    (*pcRam200e0da4)(param_4[0xe9]);
    cVar27 = *(char *)((int)param_4 + 0x3b7);
    param_4[0xe9] = param_4[0xea];
    param_4[0xea] = param_4[0xeb];
    param_4[0xeb] = param_4[0xec];
    if (cVar27 != '\0') {
      uVar18 = (*pcRam200e0dac)(cVar27);
      param_4[0xeb] = uVar18;
      if (uVar18 != 0) {
        func_0x0c02940c(uVar18,0,cVar27);
        for (bVar29 = 0; uVar18 = (uint)bVar29, uVar18 < *(byte *)((int)param_4 + 0x3b7);
            bVar29 = bVar29 + 1) {
          *(undefined1 *)(param_4[0xeb] + uVar18) = *(undefined1 *)((int)param_4 + uVar18 + 0x3b8);
        }
      }
    }
    func_0x0c02940c(param_4 + 0xee,0,0xf0);
    if ((byte)param_4[0x271] < 4) {
      *(byte *)((int)param_4 + 0x30f) = (byte)param_4[0x271] + *(char *)((int)param_4 + 0x30f);
    }
    if ((*(char *)((int)param_4 + 0xe) != '\0') && (*(char *)((int)param_4 + 0xf) == '\0')) {
      FUN_0c006140(param_4,1);
    }
    func_0x0c02935c(param_4 + 0x2e,(int)param_4 + 0x14e,0x1c2);
    func_0x0c02940c((int)param_4 + 0x27a,0,0x96);
    func_0x0c02935c(param_4 + 0xca,(int)param_4 + 0x329,3);
    func_0x0c02935c(param_4 + 0xed,(int)param_4 + 0x3b5,3);
    *(undefined1 *)((int)param_4 + 0x32b) = 0;
    *(undefined1 *)((int)param_4 + 0x3b7) = 0;
  }
  else if ((byte)param_4[0x271] < 4) {
    uVar18 = (uVar18 & 0xffff) - 1;
    uVar11 = uVar18 * 0x10000 >> 0x12;
    *(byte *)((int)param_4 + uVar11 + 0x27a) =
         ((byte)param_4[0x271] << (~((uVar18 & 0xffff) << 1) & 6)) +
         *(char *)((int)param_4 + uVar11 + 0x27a);
  }
  uVar41 = func_0x0c029344(param_6,param_7,0xf8475800,0xd);
  uVar18 = (uint)((ulonglong)uVar41 >> 0x20);
  uVar11 = (uint)uVar41;
  if (*(char *)((int)param_4 + 0xe) != '\0') {
    if (*(char *)((int)param_4 + 0xda1) == '\x02') {
      uVar41 = func_0x0c029344(param_6,param_7,1000000,0);
      FUN_0c0119b8(param_4[0x390],2,(int)uVar41,(int)((ulonglong)uVar41 >> 0x20),
                   (char)param_4[0x271]);
      uVar22 = (uint)*(ushort *)(param_4[0x390] + 0x77a);
      if ((((uVar22 % 10 == 0) && (uVar22 != 0)) && (*(char *)(param_4[5] + 0x4f4) != '\0')) &&
         (uVar22 = (uint)*(byte *)(param_4[0x390] + 0x17ce), uVar22 == 0)) {
        do {
          iVar30 = param_4[0x390] + uVar22;
          uVar22 = uVar22 + 1;
          *(undefined1 *)(iVar30 + 0x77c) =
               *(undefined1 *)((uint)*(ushort *)(param_4[0x390] + 0x77a) + iVar30 + 0x66);
        } while (uVar22 != 10);
        FUN_0c0103ac(param_4[5],0x14,1,param_4[0x390] + 0x77c,uVar41,10,param_4[0x390] + 0x77c);
      }
    }
    if ((*(char *)((int)param_4 + 0xf) != '\0') && ((char)param_4[4] == '\0')) {
      uVar41 = FUN_0c005a3c(param_4);
      uVar22 = (uint)((ulonglong)uVar41 >> 0x20);
      uVar31 = param_4[0x266];
      uVar32 = param_4[0x267] + (uint)(0xffffff90 < uVar31);
      if ((uVar32 <= uVar18 && (uint)(uVar11 <= uVar31 + 0x6f) <= uVar32 - uVar18) ||
         (uVar32 = param_4[0x267] + (uint)(0xffffffc3 < uVar31),
         uVar32 <= uVar22 && (uint)((uint)uVar41 <= uVar31 + 0x3c) <= uVar32 - uVar22)) {
        *(undefined1 *)(param_4 + 4) = 1;
        *(undefined1 *)((int)param_4 + 0xf) = 0;
        *(undefined1 *)(param_4[5] + 0x4f4) = 0;
        if (param_4[10] != 0) {
          func_0x0c0295c4(2,0x2009ef00,0x200a0354,(int)cRam2cd5489a,0x2009ef00,(uint)uVar41 * 0x3c,
                          param_4[0x266] * 0x3c);
          get_color_index(param_4);
        }
        FUN_0c006140(param_4,0);
      }
    }
    if (*(char *)((int)param_4 + 0x97e) == '\x01') {
      uVar22 = param_4[0x266];
      if (uVar22 == 0 && param_4[0x267] == 0) {
        uVar22 = param_4[0x260];
        if (uVar22 == 0 && param_4[0x261] == 0) goto LAB_0c00ee16;
        uVar31 = param_4[0x261] + (uint)(0x34da3fff < uVar22) + 0x22e;
        bVar33 = uVar31 < param_7 || param_7 - uVar31 < (uint)(uVar22 + 0xcb25c000 <= param_6);
      }
      else {
        uVar31 = param_4[0x267] + (uint)(0xffffffd7 < uVar22);
        bVar33 = uVar31 < uVar18 || uVar18 - uVar31 < (uint)(uVar22 + 0x28 <= uVar11);
      }
      if (bVar33) {
        if (*(char *)((int)param_4 + 0xf) == '\0') {
          FUN_0c0103ac(param_4[5],9,0,(char)param_4[3],param_6,param_7,(char)param_4[3],0);
        }
        uVar4 = func_0x0c029344(*(undefined4 *)(param_4[0x390] + 0x60),
                                *(undefined4 *)(param_4[0x390] + 100),1000,0);
        uVar6 = func_0x0c029344(param_6,param_7,1000000000,0);
        func_0x0c0295c4(2,0x2009ef00,0x200a0371,(int)cRam2cd5489a,0x2009ef00,uVar6,uVar4);
        uVar18 = param_4[0x390];
        *(undefined4 *)(uVar18 + 0x68) = *(undefined4 *)(uVar18 + 0x60);
        *(undefined4 *)(uVar18 + 0x6c) = *(undefined4 *)(uVar18 + 100);
        uVar41 = func_0x0c029344(param_6,param_7,1000000,0);
        *(undefined8 *)(param_4[0x390] + 0x48) = uVar41;
        *(undefined1 *)(param_4[0x390] + 0x26) = 0;
        *(undefined2 *)((int)param_4 + 0xe) = 0;
        *(undefined2 *)(param_4 + 4) = 0;
        param_4[0x38e] = 0;
        param_4[0x38f] = 0;
        return;
      }
    }
LAB_0c00ee16:
    if (*(char *)((int)param_4 + 0x11) != '\0') {
      return;
    }
    if (*(char *)((int)param_4 + 0x97e) != '\x02') {
      return;
    }
    uVar22 = param_4[0x266];
    if (uVar22 == 0 && param_4[0x267] == 0) {
      return;
    }
    uVar31 = param_4[0x267] + (uint)(0xffffffd7 < uVar22);
    if (uVar31 < uVar18 || uVar18 - uVar31 < (uint)(uVar22 + 0x28 <= uVar11)) {
      return;
    }
    *(undefined1 *)((int)param_4 + 0x11) = 1;
    func_0x0c0295c4(2,0x2009ef00,0x200a03a2,(int)cRam2cd5489a,0x2009ef00);
    return;
  }
  if ((char)param_4[4] == '\0') {
    uVar31 = param_4[0x266];
    uVar22 = param_4[0x267];
    if (uVar31 != 0 || uVar22 != 0) {
      uVar41 = FUN_0c005a3c(param_4);
      uVar32 = (uint)((ulonglong)uVar41 >> 0x20);
      uVar24 = uVar22 + (0xffffffc3 < uVar31);
      if (uVar32 < uVar24 || uVar24 - uVar32 < (uint)((uint)uVar41 <= uVar31 + 0x3c)) {
        if (((char)param_4[3] == '\0') &&
           (uVar24 <= uVar18 && (uint)(uVar11 <= uVar31 + 0x3c) <= uVar24 - uVar18)) {
          *(undefined1 *)(param_4 + 4) = 1;
          if (param_4[10] != 0) {
            uVar4 = 0x200a029a;
            uVar22 = uVar11;
            goto LAB_0c00e772;
          }
        }
        else if ((uVar18 - uVar22 != (uint)(uVar11 < uVar31) ||
                  (uVar18 - uVar22) - (uint)(uVar11 < uVar31) < (uint)(0x6f < uVar11 - uVar31)) &&
                ((param_4[0x264] == 0 && param_4[0x265] == 0 &&
                 (*(undefined1 *)(param_4 + 4) = 1, param_4[10] != 0)))) {
          func_0x0c0295c4(2,0x2009ef00,0x200a02b6,(int)cRam2cd5489a,0x2009ef00,uVar11 * 0x3c,
                          uVar31 * 0x3c);
          get_color_index(param_4);
          *(undefined1 *)(param_4[5] + 0x4f4) = 0;
        }
      }
      else {
        *(undefined1 *)(param_4 + 4) = 1;
        if (param_4[10] != 0) {
          uVar4 = 0x200a027b;
          uVar22 = (uint)uVar41;
LAB_0c00e772:
          func_0x0c0295c4(2,0x2009ef00,uVar4,(int)cRam2cd5489a,0x2009ef00,uVar22 * 0x3c,
                          uVar31 * 0x3c);
          get_color_index(param_4);
          *(undefined1 *)(param_4[5] + 0x4f4) = 0;
        }
      }
    }
  }
  if (1 < *(byte *)((int)param_4 + 0x97e) - 2) {
    return;
  }
  iVar30 = (int)cRam2cd5489a;
  uVar31 = func_0x0c029344(param_6,param_7,1000000000,0);
  uVar22 = uVar31;
  func_0x0c0295c4(2,0x2009ef00,0x200a02d3,iVar30,0x2009ef00,uVar31);
  *(undefined1 *)((int)param_4 + 0xe) = 1;
  if (param_4[0x390] != 0) {
    *(undefined1 *)(param_4[0x390] + 0x26) = 1;
    uVar32 = param_4[0x390];
    if (*(int *)(uVar32 + 0x40) == 0 && *(int *)(uVar32 + 0x44) == 0) {
      if ((*(int *)(uVar32 + 0x48) == 0 && *(int *)(uVar32 + 0x4c) == 0) ||
         (*(ushort *)(uVar32 + 0x77a) < 2)) goto LAB_0c00e830;
      iVar21 = func_0x0c029344(*(int *)(uVar32 + 0x48),*(int *)(uVar32 + 0x4c),1000,0);
      uVar31 = (uVar31 - iVar21 & 0xffff) / 0x1e;
      *(undefined4 *)(uVar32 + 0x48) = 0;
      *(undefined4 *)(uVar32 + 0x4c) = 0;
      *(char *)(param_4[0x390] + 0x2a) = *(char *)(param_4[0x390] + 0x2a) + (char)uVar31;
    }
    else {
      iVar21 = func_0x0c029344(*(int *)(uVar32 + 0x40),*(int *)(uVar32 + 0x44),1000,0);
      uVar31 = (uVar31 - iVar21 & 0xffff) / 0x1e;
      *(undefined4 *)(uVar32 + 0x40) = 0;
      *(undefined4 *)(uVar32 + 0x44) = 0;
      *(char *)(param_4[0x390] + 0x29) = *(char *)(param_4[0x390] + 0x29) + (char)uVar31;
    }
    if (uVar31 != 0) {
      uVar32 = param_4[0x390];
      uVar22 = (uint)*(byte *)(uVar32 + 0x27);
      func_0x0c0295c4(2,0x2009ef00,0x200a02f8,iVar30,0x2009ef00,uVar22,
                      *(undefined1 *)(uVar32 + 0x28),*(undefined1 *)(uVar32 + 0x29),
                      *(undefined1 *)(uVar32 + 0x2a),uVar31);
    }
  }
LAB_0c00e830:
  if (*(char *)((int)param_4 + 0x97e) != '\x03') {
    if (*(char *)((int)param_4 + 0xf) != '\0') {
      return;
    }
    if ((char)param_4[4] == '\0') {
      uVar31 = param_4[0x266];
      if ((uVar31 != 0 || param_4[0x267] != 0) &&
         (uVar18 = uVar18 - param_4[0x267],
         uVar18 == uVar11 < uVar31 && (uint)(0x6f < uVar11 - uVar31) <= uVar18 - (uVar11 < uVar31)))
      {
        func_0x0c0295c4(2,0x2009ef00,0x200a033c,iVar30,0x2009ef00,uVar22);
        *(undefined1 *)((int)param_4 + 0xf) = 1;
        return;
      }
    }
    *(undefined1 *)(param_4 + 4) = 0;
    goto code_r0x0c006140;
  }
  if ((char)param_4[4] == '\0') {
    lVar44 = func_0x0c029344(param_4[0x262],param_4[0x263],0xf8475800,0xd);
    lVar3 = (lVar44 - *(longlong *)(param_4 + 0x266)) + -0x3d;
    uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
    if (uVar18 != 0 || uVar18 < (0x31 < (uint)lVar3)) goto LAB_0c00ebe2;
    *(undefined1 *)(param_4 + 4) = 1;
    if (param_4[10] != 0) {
      func_0x0c0295c4(2,0x2009ef00,0x200a031e,iVar30,0x2009ef00,(int)lVar44 * 0x3c,
                      param_4[0x266] * 0x3c);
      get_color_index(param_4);
      *(undefined1 *)(param_4[5] + 0x4f4) = 0;
    }
  }
  else {
LAB_0c00ebe2:
    *(undefined1 *)(param_4 + 4) = 0;
  }
  *(undefined1 *)((int)param_4 + 0xf) = 0;
code_r0x0c006140:
  bVar33 = false;
  puVar25 = param_4 + 0xca;
  puVar5 = param_4 + 0x24;
  do {
    puVar1 = puVar5 + 2;
    if (param_4[0x19] <= puVar5[3] && (uint)(*puVar1 <= param_4[0x18]) <= param_4[0x19] - puVar5[3])
    {
      FUN_0c0103ac(param_4[5],0);
      if (!bVar33) {
        FUN_0c0103ac(param_4[5],0xc,1);
        FUN_0c0103ac(param_4[5],0xd,1);
        FUN_0c0103ac(param_4[5],0x12,1);
      }
      if ((char)*puVar25 != '\0') {
        FUN_0c0103ac(param_4[5],10,0);
      }
      if ((char)puVar25[0x23] != '\0') {
        FUN_0c0103ac(param_4[5],0xb,0);
      }
      uVar18 = puVar5[3];
      param_4[0x18] = *puVar1;
      param_4[0x19] = uVar18;
      FUN_0c0103ac(param_4[5],9);
      bVar33 = true;
    }
    puVar25 = (uint *)((int)puVar25 + 1);
    puVar5 = puVar1;
  } while (puVar1 != param_4 + 0x2a);
  return;
}


