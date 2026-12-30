// FUN_0c958f44 @ 0xc958f44  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c958f44(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_f0;
  int iStack_ec;
  int iStack_e8;
  char *pcStack_dc;
  char acStack_cc [8];
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x291);
  if (uVar7 == 0) {
    uStack_b8 = 0x2ccca528;
    aiStack_b0[0xe] = 0x2ccca53c;
    uStack_b4 = uVar7;
    FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
    uStack_2c = 0xffffffff;
    aiStack_b0[0xe] = 0x2ccca5dc;
    uStack_b8 = 0x2ccca5b4;
    aiStack_b0[0] = 0x2ccca5c8;
    uStack_30 = uVar7;
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
    aiStack_b0[0xd] = 0x18;
    aiStack_b0[1] = 0x2ccca4bc;
    aiStack_b0[9] = uVar7;
    aiStack_b0[10] = uVar7;
    aiStack_b0[0xb] = uVar7;
    aiStack_b0[0xc] = uVar7;
    FUN_0c14d9c0(acStack_cc,aiStack_b0);
    if (acStack_cc[0] == '\0') goto LAB_0c958fd2;
    iVar5 = *(int *)(aiStack_b0[0] + -0xc);
    iStack_e8 = (int)aiStack_b0 + iVar5;
    bVar8 = (*(uint *)((int)aiStack_b0 + iVar5 + 4U) & 0xb0) != 0x20;
    uVar4 = 0x2cb96a90;
    if (bVar8) {
      iStack_ec = 5;
    }
    else {
      iStack_ec = 0;
      uVar4 = 0x2cb96a95;
    }
    piVar6 = *(int **)((int)aiStack_b0 + iVar5 + 0x18U);
    if (bVar8) {
      iVar2 = 0;
    }
    else {
      iVar2 = 5;
    }
    if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
      FUN_0c14bd84(&uStack_c4,iStack_e8);
      piVar1 = (int *)FUN_0c151908(&uStack_c4,_FUN_0c95939c);
      uStack_f0 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar5) = uStack_f0;
    }
    else {
      uStack_f0 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
    }
    if (piVar6 != (int *)0x0) {
      iVar5 = *(int *)((int)aiStack_b0 + iVar5 + 0xcU);
      if (iVar5 < 6) {
        if ((iVar2 == 0) || (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cb96a90,5), iVar5 == 5)
           ) goto LAB_0c959262;
      }
      else if ((iVar2 == 0) ||
              (iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cb96a90,5), iVar2 == 5)) {
        iVar2 = iVar5 + -5;
        if (iVar2 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar2 * '\x02');
          iVar5 = (int)&uStack_c4 + 1;
        }
        else {
          uVar7 = iVar5 + 0xbU & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar7);
          uStack_c4 = uVar7 | 1;
          iStack_c0 = iVar2;
          iStack_bc = iVar5;
        }
        iVar5 = func_0x0ca00c08(iVar5,uStack_f0);
        *(undefined1 *)(iVar5 + iVar2) = 0;
        iVar3 = uStack_c4 << 0x1f;
        iVar5 = iVar3;
        if (iVar3 < 0) {
          iVar5 = iStack_bc;
        }
        if (iVar3 >= 0) {
          iVar5 = (int)&uStack_c4 + 1;
        }
        iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar5);
        uVar7 = uStack_c4 & 0xff;
        if (iVar2 != iVar5) goto LAB_0c9592cc;
        if ((int)(uVar7 << 0x1f) < 0) {
          handle_focus_msg_separately(&uStack_c4);
        }
