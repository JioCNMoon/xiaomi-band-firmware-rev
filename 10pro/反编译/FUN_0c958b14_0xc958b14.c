// FUN_0c958b14 @ 0xc958b14  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c958b14(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  uint uStack_dc;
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
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[1] = 0x2ccca4bc;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  FUN_0c14dd80(aiStack_b0,*(undefined4 *)(param_1 + 0x2ac));
  FUN_0c14d9c0(acStack_cc,aiStack_b0);
  if (acStack_cc[0] == '\0') goto LAB_0c958b94;
  iVar7 = *(int *)(aiStack_b0[0] + -0xc);
  piVar8 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
  uVar2 = 0x2cca72d0;
  if ((*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) == 0x20) {
    iVar4 = 0;
    iVar1 = 3;
    uVar2 = 0x2cca72d3;
  }
  else {
    iVar4 = 3;
    iVar1 = 0;
  }
  if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar7);
    piVar3 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
    uStack_dc = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar7) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)((int)auStack_64 + iVar7) & 0xff;
  }
  if (piVar8 == (int *)0x0) {
LAB_0c958cfe:
    FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    iVar5 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
    if (3 < iVar5) {
      if ((iVar1 == 0) || (iVar1 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72d0,3), iVar1 == 3))
      {
        iVar1 = iVar5 + -3;
        if (iVar1 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar1 * '\x02');
          iVar5 = (int)&uStack_c4 + 1;
        }
        else {
          uVar6 = iVar5 + 0xdU & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar6);
          uStack_c4 = uVar6 | 1;
          iStack_c0 = iVar1;
          iStack_bc = iVar5;
        }
        iVar5 = func_0x0ca00c08(iVar5,uStack_dc);
        *(undefined1 *)(iVar5 + iVar1) = 0;
        bVar10 = (int)(uStack_c4 << 0x1f) < 0;
        iVar5 = 0;
        if (bVar10) {
          iVar5 = iStack_bc;
        }
        if (!bVar10) {
          iVar5 = (int)&uStack_c4 + 1;
        }
        iVar5 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar5);
        if (iVar1 == iVar5) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            handle_focus_msg_separately(&uStack_c4);
          }
          goto LAB_0c958d7e;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
      goto LAB_0c958cfe;
    }
    if ((iVar1 != 0) && (iVar1 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72d0,3), iVar1 != 3))
    goto LAB_0c958cfe;
LAB_0c958d7e:
    if (iVar4 == 0) {
      *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar2,3);
      if (iVar4 != 3) goto LAB_0c958cfe;
      *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
    }
  }
LAB_0c958b94:
  Nfc_NfcID_OPEN_TAI(acStack_cc);
  FUN_0c14dd80(aiStack_b0,*(undefined4 *)(param_1 + 0x2b0));
  FUN_0c14d9c0(acStack_cc,aiStack_b0);
  if (acStack_cc[0] == '\0') goto LAB_0c958c38;
  iVar7 = *(int *)(aiStack_b0[0] + -0xc);
  bVar10 = (*(uint *)((int)aiStack_b0 + iVar7 + 4U) & 0xb0) != 0x20;
  piVar8 = *(int **)((int)aiStack_b0 + iVar7 + 0x18U);
  uVar2 = 0x2cca72fe;
  if (bVar10) {
    uVar2 = 0x2cca72fc;
  }
  if (*(uint *)((int)auStack_64 + iVar7) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,(int)aiStack_b0 + iVar7);
    piVar3 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
    uStack_dc = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar7) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)((int)auStack_64 + iVar7) & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar4 = *(int *)((int)aiStack_b0 + iVar7 + 0xcU);
    if (iVar4 < 3) {
      if ((bVar10) || (iVar4 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2), iVar4 == 2)) {
LAB_0c958d48:
        if (!bVar10) {
          *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
          goto LAB_0c958c38;
        }
        iVar4 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar2,2);
        if (iVar4 == 2) {
          *(undefined4 *)((int)aiStack_b0 + iVar7 + 0xcU) = 0;
          goto LAB_0c958c38;
        }
      }
    }
    else if ((bVar10) || (iVar1 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2), iVar1 == 2)) {
      iVar1 = iVar4 + -2;
      if (iVar1 < 0xb) {
        uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar1 * '\x02');
        iVar4 = (int)&uStack_c4 + 1;
      }
      else {
        uVar6 = iVar4 + 0xeU & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar6);
        uStack_c4 = uVar6 | 1;
        iStack_c0 = iVar1;
        iStack_bc = iVar4;
      }
      iVar4 = func_0x0ca00c08(iVar4,uStack_dc);
      *(undefined1 *)(iVar4 + iVar1) = 0;
      bVar9 = (int)(uStack_c4 << 0x1f) < 0;
      iVar4 = 0;
      if (bVar9) {
        iVar4 = iStack_bc;
      }
      if (!bVar9) {
        iVar4 = (int)&uStack_c4 + 1;
      }
      iVar4 = (**(code **)(*piVar8 + 0x30))(piVar8,iVar4);
      if (iVar1 == iVar4) {
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          handle_focus_msg_separately(&uStack_c4);
        }
        goto LAB_0c958d48;
      }
      if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
        FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
      }
    }
  }
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c958c38:
  Nfc_NfcID_OPEN_TAI(acStack_cc);
  FUN_0c14e068(&uStack_c4,aiStack_b0 + 1);
  uVar2 = FUN_0c8da194(param_1,&uStack_c4);
  *param_2 = uVar2;
  if ((int)(uStack_c4 << 0x1f) < 0) {
    FUN_0c688864(iStack_bc,uStack_c4 & 0xfffffffe);
  }
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  aiStack_b0[0] = 0x2ccca5c8;
  aiStack_b0[1] = 0x2ccca4bc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  return;
}


