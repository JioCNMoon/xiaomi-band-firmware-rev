// FUN_0c3a63c8 @ 0xc3a63c8  (thumb)

void FUN_0c3a63c8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int *piVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_1[0x94] != param_1[0x93]) {
    aiStack_2c[0] = 0xab;
    iVar1 = miwear_media_session_player_control(param_1 + 0x84,aiStack_2c);
    aiStack_2c[0] = 0x42;
    iVar2 = miwear_media_session_player_control(param_1 + 0x84,aiStack_2c);
    if ((iVar1 == 0) || (iVar2 == 0)) {
      iVar3 = (**(code **)(*param_1 + 0x30))(param_1);
      FUN_0c39e67c(param_1,&iStack_38,&iStack_34);
      piVar10 = param_1 + 0x89;
      if ((char)param_1[0xab] == '\0') {
        iVar9 = 0;
        iVar7 = iStack_34;
      }
      else {
        iVar7 = 0;
        iVar9 = iStack_38;
      }
      iVar5 = *(int *)param_1[0x93];
      watchface_set_slot_pos(piVar10,iVar5 + 0x224);
      FUN_0c4690dc(*(undefined4 *)(iVar3 + 0x22c),iVar3 + 0xb0);
      FUN_0c38ebec(piVar10,&iStack_30,aiStack_2c);
      iVar4 = aiStack_2c[0];
      iVar3 = iStack_30;
      data_manager_set_fake_time(piVar10,iVar5 + 0x224);
      if (iVar1 == 0) {
        if (iVar9 <= iVar3) {
          param_1[0x2e] = iVar3;
        }
        if (iVar3 < iVar9) {
          param_1[0x2e] = iVar9;
        }
      }
      if (iVar2 == 0) {
        if (iVar4 <= iVar7) {
          param_1[0x2f] = iVar7;
        }
        if (iVar7 < iVar4) {
          param_1[0x2f] = iVar4;
        }
      }
    }
  }
  FUN_0c1baf58(param_1[5],(int)(short)param_1[0x2e],(int)(short)param_1[0x2f]);
  FUN_0c1baf58(param_1[0x90],(int)(short)param_1[0x2e],(int)(short)param_1[0x2f]);
  FUN_0c3a636c(param_1);
  iVar3 = param_1[0xac];
  compass_test(iVar3,(char)param_1[0xab]);
  piVar10 = param_1 + 0xad;
  FUN_0c1d9e50(piVar10,param_1[0x9d]);
  FUN_0c1d9e5e(piVar10,*(undefined1 *)((int)param_1 + 0x277));
  FUN_0c1d9de0(piVar10,(int)(short)param_1[0x9f]);
  FUN_0c1d9dee(piVar10,(int)(short)param_1[0x9f]);
  FUN_0c1d9e50(param_1 + 0xaf,param_1[0x9e]);
  FUN_0c1d9e5e(param_1 + 0xaf,*(undefined1 *)((int)param_1 + 0x27b));
  iVar1 = FUN_0c4335f8(param_1[0x90]);
  iVar2 = FUN_0c433608(param_1[0x90]);
  FUN_0c39e67c(param_1,&iStack_34,&iStack_30);
  if ((char)param_1[0xab] == '\0') {
    iVar7 = iVar2 - iStack_30;
    iVar9 = (iVar1 - iStack_34) / 2;
  }
  else {
    iVar9 = 0;
    iVar7 = (iVar2 - iStack_30) / 2;
  }
  aiStack_2c[0] = 0;
  iVar4 = FUN_0c3a633c(param_1,0x4a,param_1[0xb1],aiStack_2c);
  if (iVar4 == 0) {
    iVar4 = FUN_0c3a633c(param_1,0x4b,param_1[0xb1],aiStack_2c);
    if (iVar4 == 0) {
      uVar8 = (ushort)iVar9 & ~(ushort)(iVar9 >> 0x1f);
    }
    else {
      uVar8 = ((short)iVar1 - (short)aiStack_2c[0]) - (short)iStack_34;
    }
  }
  else {
    uVar8 = (ushort)aiStack_2c[0];
  }
  iVar1 = FUN_0c3a633c(param_1,0x49,param_1[0xb1],aiStack_2c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3a633c(param_1,0x4c,param_1[0xb1],aiStack_2c);
    if (iVar1 == 0) {
      uVar6 = (ushort)iVar7 & ~(ushort)(iVar7 >> 0x1f);
    }
    else {
      uVar6 = ((short)iVar2 - (short)aiStack_2c[0]) - (short)iStack_30;
    }
  }
  else {
    uVar6 = (ushort)aiStack_2c[0];
  }
  nfccard_add_more_byd_key_success(iVar3,(int)(short)uVar8);
  nfc_nfcid_crack_sector_callback(iVar3,(int)(short)uVar6);
  FUN_0c1b913a(iVar3,(int)(short)iStack_34);
  FUN_0c1b916c(iVar3,(int)(short)iStack_30);
  *(undefined1 *)(param_1 + 0x9b) = 1;
  FUN_0c39ed94(param_1);
  if ((char)param_1[0xa9] == '\0') {
    FUN_0c3a1d04(param_1,param_1[0x9c]);
  }
  else {
    FUN_0c3a1d04(param_1,param_1[0xa8],0);
    *(undefined1 *)(param_1 + 0xa9) = 0;
  }
  iVar1 = FUN_0c398a1e(param_1);
  if (iVar1 != 0) {
    FUN_0c3a1bcc(param_1);
  }
  *(undefined1 *)(param_1 + 0x9b) = 0;
  return;
}