LAB_0c959262:
        if (iStack_ec == 0) goto LAB_0c959268;
        iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,5);
        if (iVar5 == 5) goto LAB_0c9592ec;
      }
    }
  }
  else {
    aiStack_b0[0xe] = 0x2ccca53c;
    uStack_b8 = 0x2ccca528;
    uStack_b4 = 0;
    FUN_0c14bdb0(aiStack_b0 + 0xe,aiStack_b0 + 1);
    uStack_30 = 0;
    uStack_2c = 0xffffffff;
    aiStack_b0[0xe] = 0x2ccca5dc;
    uStack_b8 = 0x2ccca5b4;
    aiStack_b0[0] = 0x2ccca5c8;
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_b0 + 1);
    aiStack_b0[0xd] = 0x18;
    aiStack_b0[1] = 0x2ccca4bc;
    aiStack_b0[10] = 0;
    aiStack_b0[0xb] = 0;
    aiStack_b0[9] = 0;
    aiStack_b0[0xc] = 0;
    FUN_0c14d9c0(acStack_cc,aiStack_b0);
    if (acStack_cc[0] == '\0') goto LAB_0c958fd2;
    iVar5 = *(int *)(aiStack_b0[0] + -0xc);
    iStack_e8 = (int)aiStack_b0 + iVar5;
    bVar8 = (*(uint *)((int)aiStack_b0 + iVar5 + 4U) & 0xb0) != 0x20;
    uVar4 = 0x2cbab0a0;
    if (bVar8) {
      iStack_ec = 4;
    }
    else {
      iStack_ec = 0;
      uVar4 = 0x2cbab0a4;
    }
    piVar6 = *(int **)((int)aiStack_b0 + iVar5 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar5) == 0xffffffff) {
      FUN_0c14bd84(&uStack_c4,iStack_e8);
      piVar1 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
      uStack_f0 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar5) = uStack_f0;
    }
    else {
      uStack_f0 = *(uint *)((int)auStack_64 + iVar5) & 0xff;
    }
    if (piVar6 != (int *)0x0) {
      iVar5 = *(int *)((int)aiStack_b0 + iVar5 + 0xcU);
      if (iVar5 < 5) {
        if ((bVar8) || (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cbab0a0,4), iVar5 == 4)) {
LAB_0c959190:
          if (iStack_ec != 0) {
            iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,4);
            if (iVar5 != 4) goto LAB_0c95911c;
LAB_0c9592ec:
            *(undefined4 *)(iStack_e8 + 0xc) = 0;
            goto LAB_0c958fd2;
          }
LAB_0c959268:
          *(int *)(iStack_e8 + 0xc) = iStack_ec;
          goto LAB_0c958fd2;
        }
      }
      else if ((bVar8) || (iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cbab0a0,4), iVar2 == 4))
      {
        iVar2 = iVar5 + -4;
        if (iVar2 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar2 * '\x02');
          iVar5 = (int)&uStack_c4 + 1;
        }
        else {
          uVar7 = iVar5 + 0xcU & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar7);
          uStack_c4 = uVar7 | 1;
          iStack_c0 = iVar2;
          iStack_bc = iVar5;
        }
        iVar5 = func_0x0ca00c08(iVar5,uStack_f0);
        *(undefined1 *)(iVar5 + iVar2) = 0;
        iVar3 = uStack_c4 << 0x1f;
        iVar5 = iVar3;
        if (iVar3 < 0) {
          iVar5 = iStack_bc;
        }
        if (iVar3 >= 0) {
          iVar5 = (int)&uStack_c4 + 1;
        }
        iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar5);
        uVar7 = uStack_c4 & 0xff;
        if (iVar2 == iVar5) {
          if ((int)(uVar7 << 0x1f) < 0) {
            handle_focus_msg_separately(&uStack_c4);
          }
          goto LAB_0c959190;
        }
LAB_0c9592cc:
        if ((int)(uVar7 << 0x1f) < 0) {
          handle_focus_msg_separately(&uStack_c4);
        }
      }
    }
  }
LAB_0c95911c:
  FUN_0c14bd94((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c958fd2:
  pcStack_dc = acStack_cc;
  Nfc_NfcID_OPEN_TAI(pcStack_dc);
  FUN_0c14e068(&uStack_c4,aiStack_b0 + 1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_c4;
  *(int *)(param_1 + 0xd4) = iStack_c0;
  *(int *)(param_1 + 0xd8) = iStack_bc;
  uStack_b8 = 0x2ccca5b4;
  aiStack_b0[0xe] = 0x2ccca5dc;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  aiStack_b0[0] = 0x2ccca5c8;
  aiStack_b0[1] = 0x2ccca4bc;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_b0 + 1);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(aiStack_b0 + 0xe);
  *param_2 = param_1;
  return;
}


