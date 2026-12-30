// FUN_0c94a350 @ 0xc94a350  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c94a350(int param_1,int *param_2)

{
  undefined3 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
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
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_b8 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x270),0x20000,0x1c);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)uStack_b8 >> 0x10)),(short)uStack_b8);
  uVar1 = FUN_0c9718a4(uStack_e0);
  uStack_b8 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x270),0x20000,0x1d);
  uStack_dc = CONCAT13((char)uStack_b8,uVar1);
  FUN_0c971258(&uStack_d0,uStack_dc);
  uStack_b8 = 0x2ccca528;
  aiStack_b0[0xe] = 0x2ccca53c;
  uStack_b4 = 0;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2ccca5b4;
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
    uStack_e8 = uStack_cc;
    iVar10 = iStack_c8;
  }
  else {
    uStack_e8 = uStack_d0 >> 1 & 0x7f;
    iVar10 = (int)&uStack_d0 + 1;
  }
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c94a422;
  iVar5 = *(int *)(aiStack_b0[0] + -0xc);
  iVar3 = iVar10 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar5 + 4U) & 0xb0) != 0x20) {
    iVar3 = iVar10;
  }
  piVar7 = *(int **)((int)aiStack_b0 + iVar5 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar5);
    piVar4 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
    uStack_f4 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar5) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_b0 + iVar5 + 0xcU);
    iVar6 = iVar3 - iVar10;
    if ((int)uStack_e8 < iVar8) {
      if ((iVar6 < 1) || (iVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar10), iVar2 == iVar6)) {
        iVar8 = iVar8 - uStack_e8;
        if (iVar8 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar8 * '\x02');
          iVar6 = (int)&uStack_c4 + 1;
        }
        else {
          uVar9 = iVar8 + 0x10U & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar9);
          uStack_c4 = uVar9 | 1;
          iStack_c0 = iVar8;
          iStack_bc = iVar6;
        }
        uVar12 = func_0x0ca00c08(iVar6,uStack_f4,iVar8);
        *(undefined1 *)((int)uVar12 + iVar8) = 0;
        bVar11 = (int)(uStack_c4 << 0x1f) < 0;
        iVar6 = (int)((ulonglong)uVar12 >> 0x20);
        if (bVar11) {
          iVar6 = iStack_bc;
        }
        if (!bVar11) {
          iVar6 = (int)&uStack_c4 + 1;
        }
        iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar6,iVar8);
        if (iVar6 == iVar8) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c94a574;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar6 < 1) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar10), iVar8 == iVar6))
    {
LAB_0c94a574:
      iVar10 = (iVar10 + uStack_e8) - iVar3;
      if ((iVar10 < 1) ||
         (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar3,iVar10), iVar10 == iVar3)) {
        *(undefined4 *)((int)aiStack_b0 + iVar5 + 0xcU) = 0;
        goto LAB_0c94a422;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c94a422:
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
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  *param_2 = param_1;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_c8,uStack_d0 & 0xfffffffe);
  return;
}


