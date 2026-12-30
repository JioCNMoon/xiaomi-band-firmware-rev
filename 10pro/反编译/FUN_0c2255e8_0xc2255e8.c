// FUN_0c2255e8 @ 0xc2255e8  (thumb)

int FUN_0c2255e8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_3f8 [8];
  int iStack_3f0;
  int iStack_3ec;
  undefined1 auStack_3e8 [320];
  undefined1 auStack_2a8 [636];
  
  iVar4 = 0;
  iStack_3f0 = 0;
  iStack_3ec = 0;
  iVar1 = FUN_0c194c1c();
  if (iVar1 == 0) {
    return -0x16;
  }
  FUN_0c1924c4(auStack_2a8);
  ENOPROTOOPT(auStack_3e8);
  FUN_0c197048(auStack_3f8);
  iVar2 = FUN_0c18c230(auStack_3e8,&UNK_0c252541,auStack_2a8,0x2cb3ed6c,5);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb3ed74,0x2b6,iVar2);
    goto LAB_0c22573c;
  }
  iVar2 = FUN_0c198f38(auStack_3f8,param_2,param_3 + 1,0,0,&UNK_0c24c439,auStack_3e8);
  if ((iVar2 != 0) && (iVar2 = FUN_0c1992d0(auStack_3f8,param_2,param_3 + 1), iVar2 != 0)) {
    FUN_0c130d20(3,0x2cb3eda8,0x2c1,-iVar2);
    goto LAB_0c22573c;
  }
  if (param_7 == 0) {
    iVar2 = FUN_0c194c1c(param_1);
    if (iVar2 != 0) {
      iStack_3ec = FUN_0c194bfc();
      iVar4 = report_screen_on_count_power_event(iStack_3ec + 1);
      iStack_3f0 = iVar4;
      if (iVar4 == 0) {
        iVar2 = -0xc;
        goto LAB_0c225730;
      }
      iVar2 = FUN_0c194b38(iVar2,param_4,param_5,iVar4);
      if (iVar2 == 0) goto LAB_0c2256b0;
      aod_alarm_cb(iVar4);
    }
    iVar2 = -0x16;
    iVar4 = 0;
  }
  else {
    iVar2 = FUN_0c225478(param_1,param_4,0x400,&iStack_3f0);
    iVar4 = iStack_3f0;
    if (iVar2 == 0) {
LAB_0c2256b0:
      uVar3 = FUN_0c194c0c(iVar1);
      FUN_0c130d20(6,0x2cb3ee30,0x2d0,param_1,uVar3);
      uVar3 = report_screen_on_count_power_event(0x400);
      *param_6 = uVar3;
      uVar3 = FUN_0c194c0c(iVar1);
      iVar2 = FUN_0c197344(auStack_3f8,uVar3,iVar4,0,*param_6,0x400,param_6 + 1,&UNK_0c24c439,
                           auStack_3e8);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb3ee58,0x2d6,-iVar2);
      }
      goto LAB_0c22573c;
    }
  }
LAB_0c225730:
  FUN_0c130d20(3,0x2cb3ee08,0x2cc);
LAB_0c22573c:
  aod_alarm_cb(iVar4);
  FUN_0c19705c(auStack_3f8);
  FUN_0c18c208(auStack_3e8);
  FUN_0c192514(auStack_2a8);
  return iVar2;
}


