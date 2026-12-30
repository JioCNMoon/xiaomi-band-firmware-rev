// FUN_0c7c0c24 @ 0xc7c0c24  (thumb)

undefined4 FUN_0c7c0c24(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uRam2013ce3c = 0;
  iStack_38 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_34 = 0;
  if (param_1 == 0) {
    uVar1 = 0x213;
    uVar3 = 0x2cc901fc;
  }
  else if (param_2 == 0) {
    uVar1 = 0x214;
    uVar3 = 0x2cc90220;
  }
  else if (param_3 == 0) {
    uVar1 = 0x215;
    uVar3 = 0x2cc902a0;
  }
  else if (param_4 == 0) {
    uVar1 = 0x216;
    uVar3 = 0x2cc90108;
  }
  else {
    uVar1 = func_0x0c4c85b0(param_2);
    iVar2 = FUN_0c7b1bf4(param_4,param_3);
    if (iVar2 != 0) {
      uVar3 = func_0x0c4c85b0();
      FUN_0c7c0068(1,0x2cc8fda8,0x2cc90290,0x21f,iVar2);
      iVar4 = FUN_0c2255e8(param_1,param_2,uVar1,iVar2,uVar3,&iStack_38,1);
      if (iVar4 == 0) {
        iVar5 = FUN_0c225574(iStack_38,uStack_34,&iStack_30);
        iVar4 = iStack_2c;
        if (iVar5 == 0) {
          uVar1 = async_complete_screen_state_change(iStack_2c + 1,1);
          func_0x0c4c8db0(uVar1,iStack_30,iVar4);
          aod_alarm_cb(iVar2);
          if (iStack_38 != 0) {
            aod_alarm_cb();
          }
          if (iStack_30 != 0) {
            aod_alarm_cb();
          }
          return uVar1;
        }
        uVar1 = 0x225;
        uVar3 = 0x2cc90268;
      }
      else {
        uVar1 = 0x222;
        uVar3 = 0x2cc90220;
      }
      FUN_0c7c0044(3,0x2cc8fe9c,0x2cc90290,uVar1,0x2cc8fed0,uVar3);
      uRam2013ce3c = uVar3;
      aod_alarm_cb(iVar2);
      goto LAB_0c7c0d0e;
    }
    uVar1 = 0x21d;
    uVar3 = 0x2cc9012c;
  }
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cc90290,uVar1,0x2cc8fed0,uVar3);
  uRam2013ce3c = uVar3;
LAB_0c7c0d0e:
  if (iStack_38 != 0) {
    aod_alarm_cb();
  }
  if (iStack_30 != 0) {
    aod_alarm_cb();
  }
  return 0;
}


