// FUN_0c958f48 @ 0xc958f48  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c958f48(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_cc;
  int iStack_c8;
  int iStack_c4;
  char *pcStack_b8;
  char acStack_a8 [8];
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int aiStack_8c [19];
  uint auStack_40 [13];
  uint uStack_c;
  undefined4 uStack_8;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x291);
  if (uVar7 == 0) {
    uStack_94 = 0x2ccca528;
    aiStack_8c[0xe] = 0x2ccca53c;
    uStack_90 = uVar7;
    FUN_0c14bdb0(aiStack_8c + 0xe,aiStack_8c + 1);
    uStack_8 = 0xffffffff;
    aiStack_8c[0xe] = 0x2ccca5dc;
    uStack_94 = 0x2ccca5b4;
    aiStack_8c[0] = 0x2ccca5c8;
    uStack_c = uVar7;
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_8c + 1);
    aiStack_8c[0xd] = 0x18;
    aiStack_8c[1] = 0x2ccca4bc;
    aiStack_8c[9] = uVar7;
    aiStack_8c[10] = uVar7;
    aiStack_8c[0xb] = uVar7;
    aiStack_8c[0xc] = uVar7;
    FUN_0c14d9c0(acStack_a8,aiStack_8c);
    if (acStack_a8[0] == '\0') goto LAB_0c958fd2;
    iVar5 = *(int *)(aiStack_8c[0] + -0xc);
    iStack_c4 = (int)aiStack_8c + iVar5;
    bVar8 = (*(uint *)((int)aiStack_8c + iVar5 + 4U) & 0xb0) != 0x20;
    uVar4 = 0x2cb96a90;
    if (bVar8) {
      iStack_c8 = 5;
    }
    else {
      iStack_c8 = 0;
      uVar4 = 0x2cb96a95;
    }
    piVar6 = *(int **)((int)aiStack_8c + iVar5 + 0x18U);
    if (bVar8) {
      iVar2 = 0;
    }
    else {
      iVar2 = 5;
    }
    if (*(uint *)((int)auStack_40 + iVar5) == 0xffffffff) {
      FUN_0c14bd84(&uStack_a0,iStack_c4);
      piVar1 = (int *)FUN_0c151908(&uStack_a0,_FUN_0c95939c);
      uStack_cc = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(&uStack_a0);
      *(uint *)((int)auStack_40 + iVar5) = uStack_cc;
    }
    else {
      uStack_cc = *(uint *)((int)auStack_40 + iVar5) & 0xff;
    }
    if (piVar6 != (int *)0x0) {
      iVar5 = *(int *)((int)aiStack_8c + iVar5 + 0xcU);
      if (iVar5 < 6) {
        if ((iVar2 == 0) || (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cb96a90,5), iVar5 == 5)
           ) goto LAB_0c959262;
      }
      else if ((iVar2 == 0) ||
              (iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cb96a90,5), iVar2 == 5)) {
        iVar2 = iVar5 + -5;
        if (iVar2 < 0xb) {
          uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)iVar2 * '\x02');
          iVar5 = (int)&uStack_a0 + 1;
        }
        else {
          uVar7 = iVar5 + 0xbU & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar7);
          uStack_a0 = uVar7 | 1;
          iStack_9c = iVar2;
          iStack_98 = iVar5;
        }
        iVar5 = func_0x0ca00c08(iVar5,uStack_cc);
        *(undefined1 *)(iVar5 + iVar2) = 0;
        iVar3 = uStack_a0 << 0x1f;
        iVar5 = iVar3;
        if (iVar3 < 0) {
          iVar5 = iStack_98;
        }
        if (iVar3 >= 0) {
          iVar5 = (int)&uStack_a0 + 1;
        }
        iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar5);
        uVar7 = uStack_a0 & 0xff;
        if (iVar2 != iVar5) goto LAB_0c9592cc;
        if ((int)(uVar7 << 0x1f) < 0) {
          handle_focus_msg_separately(&uStack_a0);
        }
