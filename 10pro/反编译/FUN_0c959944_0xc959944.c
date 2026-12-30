// FUN_0c959944 @ 0xc959944  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c959944(int param_1,int *param_2)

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
  uint uStack_c8;
  uint uStack_bc;
  char acStack_b4 [8];
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int aiStack_8c [19];
  uint auStack_40 [13];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_0c9712d8(&uStack_ac,*(undefined1 *)(param_1 + 0x2c7));
  uStack_94 = 0x2ccca528;
  aiStack_8c[0xe] = 0x2ccca53c;
  uStack_90 = 0;
  FUN_0c14bdb0(aiStack_8c + 0xe,aiStack_8c + 1);
  uStack_c = 0;
  uStack_8 = 0xffffffff;
  uStack_94 = 0x2ccca5b4;
  aiStack_8c[0xe] = 0x2ccca5dc;
  aiStack_8c[0] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_8c + 1);
  aiStack_8c[0xd] = 0x18;
  aiStack_8c[10] = 0;
  aiStack_8c[0xb] = 0;
  aiStack_8c[9] = 0;
  aiStack_8c[0xc] = 0;
  aiStack_8c[1] = 0x2ccca4bc;
  if ((int)(uStack_ac << 0x1f) < 0) {
    uStack_bc = uStack_a8;
    iVar9 = iStack_a4;
  }
  else {
    uStack_bc = uStack_ac >> 1 & 0x7f;
    iVar9 = (int)&uStack_ac + 1;
  }
  FUN_0c14d9c0(acStack_b4,aiStack_8c);
  if (acStack_b4[0] == '\0') goto LAB_0c9599d2;
  iVar4 = *(int *)(aiStack_8c[0] + -0xc);
  iVar2 = iVar9 + uStack_bc;
  if ((*(uint *)((int)aiStack_8c + iVar4 + 4U) & 0xb0) != 0x20) {
    iVar2 = iVar9;
  }
  piVar6 = *(int **)((int)aiStack_8c + iVar4 + 0x18U);
  if (*(uint *)((int)auStack_40 + iVar4) == 0xffffffff) {
    FUN_0c14bd84(&uStack_a0,(int)aiStack_8c + iVar4);
    piVar3 = (int *)FUN_0c151908(&uStack_a0,0x200f7174);
    uStack_c8 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c150fa0(&uStack_a0);
    *(uint *)((int)auStack_40 + iVar4) = uStack_c8;
  }
  else {
    uStack_c8 = *(uint *)((int)auStack_40 + iVar4) & 0xff;
  }
  if (piVar6 != (int *)0x0) {
    iVar7 = *(int *)((int)aiStack_8c + iVar4 + 0xcU);
    iVar5 = iVar2 - iVar9;
    if ((int)uStack_bc < iVar7) {
      if ((iVar5 < 1) || (iVar1 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar9), iVar1 == iVar5)) {
        iVar7 = iVar7 - uStack_bc;
        if (iVar7 < 0xb) {
          uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)iVar7 * '\x02');
          iVar5 = (int)&uStack_a0 + 1;
        }
        else {
          uVar8 = iVar7 + 0x10U & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar8);
          uStack_a0 = uVar8 | 1;
          iStack_9c = iVar7;
          iStack_98 = iVar5;
        }
        uVar11 = func_0x0ca00c08(iVar5,uStack_c8,iVar7);
        *(undefined1 *)((int)uVar11 + iVar7) = 0;
        bVar10 = (int)(uStack_a0 << 0x1f) < 0;
        iVar5 = (int)((ulonglong)uVar11 >> 0x20);
        if (bVar10) {
          iVar5 = iStack_98;
        }
        if (!bVar10) {
          iVar5 = (int)&uStack_a0 + 1;
        }
        iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar5,iVar7);
        if (iVar5 == iVar7) {
          if ((int)((uStack_a0 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
          }
          goto LAB_0c959b24;
        }
        if ((int)((uStack_a0 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
        }
      }
    }
    else if ((iVar5 < 1) || (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar9), iVar7 == iVar5)) {
LAB_0c959b24:
      iVar9 = (iVar9 + uStack_bc) - iVar2;
      if ((iVar9 < 1) || (iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar2,iVar9), iVar9 == iVar2)
         ) {
        *(undefined4 *)((int)aiStack_8c + iVar4 + 0xcU) = 0;
        goto LAB_0c9599d2;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_8c + *(int *)(aiStack_8c[0] + -0xc),
               *(uint *)((int)aiStack_8c + *(int *)(aiStack_8c[0] + -0xc) + 0x10U) | 5);
LAB_0c9599d2:
  Nfc_NfcID_OPEN_TAI(acStack_b4);
  FUN_0c14e068(&uStack_a0,aiStack_8c + 1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_a0;
  *(int *)(param_1 + 0xd4) = iStack_9c;
  *(int *)(param_1 + 0xd8) = iStack_98;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  aiStack_8c[1] = 0x2ccca4bc;
  uStack_94 = 0x2ccca5b4;
  aiStack_8c[0xe] = 0x2ccca5dc;
  aiStack_8c[0] = 0x2ccca5c8;
  if (aiStack_8c[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_8c[0xb],aiStack_8c[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_8c + 1);
  FUN_0c14e034(&uStack_94,0x2ccca584);
  iIK(aiStack_8c + 0xe);
  *param_2 = param_1;
  if (-1 < (int)(uStack_ac << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_a4,uStack_ac & 0xfffffffe);
  return;
}


