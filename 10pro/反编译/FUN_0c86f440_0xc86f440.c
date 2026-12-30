// FUN_0c86f440 @ 0xc86f440  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c86f440(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint uStack_f8;
  uint uStack_ec;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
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
  
  if ((*(int *)(param_1 + 0x1c) == 0) ||
     (iVar1 = func_0x0c4c8bb8(param_2,0x58,&uStack_e4), iVar1 != 1)) {
    *param_3 = 0x2cb31d9c;
    return;
  }
  iVar1 = func_0x0c4c8bb8(param_2,0x59,auStack_e0);
  if (iVar1 != 1) {
    auStack_e0[0] = 0xff;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  uStack_dc = func_0x0c4c8a58(uStack_e4,auStack_e0[0]);
  FUN_0c971258(&uStack_d0);
  uStack_b8 = 0x2ccca528;
  aiStack_b0[0xe] = 0x2ccca53c;
  uStack_b4 = 0;
  FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0xe] = 0x2ccca5dc;
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2ccca4bc;
  if ((uStack_d0 & 1) == 0) {
    uStack_ec = uStack_d0 >> 1 & 0x7f;
    iVar10 = (int)&uStack_d0 + 1;
  }
  else {
    uStack_ec = uStack_cc;
    iVar10 = iStack_c8;
  }
  FUN_0c14d9c0(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c86f516;
  iVar5 = *(int *)(aiStack_b0[0] + -0xc);
  iVar4 = uStack_ec + iVar10;
  if ((*(uint *)((int)aiStack_b0 + iVar5 + 4U) & 0xb0) != 0x20) {
    iVar4 = iVar10;
  }
  piVar7 = *(int **)((int)aiStack_b0 + iVar5 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar5);
    piVar2 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
    uStack_f8 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar5) = uStack_f8;
  }
  else {
    uStack_f8 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_b0 + iVar5 + 0xcU);
    iVar6 = iVar4 - iVar10;
    if ((int)uStack_ec < iVar8) {
      if ((iVar6 < 1) || (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar10), iVar3 == iVar6)) {
        iVar8 = iVar8 - uStack_ec;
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
        iVar6 = func_0x0c4c8980(iVar6,uStack_f8,iVar8);
        *(undefined1 *)(iVar6 + iVar8) = 0;
        iVar3 = uStack_c4 << 0x1f;
        iVar6 = iVar3;
        if (iVar3 < 0) {
          iVar6 = iStack_bc;
        }
        if (iVar3 >= 0) {
          iVar6 = (int)&uStack_c4 + 1;
        }
        iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar6,iVar8);
        if (iVar6 == iVar8) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c86f704;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar6 < 1) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar10), iVar8 == iVar6))
    {
LAB_0c86f704:
      iVar10 = (uStack_ec + iVar10) - iVar4;
      if ((iVar10 < 1) ||
         (iVar4 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar4,iVar10), iVar10 == iVar4)) {
        *(undefined4 *)((int)aiStack_b0 + iVar5 + 0xcU) = 0;
        goto LAB_0c86f516;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c86f516:
  Nfc_NfcID_OPEN_TAI(acStack_d8);
  FUN_0c14e068(&uStack_c4,aiStack_b0 + 1);
  if ((int)((uint)*(byte *)(iVar1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(iVar1 + 0xd8),*(uint *)(iVar1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(iVar1 + 0xd0) = uStack_c4;
  *(int *)(iVar1 + 0xd4) = iStack_c0;
  *(int *)(iVar1 + 0xd8) = iStack_bc;
  bVar11 = (int)((uint)*(byte *)(iVar1 + 0xd0) << 0x1f) < 0;
  if (bVar11) {
    iVar1 = *(int *)(iVar1 + 0xd8);
  }
  aiStack_b0[0xe] = 0x2ccca5dc;
  if (!bVar11) {
    iVar1 = iVar1 + 0xd1;
  }
  aiStack_b0[1] = 0x2ccca4bc;
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0] = 0x2ccca5c8;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  *param_3 = iVar1;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(iStack_c8,uStack_d0 & 0xfffffffe);
  }
  return;
}


