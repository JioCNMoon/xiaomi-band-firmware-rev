// FUN_0c86f768 @ 0xc86f768  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c86f768(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  uint uStack_180;
  uint uStack_174;
  undefined4 *puStack_170;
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
  
  uStack_148 = 0x2ccca528;
  aiStack_140[0xe] = 0x2ccca53c;
  uStack_144 = 0;
  FUN_0c14bdb0(aiStack_140 + 0xe,aiStack_140 + 1);
  uStack_c0 = 0;
  uStack_bc = 0xffffffff;
  uStack_148 = 0x2ccca5b4;
  aiStack_140[0xe] = 0x2ccca5dc;
  aiStack_140[0] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_140 + 1);
  aiStack_140[0xd] = 0x18;
  aiStack_140[10] = 0;
  aiStack_140[0xb] = 0;
  aiStack_140[1] = 0x2ccca4bc;
  iVar8 = *(int *)(param_1 + 0x1c);
  aiStack_140[9] = 0;
  aiStack_140[0xc] = 0;
  if (iVar8 == 0) {
    uStack_148 = 0x2ccca5b4;
    aiStack_140[0xe] = 0x2ccca5dc;
    aiStack_140[0] = 0x2ccca5c8;
    *param_3 = 0x2cb31d9c;
    goto LAB_0c86f9b6;
  }
  iVar1 = FUN_0c8611b0(param_1 + 4);
  uVar2 = monitor_start(iVar8,*(undefined2 *)(iVar1 + 0x10),0);
  FUN_0c14dd80(aiStack_140,uVar2);
  FUN_0c14d9c0(&uStack_154,aiStack_140);
  if ((char)uStack_154 == '\0') goto LAB_0c86f816;
  iVar1 = *(int *)(aiStack_140[0] + -0xc);
  bVar12 = (*(uint *)((int)aiStack_140 + iVar1 + 4U) & 0xb0) != 0x20;
  iVar8 = _FUN_0c86fa84;
  if (bVar12) {
    iVar8 = _FUN_0c86fa84 + -2;
  }
  piVar9 = *(int **)((int)aiStack_140 + iVar1 + 0x18U);
  if (*(uint *)((int)auStack_f4 + iVar1) == 0xffffffff) {
    FUN_0c14bd84(&uStack_b8,(int)aiStack_140 + iVar1);
    piVar5 = (int *)FUN_0c151908(&uStack_b8,0x200f7174);
    uStack_180 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(&uStack_b8);
    *(uint *)((int)auStack_f4 + iVar1) = uStack_180;
  }
  else {
    uStack_180 = *(uint *)((int)auStack_f4 + iVar1) & 0xff;
  }
  if (piVar9 == (int *)0x0) {
LAB_0c86fa3e:
    FUN_0c14bd94((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc),
                 *(uint *)((int)aiStack_140 + *(int *)(aiStack_140[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar3 = *(int *)((int)aiStack_140 + iVar1 + 0xcU);
    if (2 < iVar3) {
      if ((bVar12) || (iVar6 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cca72fc,2), iVar6 == 2)) {
        iVar6 = iVar3 + -2;
        if (iVar6 < 0xb) {
          uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)iVar6 * '\x02');
          iVar3 = (int)&uStack_b8 + 1;
        }
        else {
          uVar11 = iVar3 + 0xeU & 0xfffffff0;
          iVar3 = FUN_0c689664(uVar11);
          uStack_b8 = uVar11 | 1;
          iStack_b4 = iVar6;
          aiStack_b0[0] = iVar3;
        }
        iVar3 = func_0x0c4c8980(iVar3,uStack_180);
        *(undefined1 *)(iVar3 + iVar6) = 0;
        bVar13 = (int)(uStack_b8 << 0x1f) < 0;
        iVar3 = 0;
        if (bVar13) {
          iVar3 = aiStack_b0[0];
        }
        if (!bVar13) {
          iVar3 = (int)&uStack_b8 + 1;
        }
        iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar3);
        if (iVar6 == iVar3) {
          if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
          }
          goto LAB_0c86fae2;
        }
        if ((int)((uStack_b8 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(aiStack_b0[0],uStack_b8 & 0xfffffffe);
        }
      }
      goto LAB_0c86fa3e;
    }
    if ((!bVar12) && (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,0x2cca72fc,2), iVar3 != 2))
    goto LAB_0c86fa3e;
LAB_0c86fae2:
    if (bVar12) {
      iVar8 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar8,2);
      if (iVar8 != 2) goto LAB_0c86fa3e;
      *(undefined4 *)((int)aiStack_140 + iVar1 + 0xcU) = 0;
    }
    else {
      *(undefined4 *)((int)aiStack_140 + iVar1 + 0xcU) = 0;
    }
  }
