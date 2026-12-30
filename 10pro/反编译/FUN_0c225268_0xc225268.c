// FUN_0c225268 @ 0xc225268  (thumb)

int FUN_0c225268(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_3e8 [8];
  undefined1 auStack_3e0 [320];
  undefined1 auStack_2a0 [636];
  
  FUN_0c1924c4(auStack_2a0);
  ENOPROTOOPT(auStack_3e0);
  FUN_0c197048(auStack_3e8);
  iVar1 = FUN_0c18c230(auStack_3e0,&UNK_0c252541,auStack_2a0,0x2cb3ed6c,5);
  if (iVar1 == 0) {
    iVar1 = FUN_0c198f38(auStack_3e8,param_1,param_2 + 1,0,0,&UNK_0c24c439,auStack_3e0);
    if ((iVar1 == 0) || (iVar1 = FUN_0c1992d0(auStack_3e8,param_1,param_2 + 1), iVar1 == 0)) {
      uVar2 = FUN_0c197428(auStack_3e8);
      uVar3 = report_screen_on_count_power_event();
      *param_5 = uVar3;
      if (param_6 == 0) {
        iVar1 = TS01(auStack_3e8,param_3,param_4,uVar3,param_5 + 1,uVar2,&UNK_0c24c439,auStack_3e0);
      }
      else {
        iVar1 = XIAO(auStack_3e8,param_3,param_4,uVar3,param_5 + 1,uVar2,&UNK_0c24c439,auStack_3e0);
      }
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb3eddc,0x10b,-iVar1);
        aod_alarm_cb(*param_5);
        *param_5 = 0;
      }
    }
    else {
      FUN_0c130d20(3,0x2cb3eda8,0xfa,-iVar1);
    }
  }
  else {
    FUN_0c130d20(3,0x2cb3ed74,0xef,iVar1);
  }
  FUN_0c19705c(auStack_3e8);
  FUN_0c18c208(auStack_3e0);
  FUN_0c192514(auStack_2a0);
  return iVar1;
}


