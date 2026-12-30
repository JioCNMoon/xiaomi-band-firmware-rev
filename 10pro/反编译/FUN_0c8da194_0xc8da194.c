// FUN_0c8da194 @ 0xc8da194  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c8da194(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  uint uStack_e4;
  uint uStack_d8;
  byte *pbStack_d4;
  char acStack_cc [8];
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  aiStack_b0[0xe] = 0x2ccca53c;
  uStack_b8 = 0x2ccca528;
  uStack_b4 = 0;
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
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbStack_d4 = *(byte **)(param_2 + 8);
    uStack_d8 = *(uint *)(param_2 + 4);
  }
  else {
    pbStack_d4 = param_2 + 1;
    uStack_d8 = (uint)(*param_2 >> 1);
  }
  FUN_0c14d9c0(acStack_cc,aiStack_b0);
  if (acStack_cc[0] == '\0') goto LAB_0c8da21e;
  iVar4 = *(int *)(aiStack_b0[0] + -0xc);
  pbVar6 = pbStack_d4 + uStack_d8;
  if ((*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) != 0x20) {
    pbVar6 = pbStack_d4;
  }
  piVar7 = *(int **)((int)aiStack_b0 + iVar4 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar4) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar4);
    piVar2 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
    uStack_e4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar4) = uStack_e4;
  }
  else {
    uStack_e4 = *(uint *)((int)auStack_64 + iVar4) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_b0 + iVar4 + 0xcU);
    iVar5 = (int)pbVar6 - (int)pbStack_d4;
    if ((int)uStack_d8 < iVar8) {
      if ((iVar5 < 1) || (iVar1 = (**(code **)(*piVar7 + 0x30))(piVar7,pbStack_d4), iVar1 == iVar5))
      {
        iVar8 = iVar8 - uStack_d8;
        if (iVar8 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar8 * '\x02');
          iVar5 = (int)&uStack_c4 + 1;
        }
        else {
          uVar3 = iVar8 + 0x10U & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar3);
          uStack_c4 = uVar3 | 1;
          iStack_c0 = iVar8;
          iStack_bc = iVar5;
        }
        iVar5 = func_0x0ca00c08(iVar5,uStack_e4);
        *(undefined1 *)(iVar5 + iVar8) = 0;
        iVar1 = uStack_c4 << 0x1f;
        iVar5 = iVar1;
        if (iVar1 < 0) {
          iVar5 = iStack_bc;
        }
        if (iVar1 >= 0) {
          iVar5 = (int)&uStack_c4 + 1;
        }
        iVar5 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar5);
        if (iVar5 == iVar8) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c8da352;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar5 < 1) ||
            (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,pbStack_d4), iVar8 == iVar5)) {
LAB_0c8da352:
      iVar5 = (int)(pbStack_d4 + uStack_d8) - (int)pbVar6;
      if ((iVar5 < 1) || (iVar8 = (**(code **)(*piVar7 + 0x30))(), iVar5 == iVar8)) {
        *(undefined4 *)((int)aiStack_b0 + iVar4 + 0xcU) = 0;
        goto LAB_0c8da21e;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c8da21e:
  Nfc_NfcID_OPEN_TAI(acStack_cc);
  FUN_0c14e068(&uStack_c4,aiStack_b0 + 1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_c4;
  *(int *)(param_1 + 0xd4) = iStack_c0;
  *(int *)(param_1 + 0xd8) = iStack_bc;
  aiStack_b0[0] = 0x2ccca5c8;
  aiStack_b0[1] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  return param_1;
}


