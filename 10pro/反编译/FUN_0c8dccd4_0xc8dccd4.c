// FUN_0c8dccd4 @ 0xc8dccd4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8dccd4(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  code *unaff_r11;
  code *pcVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_178;
  undefined4 *puStack_16c;
  char acStack_168 [8];
  undefined4 uStack_160;
  uint uStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int aiStack_140 [19];
  uint auStack_f4 [13];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  code *pcStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  aiStack_140[0xe] = 0x2ccca53c;
  uStack_144 = 0;
  uStack_148 = 0x2ccca528;
  FUN_0c14bdb0(aiStack_140 + 0xe,aiStack_140 + 1);
  uStack_c0 = 0;
  uStack_bc = 0xffffffff;
  aiStack_140[0xe] = 0x2ccca5dc;
  aiStack_140[0] = 0x2ccca5c8;
  uStack_148 = 0x2ccca5b4;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_140 + 1);
  aiStack_140[0xd] = 0x18;
  aiStack_140[1] = 0x2ccca4bc;
  aiStack_140[10] = 0;
  aiStack_140[0xb] = 0;
  aiStack_140[9] = 0;
  aiStack_140[0xc] = 0;
  uVar1 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x9c),0);
  FUN_0c14dd80(aiStack_140,uVar1);
  FUN_0c14d9c0(&uStack_154,aiStack_140);
  if ((char)uStack_154 == '\0') goto LAB_0c8dcd6a;
  iVar10 = *(int *)(aiStack_140[0] + -0xc);
  bVar15 = (*(uint *)((int)aiStack_140 + iVar10 + 4U) & 0xb0) == 0x20;
  if (bVar15) {
    unaff_r11 = (code *)0x3;
  }
  uVar1 = 0x2cca72d0;
  if (bVar15) {
    iVar6 = 0;
    uVar1 = 0x2cca72d3;
  }
  else {
    iVar6 = 3;
    unaff_r11 = (code *)0x0;
  }
  piVar11 = *(int **)((int)aiStack_140 + iVar10 + 0x18U);
  if (*(uint *)((int)auStack_f4 + iVar10) == 0xffffffff) {
    FUN_0c14bd84(&uStack_b8,(int)aiStack_140 + iVar10);
    piVar4 = (int *)FUN_0c151908(&uStack_b8,0x200f7174);
    uStack_178 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c150fa0(&uStack_b8);
    *(uint *)((int)auStack_f4 + iVar10) = uStack_178;
  }
  else {
    uStack_178 = *(uint *)((int)auStack_f4 + iVar10) & 0xff;
  }
  puStack_16c = &uStack_b8;
  if (piVar11 == (int *)0x0) {
LAB_0c8dd1f4:
    FUN_0c14bd94((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc),
                 *(uint *)((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar7 = *(int *)((int)aiStack_140 + iVar10 + 0xcU);
    if (iVar7 < 4) {
      if ((unaff_r11 == (code *)0x0) ||
         (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cca72d0,3), iVar7 == 3))
      goto LAB_0c8dd358;
      goto LAB_0c8dd1f4;
    }
    if (unaff_r11 != (code *)0x0) {
      unaff_r11 = *(code **)(*piVar11 + 0x30);
      iVar2 = (*unaff_r11)(piVar11,0x2cca72d0,3);
      if (iVar2 != 3) goto LAB_0c8dd1f4;
    }
    unaff_r11 = (code *)(iVar7 + -3);
    if ((int)unaff_r11 < 0xb) {
      uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)unaff_r11 * '\x02');
      iVar7 = (int)&uStack_b8 + 1;
    }
    else {
      uVar9 = iVar7 + 0xdU & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar9);
      uStack_b8 = uVar9 | 1;
      pcStack_b4 = unaff_r11;
      aiStack_b0[0] = iVar7;
    }
    uVar16 = func_0x0ca00c08(iVar7,uStack_178,unaff_r11);
    unaff_r11[(int)uVar16] = (code)0x0;
    bVar15 = (int)(uStack_b8 << 0x1f) < 0;
    iVar7 = (int)((ulonglong)uVar16 >> 0x20);
    if (bVar15) {
      iVar7 = aiStack_b0[0];
    }
    if (!bVar15) {
      iVar7 = (int)&uStack_b8 + 1;
    }
    pcVar12 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar7,unaff_r11);
    if (unaff_r11 != pcVar12) {
      if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
        FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
      }
      goto LAB_0c8dd1f4;
    }
    if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
      FUN_0c8c76fc(puStack_16c);
    }
