// FUN_0c22589a @ 0xc22589a  (thumb)

int FUN_0c22589a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_3f0 [8];
  int iStack_3e8;
  int iStack_3e4;
  undefined1 auStack_3e0 [320];
  undefined1 auStack_2a0 [636];
  
  iVar5 = 0;
  iStack_3e8 = 0;
  iStack_3e4 = 0;
  param_6 = param_4;
  iVar1 = FUN_0c194c1c();
  if (iVar1 == 0) {
    return -0x16;
  }
  FUN_0c1924c4(auStack_2a0);
  ENOPROTOOPT(auStack_3e0);
  FUN_0c197048(auStack_3f0);
  iVar2 = FUN_0c18c230(auStack_3e0,&UNK_0c252541,auStack_2a0,0x2cb3ed6c,5);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb3ed74,0x32d,iVar2);
    goto LAB_0c2259c6;
  }
  iVar2 = FUN_0c198f38(auStack_3f0,param_2,param_3 + 1,0,0,&UNK_0c24c439,auStack_3e0);
  if ((iVar2 != 0) && (iVar2 = FUN_0c1992d0(auStack_3f0,param_2,param_3 + 1), iVar2 != 0)) {
    FUN_0c130d20(3,0x2cb3eda8,0x338,-iVar2);
    goto LAB_0c2259c6;
  }
  if (param_10 == 0) {
    iVar2 = FUN_0c194c1c(param_1);
    if (iVar2 != 0) {
      iVar3 = FUN_0c194bfc();
      iStack_3e4 = iVar3;
      iVar5 = report_screen_on_count_power_event(iVar3 + 1);
      iStack_3e8 = iVar5;
      if (iVar5 == 0) {
        iVar2 = -0xc;
        goto LAB_0c2259ba;
      }
      iVar2 = FUN_0c194b38(iVar2,param_4,param_7,iVar5);
      if (iVar2 == 0) goto LAB_0c225958;
      aod_alarm_cb(iVar5);
    }
    iVar2 = -0x16;
    iVar5 = 0;
  }
  else {
    iVar2 = FUN_0c225478(param_1,param_4,0x400,&iStack_3e8);
    iVar3 = iStack_3e4;
    iVar5 = iStack_3e8;
    if (iVar2 == 0) {
LAB_0c225958:
      uVar4 = FUN_0c194c0c(iVar1);
      FUN_0c130d20(6,0x2cb3ee88,0x347,param_1,uVar4);
      uVar4 = FUN_0c194c0c(iVar1);
      iVar2 = FUN_0c197150(auStack_3f0,uVar4,iVar5,iVar3,param_8,param_9);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb3eeb0,0x34d,-iVar2);
      }
      goto LAB_0c2259c6;
    }
  }
LAB_0c2259ba:
  FUN_0c130d20(3,0x2cb3ee08,0x343);
LAB_0c2259c6:
  aod_alarm_cb(iVar5);
  FUN_0c19705c(auStack_3f0);
  return iVar2;
}