LAB_0c959262:
        if (iStack_c8 == 0) goto LAB_0c959268;
        iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,5);
        if (iVar5 == 5) goto LAB_0c9592ec;
      }
    }
  }
  else {
    aiStack_8c[0xe] = 0x2ccca53c;
    uStack_94 = 0x2ccca528;
    uStack_90 = 0;
    FUN_0c14bdb0(aiStack_8c + 0xe,aiStack_8c + 1);
    uStack_c = 0;
    uStack_8 = 0xffffffff;
    aiStack_8c[0xe] = 0x2ccca5dc;
    uStack_94 = 0x2ccca5b4;
    aiStack_8c[0] = 0x2ccca5c8;
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_8c + 1);
    aiStack_8c[0xd] = 0x18;
    aiStack_8c[1] = 0x2ccca4bc;
    aiStack_8c[10] = 0;
    aiStack_8c[0xb] = 0;
    aiStack_8c[9] = 0;
    aiStack_8c[0xc] = 0;
    FUN_0c14d9c0(acStack_a8,aiStack_8c);
    if (acStack_a8[0] == '\0') goto LAB_0c958fd2;
    iVar5 = *(int *)(aiStack_8c[0] + -0xc);
    iStack_c4 = (int)aiStack_8c + iVar5;
    bVar8 = (*(uint *)((int)aiStack_8c + iVar5 + 4U) & 0xb0) != 0x20;
    uVar4 = 0x2cbab0a0;
    if (bVar8) {
      iStack_c8 = 4;
    }
    else {
      iStack_c8 = 0;
      uVar4 = 0x2cbab0a4;
    }
    piVar6 = *(int **)((int)aiStack_8c + iVar5 + 0x18U);
    if (*(uint *)((int)auStack_40 + iVar5) == 0xffffffff) {
      FUN_0c14bd84(&uStack_a0,iStack_c4);
      piVar1 = (int *)FUN_0c151908(&uStack_a0,0x200f7174);
      uStack_cc = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c150fa0(&uStack_a0);
      *(uint *)((int)auStack_40 + iVar5) = uStack_cc;
    }
    else {
      uStack_cc = *(uint *)((int)auStack_40 + iVar5) & 0xff;
    }
    if (piVar6 != (int *)0x0) {
      iVar5 = *(int *)((int)aiStack_8c + iVar5 + 0xcU);
      if (iVar5 < 5) {
        if ((bVar8) || (iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cbab0a0,4), iVar5 == 4)) {
LAB_0c959190:
          if (iStack_c8 != 0) {
            iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar4,4);
            if (iVar5 != 4) goto LAB_0c95911c;
LAB_0c9592ec:
            *(undefined4 *)(iStack_c4 + 0xc) = 0;
            goto LAB_0c958fd2;
          }
LAB_0c959268:
          *(int *)(iStack_c4 + 0xc) = iStack_c8;
          goto LAB_0c958fd2;
        }
      }
      else if ((bVar8) || (iVar2 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cbab0a0,4), iVar2 == 4))
      {
        iVar2 = iVar5 + -4;
        if (iVar2 < 0xb) {
          uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)iVar2 * '\x02');
          iVar5 = (int)&uStack_a0 + 1;
        }
        else {
          uVar7 = iVar5 + 0xcU & 0xfffffff0;
          iVar5 = FUN_0c689664(uVar7);
          uStack_a0 = uVar7 | 1;
          iStack_9c = iVar2;
          iStack_98 = iVar5;
        }
        iVar5 = func_0x0ca00c08(iVar5,uStack_cc);
        *(undefined1 *)(iVar5 + iVar2) = 0;
        iVar3 = uStack_a0 << 0x1f;
        iVar5 = iVar3;
        if (iVar3 < 0) {
          iVar5 = iStack_98;
        }
        if (iVar3 >= 0) {
          iVar5 = (int)&uStack_a0 + 1;
        }
        iVar5 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar5);
        uVar7 = uStack_a0 & 0xff;
        if (iVar2 == iVar5) {
          if ((int)(uVar7 << 0x1f) < 0) {
            handle_focus_msg_separately(&uStack_a0);
          }
          goto LAB_0c959190;
        }
LAB_0c9592cc:
        if ((int)(uVar7 << 0x1f) < 0) {
          handle_focus_msg_separately(&uStack_a0);
        }
      }
    }
  }
LAB_0c95911c:
  FUN_0c14bd94((int)aiStack_8c + *(int *)(aiStack_8c[0] + -0xc),
               *(uint *)((int)aiStack_8c + *(int *)(aiStack_8c[0] + -0xc) + 0x10U) | 5);
LAB_0c958fd2:
  pcStack_b8 = acStack_a8;
  Nfc_NfcID_OPEN_TAI(pcStack_b8);
  FUN_0c14e068(&uStack_a0,aiStack_8c + 1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0xd0) = uStack_a0;
  *(int *)(param_1 + 0xd4) = iStack_9c;
  *(int *)(param_1 + 0xd8) = iStack_98;
  uStack_94 = 0x2ccca5b4;
  aiStack_8c[0xe] = 0x2ccca5dc;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  aiStack_8c[0] = 0x2ccca5c8;
  aiStack_8c[1] = 0x2ccca4bc;
  if (aiStack_8c[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_8c[0xb],aiStack_8c[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_8c + 1);
  FUN_0c14e034(&uStack_94,0x2ccca584);
  iIK(aiStack_8c + 0xe);
  *param_2 = param_1;
  return;
}