LAB_0c8dd358:
    if (iVar6 == 0) {
      *(undefined4 *)((int)aiStack_140 + iVar10 + 0xcU) = 0;
    }
    else {
      iVar6 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar1,3);
      if (iVar6 != 3) goto LAB_0c8dd1f4;
      *(undefined4 *)((int)aiStack_140 + iVar10 + 0xcU) = 0;
    }
  }
LAB_0c8dcd6a:
  puStack_16c = &uStack_b8;
  Nfc_NfcID_OPEN_TAI(&uStack_154);
  uVar1 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x98),0);
  FUN_0c14dd80(aiStack_140,uVar1);
  FUN_0c14d9c0(&uStack_154,aiStack_140);
  if ((char)uStack_154 == '\0') goto LAB_0c8dce1e;
  iVar10 = *(int *)(aiStack_140[0] + -0xc);
  bVar15 = (*(uint *)((int)aiStack_140 + iVar10 + 4U) & 0xb0) == 0x20;
  if (bVar15) {
    unaff_r11 = (code *)0x3;
  }
  uVar1 = 0x2cca72d0;
  if (bVar15) {
    iVar6 = 0;
    uVar1 = 0x2cca72d3;
  }
  else {
    iVar6 = 3;
    unaff_r11 = (code *)0x0;
  }
  piVar11 = *(int **)((int)aiStack_140 + iVar10 + 0x18U);
  if (*(uint *)((int)auStack_f4 + iVar10) == 0xffffffff) {
    FUN_0c14bd84(puStack_16c,(int)aiStack_140 + iVar10);
    piVar4 = (int *)FUN_0c151908(puStack_16c,0x200f7174);
    uStack_178 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c150fa0(puStack_16c);
    *(uint *)((int)auStack_f4 + iVar10) = uStack_178;
  }
  else {
    uStack_178 = *(uint *)((int)auStack_f4 + iVar10) & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c8dce08:
    FUN_0c14bd94((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc),
                 *(uint *)((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar7 = *(int *)((int)aiStack_140 + iVar10 + 0xcU);
    if (iVar7 < 4) {
      if ((unaff_r11 == (code *)0x0) ||
         (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cca72d0,3), iVar7 == 3))
      goto LAB_0c8dd266;
      goto LAB_0c8dce08;
    }
    if (unaff_r11 != (code *)0x0) {
      unaff_r11 = *(code **)(*piVar11 + 0x30);
      iVar2 = (*unaff_r11)(piVar11,0x2cca72d0,3);
      if (iVar2 != 3) goto LAB_0c8dce08;
    }
    unaff_r11 = (code *)(iVar7 + -3);
    if ((int)unaff_r11 < 0xb) {
      uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)unaff_r11 * '\x02');
      iVar7 = (int)&uStack_b8 + 1;
    }
    else {
      uVar9 = iVar7 + 0xdU & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar9);
      uStack_b8 = uVar9 | 1;
      pcStack_b4 = unaff_r11;
      aiStack_b0[0] = iVar7;
    }
    uVar16 = func_0x0ca00c08(iVar7,uStack_178,unaff_r11);
    unaff_r11[(int)uVar16] = (code)0x0;
    bVar15 = (int)(uStack_b8 << 0x1f) < 0;
    iVar7 = (int)((ulonglong)uVar16 >> 0x20);
    if (bVar15) {
      iVar7 = aiStack_b0[0];
    }
    if (!bVar15) {
      iVar7 = (int)&uStack_b8 + 1;
    }
    pcVar12 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar7,unaff_r11);
    if (unaff_r11 != pcVar12) {
      if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
        FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
      }
      goto LAB_0c8dce08;
    }
    if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
      FUN_0c8c76fc(puStack_16c);
    }
