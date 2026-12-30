// FUN_0c8dbb10 @ 0xc8dbb10  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8dbb10(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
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
  int iStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar10 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = func_0x0ca00e08(uVar10,0,0x6f);
  uStack_b8 = uVar2;
  uVar3 = func_0x0ca00e08(uVar10,0,0x70);
  aiStack_140[0xe] = 0x2ccca53c;
  uStack_148 = 0x2ccca528;
  uStack_144 = 0;
  uStack_b8 = uVar3;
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
  uVar2 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),uVar2,0);
  FUN_0c14dd80(aiStack_140,uVar2);
  FUN_0c14d9c0(&uStack_154,aiStack_140);
  if ((char)uStack_154 == '\0') goto LAB_0c8dbbca;
  iVar8 = *(int *)(aiStack_140[0] + -0xc);
  piVar12 = *(int **)((int)aiStack_140 + iVar8 + 0x18U);
  uVar2 = 0x2cca72d0;
  if ((*(uint *)((int)aiStack_140 + iVar8 + 4U) & 0xb0) == 0x20) {
    iVar13 = 0;
    iVar4 = 3;
    uVar2 = 0x2cca72d3;
  }
  else {
    iVar13 = 3;
    iVar4 = 0;
  }
  if (*(uint *)((int)auStack_f4 + iVar8) == 0xffffffff) {
    FUN_0c14bd84(&uStack_b8,(int)aiStack_140 + iVar8);
    piVar6 = (int *)FUN_0c151908(&uStack_b8,0x200f7174);
    uStack_178 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
    FUN_0c150fa0(&uStack_b8);
    *(uint *)((int)auStack_f4 + iVar8) = uStack_178;
  }
  else {
    uStack_178 = *(uint *)((int)auStack_f4 + iVar8) & 0xff;
  }
  if (piVar12 == (int *)0x0) {
LAB_0c8dbede:
    FUN_0c14bd94((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc),
                 *(uint *)((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar7 = *(int *)((int)aiStack_140 + iVar8 + 0xcU);
    if (3 < iVar7) {
      if ((iVar4 == 0) || (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cca72d0,3), iVar4 == 3)
         ) {
        iVar4 = iVar7 + -3;
        if (iVar4 < 0xb) {
          uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)iVar4 * '\x02');
          iVar7 = (int)&uStack_b8 + 1;
        }
        else {
          uVar11 = iVar7 + 0xdU & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar11);
          uStack_b8 = uVar11 | 1;
          iStack_b4 = iVar4;
          aiStack_b0[0] = iVar7;
        }
        iVar7 = func_0x0ca00c08(iVar7,uStack_178);
        *(undefined1 *)(iVar7 + iVar4) = 0;
        iVar9 = uStack_b8 << 0x1f;
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = aiStack_b0[0];
        }
        if (iVar9 >= 0) {
          iVar7 = (int)&uStack_b8 + 1;
        }
        iVar7 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar7);
        if (iVar4 == iVar7) {
          if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
          }
          goto LAB_0c8dbfc6;
        }
        if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
        }
      }
      goto LAB_0c8dbede;
    }
    if ((iVar4 != 0) && (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cca72d0,3), iVar4 != 3))
    goto LAB_0c8dbede;
LAB_0c8dbfc6:
    if (iVar13 == 0) {
      *(undefined4 *)((int)aiStack_140 + iVar8 + 0xcU) = 0;
    }
    else {
      iVar13 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar2,3);
      if (iVar13 != 3) goto LAB_0c8dbede;
      *(undefined4 *)((int)aiStack_140 + iVar8 + 0xcU) = 0;
    }
  }
LAB_0c8dbbca:
  puStack_16c = &uStack_b8;
  Nfc_NfcID_OPEN_TAI(&uStack_154);
  uVar2 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),uVar3,0);
  FUN_0c14dd80(aiStack_140,uVar2);
  FUN_0c14d9c0(&uStack_154,aiStack_140);
  if ((char)uStack_154 == '\0') goto LAB_0c8dbc78;
  iVar8 = *(int *)(aiStack_140[0] + -0xc);
  bVar15 = (*(uint *)((int)aiStack_140 + iVar8 + 4U) & 0xb0) == 0x20;
  piVar12 = *(int **)((int)aiStack_140 + iVar8 + 0x18U);
  uVar2 = 0x2cca72fc;
  if (bVar15) {
    uVar2 = 0x2cca72fe;
  }
  if (*(uint *)((int)auStack_f4 + iVar8) == 0xffffffff) {
    FUN_0c14bd84(puStack_16c,(int)aiStack_140 + iVar8);
    piVar6 = (int *)FUN_0c151908(puStack_16c,0x200f7174);
    uStack_178 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
    FUN_0c150fa0(puStack_16c);
    *(uint *)((int)auStack_f4 + iVar8) = uStack_178;
  }
  else {
    uStack_178 = *(uint *)((int)auStack_f4 + iVar8) & 0xff;
  }
  if (piVar12 == (int *)0x0) {
LAB_0c8dbc62:
    FUN_0c14bd94((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc),
                 *(uint *)((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar13 = *(int *)((int)aiStack_140 + iVar8 + 0xcU);
    if (2 < iVar13) {
      if ((!bVar15) || (iVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cca72fc,2), iVar4 == 2)) {
        iVar4 = iVar13 + -2;
        if (iVar4 < 0xb) {
          uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)iVar4 * '\x02');
          iVar13 = (int)&uStack_b8 + 1;
        }
        else {
          uVar3 = iVar13 + 0xeU & 0xfffffff0;
          iVar13 = FUN_0c689664(uVar3);
          uStack_b8 = uVar3 | 1;
          iStack_b4 = iVar4;
          aiStack_b0[0] = iVar13;
        }
        iVar13 = func_0x0ca00c08(iVar13,uStack_178);
        *(undefined1 *)(iVar13 + iVar4) = 0;
        bVar14 = (int)(uStack_b8 << 0x1f) < 0;
        iVar13 = 0;
        if (bVar14) {
          iVar13 = aiStack_b0[0];
        }
        if (!bVar14) {
          iVar13 = (int)&uStack_b8 + 1;
        }
        iVar13 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar13);
        if (iVar4 == iVar13) {
          if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
          }
          goto LAB_0c8dbf4c;
        }
        if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
        }
      }
      goto LAB_0c8dbc62;
    }
    if ((bVar15) && (iVar13 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cca72fc,2), iVar13 != 2))
    goto LAB_0c8dbc62;
