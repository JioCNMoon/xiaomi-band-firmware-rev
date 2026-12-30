// FUN_0c959674 @ 0xc959674  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c959674(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  uint uStack_ec;
  uint uStack_e0;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int aiStack_b8 [2];
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c971258(&uStack_d0,*(undefined4 *)(param_1 + 0x298));
  aiStack_b0[0xe] = _FUN_0c95992c + 0x14;
  aiStack_b8[0] = _FUN_0c95992c;
  aiStack_b8[1] = 0;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b8[0] = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2ccca4bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    uStack_e0 = uStack_cc;
    iVar9 = iStack_c8;
  }
  else {
    uStack_e0 = uStack_d0 >> 1 & 0x7f;
    iVar9 = (int)&uStack_d0 + 1;
  }
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c959706;
  iVar4 = *(int *)(aiStack_b0[0] + -0xc);
  iVar2 = iVar9 + uStack_e0;
  if ((*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) != 0x20) {
    iVar2 = iVar9;
  }
  piVar6 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar4);
    piVar3 = (int *)FUN_0c151908(&uStack_c4,_FUN_0c959938);
    uStack_ec = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar4) = uStack_ec;
  }
  else {
    uStack_ec = *(uint *)((int)auStack_64 + iVar4) & 0xff;
  }
  if (piVar6 != (int *)0x0) {
    iVar7 = *(int *)((int)aiStack_b0 + iVar4 + 0xcU);
    iVar5 = iVar2 - iVar9;
    if ((int)uStack_e0 < iVar7) {
      if ((iVar5 < 1) || (iVar1 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar9), iVar1 == iVar5)) {
        iVar7 = iVar7 - uStack_e0;
        if (iVar7 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar7 * '\x02');
          iVar5 = (int)&uStack_c4 + 1;
        }
        else {
          uVar8 = iVar7 + 0x10U & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar8);
          uStack_c4 = uVar8 | 1;
          iStack_c0 = iVar7;
          iStack_bc = iVar5;
        }
        uVar11 = func_0x0ca00c08(iVar5,uStack_ec,iVar7);
        *(undefined1 *)((int)uVar11 + iVar7) = 0;
        bVar10 = (int)(uStack_c4 << 0x1f) < 0;
        iVar5 = (int)((ulonglong)uVar11 >> 0x20);
        if (bVar10) {
          iVar5 = iStack_bc;
        }
        if (!bVar10) {
          iVar5 = (int)&uStack_c4 + 1;
        }
        iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar5,iVar7);
        if (iVar5 == iVar7) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c959858;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar5 < 1) || (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar9), iVar7 == iVar5)) {
LAB_0c959858:
      iVar9 = (iVar9 + uStack_e0) - iVar2;
      if ((iVar9 < 1) || (iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar2,iVar9), iVar9 == iVar2)
         ) {
        *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
        goto LAB_0c959706;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c959706:
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  FUN_0c14e068(&uStack_c4,aiStack_b0 + 1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_c4;
  *(int *)(param_1 + 0xd4) = iStack_c0;
  *(int *)(param_1 + 0xd8) = iStack_bc;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  aiStack_b0[1] = 0x2ccca4bc;
  aiStack_b8[0] = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(aiStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  *param_2 = param_1;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_c8,uStack_d0 & 0xfffffffe);
  return;
}