LAB_0c8dd266:
    if (iVar6 == 0) {
      *(undefined4 *)((int)aiStack_140 + iVar10 + 0xcU) = 0;
    }
    else {
      iVar6 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar1,3);
      if (iVar6 != 3) goto LAB_0c8dce08;
      *(undefined4 *)((int)aiStack_140 + iVar10 + 0xcU) = 0;
    }
  }
LAB_0c8dce1e:
  Nfc_NfcID_OPEN_TAI(&uStack_154);
  uVar1 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xa0),0);
  FUN_0c14dd80(aiStack_140,uVar1);
  FUN_0c14d9c0(&uStack_154,aiStack_140);
  if ((char)uStack_154 == '\0') goto LAB_0c8dced2;
  iVar10 = *(int *)(aiStack_140[0] + -0xc);
  bVar15 = (*(uint *)((int)aiStack_140 + iVar10 + 4U) & 0xb0) == 0x20;
  if (bVar15) {
    unaff_r11 = (code *)0x3;
  }
  uVar1 = 0x2cca72d0;
  if (bVar15) {
    iVar6 = 0;
    uVar1 = 0x2cca72d3;
  }
  else {
    iVar6 = 3;
    unaff_r11 = (code *)0x0;
  }
  piVar11 = *(int **)((int)aiStack_140 + iVar10 + 0x18U);
  if (*(uint *)((int)auStack_f4 + iVar10) == 0xffffffff) {
    FUN_0c14bd84(puStack_16c,(int)aiStack_140 + iVar10);
    piVar4 = (int *)FUN_0c151908(puStack_16c,0x200f7174);
    uStack_178 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c150fa0(puStack_16c);
    *(uint *)((int)auStack_f4 + iVar10) = uStack_178;
  }
  else {
    uStack_178 = *(uint *)((int)auStack_f4 + iVar10) & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c8dcebc:
    FUN_0c14bd94((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc),
                 *(uint *)((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar7 = *(int *)((int)aiStack_140 + iVar10 + 0xcU);
    if (iVar7 < 4) {
      if ((unaff_r11 == (code *)0x0) ||
         (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cca72d0,3), iVar7 == 3))
      goto LAB_0c8dd2de;
      goto LAB_0c8dcebc;
    }
    if (unaff_r11 != (code *)0x0) {
      unaff_r11 = *(code **)(*piVar11 + 0x30);
      iVar2 = (*unaff_r11)(piVar11,0x2cca72d0,3);
      if (iVar2 != 3) goto LAB_0c8dcebc;
    }
    unaff_r11 = (code *)(iVar7 + -3);
    if ((int)unaff_r11 < 0xb) {
      uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)unaff_r11 * '\x02');
      iVar7 = (int)&uStack_b8 + 1;
    }
    else {
      uVar9 = iVar7 + 0xdU & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar9);
      uStack_b8 = uVar9 | 1;
      pcStack_b4 = unaff_r11;
      aiStack_b0[0] = iVar7;
    }
    uVar16 = func_0x0ca00c08(iVar7,uStack_178,unaff_r11);
    unaff_r11[(int)uVar16] = (code)0x0;
    bVar15 = (int)(uStack_b8 << 0x1f) < 0;
    iVar7 = (int)((ulonglong)uVar16 >> 0x20);
    if (bVar15) {
      iVar7 = aiStack_b0[0];
    }
    if (!bVar15) {
      iVar7 = (int)&uStack_b8 + 1;
    }
    pcVar12 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar7,unaff_r11);
    if (unaff_r11 != pcVar12) {
      if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
        FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
      }
      goto LAB_0c8dcebc;
    }
    if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
      FUN_0c8c76fc(puStack_16c);
    }
LAB_0c8dd2de:
    if (iVar6 == 0) {
      *(undefined4 *)((int)aiStack_140 + iVar10 + 0xcU) = 0;
    }
    else {
      iVar6 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar1,3);
      if (iVar6 != 3) goto LAB_0c8dcebc;
      *(undefined4 *)((int)aiStack_140 + iVar10 + 0xcU) = 0;
    }
  }