LAB_0c8dbf4c:
    if (bVar15) {
      *(undefined4 *)((int)aiStack_140 + iVar8 + 0xcU) = 0;
    }
    else {
      iVar13 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar2,2);
      if (iVar13 != 2) goto LAB_0c8dbc62;
      *(undefined4 *)((int)aiStack_140 + iVar8 + 0xcU) = 0;
    }
  }
LAB_0c8dbc78:
  Nfc_NfcID_OPEN_TAI(&uStack_154);
  FUN_0c14e068(&uStack_160,aiStack_140 + 1);
  uStack_b8 = 0x2ccca528;
  aiStack_b0[0xe] = 0x2ccca53c;
  iStack_b4 = 0;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  uStack_b8 = 0x2ccca5b4;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[0xd] = 0x18;
  bVar15 = (uStack_160 & 1) == 0;
  aiStack_b0[1] = 0x2ccca4bc;
  bVar1 = (byte)uStack_160;
  if (bVar15) {
    bVar1 = (byte)uStack_160 >> 1;
  }
  uVar3 = uStack_15c;
  iVar8 = iStack_158;
  if (bVar15) {
    uVar3 = (uint)bVar1;
    iVar8 = (int)&uStack_160 + 1;
  }
  FUN_0c14d9c0(acStack_168,aiStack_b0);
  if (acStack_168[0] == '\0') goto LAB_0c8dbd8e;
  iVar4 = *(int *)(aiStack_b0[0] + -0xc);
  iVar13 = iVar8 + uVar3;
  if ((*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) != 0x20) {
    iVar13 = iVar8;
  }
  piVar12 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
    FUN_0c14bd84(&uStack_154,(int)aiStack_b0 + iVar4);
    piVar6 = (int *)FUN_0c151908(&uStack_154,0x200f7174);
    uStack_178 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
    FUN_0c150fa0(&uStack_154);
    *(uint *)((int)auStack_64 + iVar4) = uStack_178;
  }
  else {
    uStack_178 = *(uint *)((int)auStack_64 + iVar4) & 0xff;
  }
  if (piVar12 != (int *)0x0) {
    iVar9 = *(int *)((int)aiStack_b0 + iVar4 + 0xcU);
    iVar7 = iVar13 - iVar8;
    if ((int)uVar3 < iVar9) {
      if ((iVar7 < 1) || (iVar5 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar8), iVar5 == iVar7)) {
        iVar9 = iVar9 - uVar3;
        if (iVar9 < 0xb) {
          uStack_154 = CONCAT31(uStack_154._1_3_,(char)iVar9 * '\x02');
          iVar7 = (int)&uStack_154 + 1;
        }
        else {
          uVar11 = iVar9 + 0x10U & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar11);
          uStack_154 = uVar11 | 1;
          iStack_150 = iVar9;
          iStack_14c = iVar7;
        }
        uVar16 = func_0x0ca00c08(iVar7,uStack_178,iVar9);
        *(undefined1 *)((int)uVar16 + iVar9) = 0;
        bVar15 = (int)(uStack_154 << 0x1f) < 0;
        iVar7 = (int)((ulonglong)uVar16 >> 0x20);
        if (bVar15) {
          iVar7 = iStack_14c;
        }
        if (!bVar15) {
          iVar7 = (int)&uStack_154 + 1;
        }
        iVar7 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar7,iVar9);
        if (iVar7 == iVar9) {
          if ((int)((uStack_154 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_14c,uStack_154 & 0xfffffffe);
          }
          goto LAB_0c8dbf8a;
        }
        if ((int)((uStack_154 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_14c,uStack_154 & 0xfffffffe);
        }
      }
    }
    else if ((iVar7 < 1) || (iVar9 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar8), iVar9 == iVar7))
    {
LAB_0c8dbf8a:
      iVar8 = (iVar8 + uVar3) - iVar13;
      if ((iVar8 < 1) ||
         (iVar13 = (**(code **)(*piVar12 + 0x30))(piVar12,iVar13,iVar8), iVar8 == iVar13)) {
        *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
        goto LAB_0c8dbd8e;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c8dbd8e:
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