LAB_0c86f816:
  puStack_170 = &uStack_b8;
  Nfc_NfcID_OPEN_TAI(&uStack_154);
  iVar8 = *(int *)(param_1 + 0x1c);
  FUN_0c14e068(&uStack_160,aiStack_140 + 1);
  uStack_b8 = 0x2ccca528;
  iStack_b4 = 0;
  aiStack_b0[0xe] = 0x2ccca53c;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[1] = 0x2ccca4bc;
  if ((uStack_160 & 1) == 0) {
    uStack_174 = uStack_160 >> 1 & 0x7f;
    iVar1 = (int)&uStack_160 + 1;
  }
  else {
    uStack_174 = uStack_15c;
    iVar1 = iStack_158;
  }
  FUN_0c14d9c0(acStack_168,aiStack_b0);
  if (acStack_168[0] != '\0') {
    iVar6 = *(int *)(aiStack_b0[0] + -0xc);
    iVar3 = uStack_174 + iVar1;
    if ((*(uint *)((int)aiStack_b0 + iVar6 + 4U) & 0xb0) != 0x20) {
      iVar3 = iVar1;
    }
    piVar9 = *(int **)((int)aiStack_b0 + iVar6 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar6) == 0xffffffff) {
      FUN_0c14bd84(&uStack_154,(int)aiStack_b0 + iVar6);
      piVar5 = (int *)FUN_0c151908(&uStack_154,0x200f7174);
      uStack_180 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c150fa0(&uStack_154);
      *(uint *)((int)auStack_64 + iVar6) = uStack_180;
    }
    else {
      uStack_180 = *(uint *)((int)auStack_64 + iVar6) & 0xff;
    }
    if (piVar9 != (int *)0x0) {
      iVar10 = *(int *)((int)aiStack_b0 + iVar6 + 0xcU);
      iVar7 = iVar3 - iVar1;
      if ((int)uStack_174 < iVar10) {
        if ((iVar7 < 1) || (iVar4 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar1), iVar4 == iVar7)) {
          iVar10 = iVar10 - uStack_174;
          if (iVar10 < 0xb) {
            uStack_154 = CONCAT31(uStack_154._1_3_,(char)iVar10 * '\x02');
            iVar7 = (int)&uStack_154 + 1;
          }
          else {
            uVar11 = iVar10 + 0x10U & 0xfffffff0;
            iVar7 = FUN_0c689664(uVar11);
            uStack_154 = uVar11 | 1;
            iStack_150 = iVar10;
            iStack_14c = iVar7;
          }
          uVar14 = func_0x0c4c8980(iVar7,uStack_180,iVar10);
          *(undefined1 *)((int)uVar14 + iVar10) = 0;
          bVar12 = (int)(uStack_154 << 0x1f) < 0;
          iVar7 = (int)((ulonglong)uVar14 >> 0x20);
          if (bVar12) {
            iVar7 = iStack_14c;
          }
          if (!bVar12) {
            iVar7 = (int)&uStack_154 + 1;
          }
          iVar7 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar7,iVar10);
          if (iVar7 == iVar10) {
            if ((int)((uStack_154 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_14c,uStack_154 & 0xfffffffe);
            }
            goto LAB_0c86faa8;
          }
          if ((int)((uStack_154 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_14c,uStack_154 & 0xfffffffe);
          }
        }
      }
      else if ((iVar7 < 1) ||
              (iVar10 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar1), iVar10 == iVar7)) {
LAB_0c86faa8:
        iVar1 = (uStack_174 + iVar1) - iVar3;
        if ((iVar1 < 1) ||
           (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,iVar3,iVar1), iVar1 == iVar3)) {
          *(undefined4 *)((int)aiStack_b0 + iVar6 + 0xcU) = 0;
          goto LAB_0c86f922;
        }
      }
    }
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c86f922:
  Nfc_NfcID_OPEN_TAI(acStack_168);
  FUN_0c14e068(&uStack_154,aiStack_b0 + 1);
  if ((int)((uint)*(byte *)(iVar8 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(iVar8 + 0xd8),*(uint *)(iVar8 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(iVar8 + 0xd0) = uStack_154;
  *(int *)(iVar8 + 0xd4) = iStack_150;
  *(int *)(iVar8 + 0xd8) = iStack_14c;
  bVar12 = (int)((uint)*(byte *)(iVar8 + 0xd0) << 0x1f) < 0;
  if (bVar12) {
    iVar8 = *(int *)(iVar8 + 0xd8);
  }
  aiStack_b0[1] = 0x2ccca4bc;
  if (!bVar12) {
    iVar8 = iVar8 + 0xd1;
  }
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(puStack_170,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  *param_3 = iVar8;
  if ((int)(uStack_160 << 0x1f) < 0) {
    FUN_0c688864(iStack_158,uStack_160 & 0xfffffffe);
  }
  uStack_148 = 0x2ccca5b4;
  aiStack_140[0xe] = 0x2ccca5dc;
  aiStack_140[0] = 0x2ccca5c8;
  aiStack_140[1] = 0x2ccca4bc;
  if (aiStack_140[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_140[0xb],aiStack_140[9] & 0xfffffffe);
  }
LAB_0c86f9b6:
  clearGlobalTimeout(aiStack_140 + 1);
  FUN_0c14e034(&uStack_148,0x2ccca584);
  iIK(aiStack_140 + 0xe);
  return;
}