LAB_0c8dced2:
  Nfc_NfcID_OPEN_TAI(&uStack_154);
  uVar1 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x94),0);
  FUN_0c14dd80(aiStack_140,uVar1);
  FUN_0c14d9c0(&uStack_154,aiStack_140);
  if ((char)uStack_154 == '\0') goto LAB_0c8dcf86;
  iVar10 = *(int *)(aiStack_140[0] + -0xc);
  bVar15 = (*(uint *)((int)aiStack_140 + iVar10 + 4U) & 0xb0) == 0x20;
  uVar1 = 0x2cca72fe;
  if (bVar15) {
    unaff_r11 = (code *)0x2;
  }
  bVar15 = !bVar15;
  if (bVar15) {
    unaff_r11 = (code *)0x0;
    uVar1 = 0x2cca72fc;
  }
  piVar11 = *(int **)((int)aiStack_140 + iVar10 + 0x18U);
  if (*(uint *)((int)auStack_f4 + iVar10) == 0xffffffff) {
    FUN_0c14bd84(puStack_16c,(int)aiStack_140 + iVar10);
    piVar4 = (int *)FUN_0c151908(puStack_16c,0x200f7174);
    uStack_178 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c150fa0(puStack_16c);
    *(uint *)((int)auStack_f4 + iVar10) = uStack_178;
  }
  else {
    uStack_178 = *(uint *)((int)auStack_f4 + iVar10) & 0xff;
  }
  if (piVar11 == (int *)0x0) {
LAB_0c8dcf70:
    FUN_0c14bd94((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc),
                 *(uint *)((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar6 = *(int *)((int)aiStack_140 + iVar10 + 0xcU);
    if (2 < iVar6) {
      if ((unaff_r11 == (code *)0x0) ||
         (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cca72fc,2), iVar7 == 2)) {
        pcVar12 = (code *)(iVar6 + -2);
        if ((int)pcVar12 < 0xb) {
          uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)pcVar12 * '\x02');
          iVar6 = (int)&uStack_b8 + 1;
        }
        else {
          uVar9 = iVar6 + 0xeU & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar9);
          uStack_b8 = uVar9 | 1;
          pcStack_b4 = pcVar12;
          aiStack_b0[0] = iVar6;
        }
        uVar16 = func_0x0ca00c08(iVar6,uStack_178,pcVar12);
        pcVar12[(int)uVar16] = (code)0x0;
        bVar14 = (int)(uStack_b8 << 0x1f) < 0;
        iVar6 = (int)((ulonglong)uVar16 >> 0x20);
        if (bVar14) {
          iVar6 = aiStack_b0[0];
        }
        if (!bVar14) {
          iVar6 = (int)&uStack_b8 + 1;
        }
        pcVar5 = (code *)(**(code **)(*piVar11 + 0x30))(piVar11,iVar6,pcVar12);
        if (pcVar12 == pcVar5) {
          if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
            FUN_0c8c76fc(puStack_16c);
          }
          goto LAB_0c8dd2a2;
        }
        if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
        }
      }
      goto LAB_0c8dcf70;
    }
    if ((unaff_r11 != (code *)0x0) &&
       (iVar6 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cca72fc,2), iVar6 != 2))
    goto LAB_0c8dcf70;
LAB_0c8dd2a2:
    if (bVar15) {
      iVar6 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar1,2);
      if (iVar6 != 2) goto LAB_0c8dcf70;
      *(undefined4 *)((int)aiStack_140 + iVar10 + 0xcU) = 0;
    }
    else {
      *(undefined4 *)((int)aiStack_140 + iVar10 + 0xcU) = 0;
    }
  }
