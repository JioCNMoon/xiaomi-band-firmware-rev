// FUN_0c354984 @ 0xc354984  (thumb)

undefined4 FUN_0c354984(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cStack_49;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_28;
  
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + param_3;
  func_0x0c4349c0(&iStack_48,0,0x30);
  uStack_28 = 0x100;
  iStack_3c = param_3 + param_2;
  uStack_38 = 0xd4;
  iStack_48 = param_1;
  iStack_44 = param_2;
  iStack_40 = param_2;
  iVar1 = FUN_0c16a7a0(&iStack_48,&cStack_49);
  if (iVar1 == 0) {
    if (cStack_49 != '\x01') {
      FUN_0c14d1d6(iStack_48,0x2c709eea,cStack_49,1);
      goto LAB_0c3549ca;
    }
    uVar4 = FUN_0c17ca24(&iStack_48);
  }
  else {
LAB_0c3549ca:
    uVar4 = 0x600000000;
  }
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  sport_report_data_get_src(&iStack_48);
  if (iVar1 != 6) {
    uVar2 = extraout_r1;
    if (iVar1 == -3) {
      uVar4 = render_sport_realtime_view(param_1,extraout_r1,uVar3,0xfffffffd);
      if ((int)uVar4 < 0) {
        FUN_0c35baf8(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar3,0xfffffffd);
        goto LAB_0c3549de;
      }
      FUN_0c4713a8(param_1,1,uVar3,0xfffffffd,0,1);
      uVar2 = extraout_r1_00;
    }
    uVar4 = sp_count_down_del_timer(param_1,uVar2,uVar3,iVar1);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar1 != 6) {
      FUN_0c35baf8(param_1,iVar1,(int)uVar4,iVar1);
      return 0;
    }
  }
LAB_0c3549de:
  FUN_0c35f0d4(param_1);
  return 0xffffffff;
}


