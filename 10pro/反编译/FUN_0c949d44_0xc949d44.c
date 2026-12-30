// FUN_0c949d44 @ 0xc949d44  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c949d44(int param_1,int *param_2)

{
  int iVar1;
  undefined3 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uStack_f4;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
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
  
  aiStack_b8[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x270),0x30000,0x1c);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)aiStack_b8[0] >> 0x10)),
                       (short)aiStack_b8[0]);
  uVar2 = FUN_0c9718a4(uStack_e0);
  aiStack_b8[0] = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x270),0x30000,0x1d);
  uStack_dc = CONCAT13((char)aiStack_b8[0],uVar2);
  FUN_0c971258(&uStack_d0,uStack_dc);
  aiStack_b8[0] = 0x2ccca528;
  aiStack_b0[0xe] = 0x2ccca53c;
  aiStack_b8[1] = 0;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  iVar1 = _FUN_0c94a04c;
  iVar12 = _FUN_0c94a04c + 0x28;
  iVar13 = _FUN_0c94a04c + 0x14;
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b8[0] = _FUN_0c94a04c;
  aiStack_b0[0] = iVar13;
  aiStack_b0[0xe] = iVar12;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2ccca4bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    uStack_e8 = uStack_cc;
    iVar11 = iStack_c8;
  }
  else {
    uStack_e8 = uStack_d0 >> 1 & 0x7f;
    iVar11 = (int)&uStack_d0 + 1;
  }
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c949e16;
  iVar6 = *(int *)(aiStack_b0[0] + -0xc);
  iVar4 = iVar11 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar6 + 4U) & 0xb0) != 0x20) {
    iVar4 = iVar11;
  }
  piVar8 = *(int **)((int)aiStack_b0 + iVar6 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar6) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar6);
    piVar5 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
    uStack_f4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar6) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar6) & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar9 = *(int *)((int)aiStack_b0 + iVar6 + 0xcU);
    iVar7 = iVar4 - iVar11;
    if ((int)uStack_e8 < iVar9) {
      if ((iVar7 < 1) || (iVar3 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar11), iVar3 == iVar7)) {
        iVar9 = iVar9 - uStack_e8;
        if (iVar9 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar9 * '\x02');
          iVar7 = (int)&uStack_c4 + 1;
        }
        else {
          uVar10 = iVar9 + 0x10U & 0xfffffff0;
          iVar7 = FUN_0c689664(uVar10);
          uStack_c4 = uVar10 | 1;
          iStack_c0 = iVar9;
          iStack_bc = iVar7;
        }
        uVar15 = func_0x0ca00c08(iVar7,uStack_f4,iVar9);
        *(undefined1 *)((int)uVar15 + iVar9) = 0;
        bVar14 = (int)(uStack_c4 << 0x1f) < 0;
        iVar7 = (int)((ulonglong)uVar15 >> 0x20);
        if (bVar14) {
          iVar7 = iStack_bc;
        }
        if (!bVar14) {
          iVar7 = (int)&uStack_c4 + 1;
        }
        iVar7 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar7,iVar9);
        if (iVar7 == iVar9) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c949f68;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar7 < 1) || (iVar9 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar11), iVar9 == iVar7))
    {
LAB_0c949f68:
      iVar11 = (iVar11 + uStack_e8) - iVar4;
      if ((iVar11 < 1) ||
         (iVar4 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar4,iVar11), iVar11 == iVar4)) {
        *(undefined4 *)((int)aiStack_b0 + iVar6 + 0xcU) = 0;
        goto LAB_0c949e16;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c949e16:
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
  aiStack_b8[0] = iVar1;
  aiStack_b0[0] = iVar13;
  aiStack_b0[0xe] = iVar12;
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