LAB_0c8dcf86:
  Nfc_NfcID_OPEN_TAI(&uStack_154);
  FUN_0c14e068(&uStack_160,aiStack_140 + 1);
  aiStack_b0[0xe] = 0x2ccca53c;
  pcStack_b4 = (code *)0x0;
  uStack_b8 = 0x2ccca528;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  uStack_b8 = 0x2ccca5b4;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2ccca4bc;
  uVar9 = uStack_15c;
  iVar10 = iStack_158;
  if (-1 < (int)(uStack_160 << 0x1f)) {
    uVar9 = uStack_160 >> 1 & 0x7f;
    iVar10 = (int)&uStack_160 + 1;
  }
  FUN_0c14d9c0(acStack_168,aiStack_b0);
  if (acStack_168[0] == '\0') goto LAB_0c8dd0c0;
  iVar7 = *(int *)(aiStack_b0[0] + -0xc);
  iVar6 = iVar10 + uVar9;
  if ((*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) != 0x20) {
    iVar6 = iVar10;
  }
  piVar11 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
    FUN_0c14bd84(&uStack_154,(int)aiStack_b0 + iVar7);
    piVar4 = (int *)FUN_0c151908(&uStack_154,0x200f7174);
    uStack_178 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c150fa0(&uStack_154);
    *(uint *)((int)auStack_64 + iVar7) = uStack_178;
  }
  else {
    uStack_178 = *(uint *)((int)auStack_64 + iVar7) & 0xff;
  }
  if (piVar11 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
    iVar2 = iVar6 - iVar10;
    if ((int)uVar9 < iVar8) {
      if ((iVar2 < 1) || (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar10), iVar3 == iVar2)) {
        iVar8 = iVar8 - uVar9;
        if (iVar8 < 0xb) {
          uStack_154 = CONCAT31(uStack_154._1_3_,(char)iVar8 * '\x02');
          iVar2 = (int)&uStack_154 + 1;
        }
        else {
          uVar13 = iVar8 + 0x10U & 0xfffffff0;
          iVar2 = FUN_0c689664(uVar13);
          uStack_154 = uVar13 | 1;
          iStack_150 = iVar8;
          iStack_14c = iVar2;
        }
        iVar2 = func_0x0ca00c08(iVar2,uStack_178,iVar8);
        *(undefined1 *)(iVar2 + iVar8) = 0;
        iVar3 = uStack_154 << 0x1f;
        iVar2 = iVar3;
        if (iVar3 < 0) {
          iVar2 = iStack_14c;
        }
        if (iVar3 >= 0) {
          iVar2 = (int)&uStack_154 + 1;
        }
        iVar2 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar2,iVar8);
        if (iVar2 == iVar8) {
          if ((int)((uStack_154 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_14c,uStack_154 & 0xfffffffe);
          }
          goto LAB_0c8dd31a;
        }
        if ((int)((uStack_154 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_14c,uStack_154 & 0xfffffffe);
        }
      }
    }
    else if ((iVar2 < 1) || (iVar8 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar10), iVar8 == iVar2)
            ) {
LAB_0c8dd31a:
      iVar10 = (iVar10 + uVar9) - iVar6;
      if ((iVar10 < 1) ||
         (iVar6 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar6,iVar10), iVar10 == iVar6)) {
        *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
        goto LAB_0c8dd0c0;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c8dd0c0:
  Nfc_NfcID_OPEN_TAI(acStack_168);
  FUN_0c14e068(&uStack_154,aiStack_b0 + 1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_154;
  *(int *)(param_1 + 0xd4) = iStack_150;
  *(int *)(param_1 + 0xd8) = iStack_14c;
  uStack_b8 = 0x2ccca5b4;
  bVar15 = (int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0;
  if (bVar15) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  if (!bVar15) {
    param_1 = param_1 + 0xd1;
  }
  aiStack_b0[1] = 0x2ccca4bc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(puStack_16c,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  *param_2 = param_1;
  if ((int)(uStack_160 << 0x1f) < 0) {
    FUN_0c688864(iStack_158,uStack_160 & 0xfffffffe);
  }
  aiStack_140[0xe] = 0x2ccca5dc;
  aiStack_140[0] = 0x2ccca5c8;
  uStack_148 = 0x2ccca5b4;
  aiStack_140[1] = 0x2ccca4bc;
  if (aiStack_140[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_140[0xb],aiStack_140[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_140 + 1);
  FUN_0c14e034(&uStack_148,0x2ccca584);
  iIK(aiStack_140 + 0xe);
  return;
}


