// FUN_0c94a660 @ 0xc94a660  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c94a660(int param_1,int *param_2)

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
  uint uStack_d0;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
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
  
  uStack_94 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x270),0,0x1c);
  uStack_bc = CONCAT22(CONCAT11(uStack_bc._3_1_,(char)((uint)uStack_94 >> 0x10)),(short)uStack_94);
  uVar1 = FUN_0c9718a4(uStack_bc);
  uStack_94 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x270),0,0x1d);
  uStack_b8 = CONCAT13((char)uStack_94,uVar1);
  FUN_0c971258(&uStack_ac,uStack_b8);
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
    uStack_c4 = uStack_a8;
    iVar10 = iStack_a4;
  }
  else {
    uStack_c4 = uStack_ac >> 1 & 0x7f;
    iVar10 = (int)&uStack_ac + 1;
  }
  FUN_0c14d9c0(acStack_b4,aiStack_8c);
  if (acStack_b4[0] == '\0') goto LAB_0c94a72a;
  iVar5 = *(int *)(aiStack_8c[0] + -0xc);
  iVar3 = iVar10 + uStack_c4;
  if ((*(uint *)((int)aiStack_8c + iVar5 + 4U) & 0xb0) != 0x20) {
    iVar3 = iVar10;
  }
  piVar7 = *(int **)((int)aiStack_8c + iVar5 + 0x18U);
  if (*(uint *)((int)auStack_40 + iVar5) == 0xffffffff) {
    FUN_0c14bd84(&uStack_a0,(int)aiStack_8c + iVar5);
    piVar4 = (int *)FUN_0c151908(&uStack_a0,0x200f7174);
    uStack_d0 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c150fa0(&uStack_a0);
    *(uint *)((int)auStack_40 + iVar5) = uStack_d0;
  }
  else {
    uStack_d0 = *(uint *)((int)auStack_40 + iVar5) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_8c + iVar5 + 0xcU);
    iVar6 = iVar3 - iVar10;
    if ((int)uStack_c4 < iVar8) {
      if ((iVar6 < 1) || (iVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar10), iVar2 == iVar6)) {
        iVar8 = iVar8 - uStack_c4;
        if (iVar8 < 0xb) {
          uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)iVar8 * '\x02');
          iVar6 = (int)&uStack_a0 + 1;
        }
        else {
          uVar9 = iVar8 + 0x10U & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar9);
          uStack_a0 = uVar9 | 1;
          iStack_9c = iVar8;
          iStack_98 = iVar6;
        }
        uVar12 = func_0x0ca00c08(iVar6,uStack_d0,iVar8);
        *(undefined1 *)((int)uVar12 + iVar8) = 0;
        bVar11 = (int)(uStack_a0 << 0x1f) < 0;
        iVar6 = (int)((ulonglong)uVar12 >> 0x20);
        if (bVar11) {
          iVar6 = iStack_98;
        }
        if (!bVar11) {
          iVar6 = (int)&uStack_a0 + 1;
        }
        iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar6,iVar8);
        if (iVar6 == iVar8) {
          if ((int)((uStack_a0 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
          }
          goto LAB_0c94a87c;
        }
        if ((int)((uStack_a0 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
        }
      }
    }
    else if ((iVar6 < 1) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar10), iVar8 == iVar6))
    {
LAB_0c94a87c:
      iVar10 = (iVar10 + uStack_c4) - iVar3;
      if ((iVar10 < 1) ||
         (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar3,iVar10), iVar10 == iVar3)) {
        *(undefined4 *)((int)aiStack_8c + iVar5 + 0xcU) = 0;
        goto LAB_0c94a72a;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_8c + *(int *)(aiStack_8c[0] + -0xc),
               *(uint *)((int)aiStack_8c + *(int *)(aiStack_8c[0] + -0xc) + 0x10U) | 5);
LAB_0c94a72a:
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


