// FUN_0c800768 @ 0xc800768  (thumb)

void FUN_0c800768(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined8 uVar5;
  uint auStack_38 [5];
  
  iVar1 = FUN_0c7d62d8(param_3,param_4);
  if (iVar1 == 0) {
    uVar5 = app_signal(param_1,3,param_3,param_4,0,3,0,auStack_38);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar2 = (undefined4)uVar5;
    iVar1 = FUN_0c7d6290();
    if (iVar1 == 0) {
      iVar1 = FUN_0c7d62d8(uVar2,uVar3);
    }
    else {
      goto_sport_waiting_page(param_1);
      iVar1 = FUN_0c7d62d8(uVar2,uVar3);
    }
    if (iVar1 == 0) {
      FUN_0c85475c(1,0x2cc9a1f4,0x2cc9a1d4,0x77,param_5);
      return;
    }
    uVar5 = FUN_0c7f833c(param_5);
    auStack_38[0] = 0;
    auStack_38[1] = 0;
    auStack_38[2] = 0;
    iVar1 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar2,uVar3);
    if (iVar1 != 0) {
      FUN_0c15d974(auStack_38,iVar1);
      detail_refresh(param_1,iVar1);
    }
    FUN_0c7e2fe4((int)uVar5,auStack_38,param_5);
    uVar4 = extraout_r1;
    if ((int)(auStack_38[0] << 0x1f) < 0) {
      FUN_0c688864(auStack_38[2],auStack_38[0] & 0xfffffffe);
      uVar4 = extraout_r1_00;
    }
    FUN_0c7d63f8(param_1,uVar4,uVar2,uVar3);
  }
  else {
    uVar2 = FUN_0c7f833c(param_5);
    auStack_38[1] = 0;
    auStack_38[2] = 0;
    auStack_38[0] = 0;
    iVar1 = FUN_0c7d6d04(param_1,0,param_3,param_4);
    if (iVar1 != 0) {
      FUN_0c15d974(auStack_38,iVar1);
      detail_refresh(param_1,iVar1);
    }
    FUN_0c7e2fe4(uVar2,auStack_38,param_5);
    if ((int)(auStack_38[0] << 0x1f) < 0) {
      FUN_0c688864(auStack_38[2],auStack_38[0] & 0xfffffffe);
      return;
    }
  }
  return;
}


