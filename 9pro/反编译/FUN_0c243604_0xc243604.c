// FUN_0c243604 @ 0xc243604  (thumb)

void FUN_0c243604(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c1debbc();
  if (iVar1 == 0) {
    uVar3 = 0x2c6a9ff0;
  }
  else {
    uVar3 = FUN_0c0645e0(0x2c6a9fff);
    vibrate_custom_timer_cb(iVar1,uVar3);
    FUN_0c1b913a(iVar1,0x130);
    uVar3 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(iVar1,uVar3,0);
    FUN_0c1bafe2(iVar1,2,0,0x44);
    iVar2 = FUN_0c1debbc(param_1);
    if (iVar2 == 0) {
      uVar3 = 0x2c6aa011;
    }
    else {
      uVar3 = FUN_0c0645e0(0x2c6aa028);
      vibrate_custom_timer_cb(iVar2,uVar3);
      FUN_0c1b913a(iVar2,0x130);
      watch_sport_swim_outdoor(iVar2,iVar1,0xe,0,4);
      uVar3 = FUN_0c2f3b20(0x200c90c0);
      FUN_0c1c305a(iVar2,uVar3,0);
      FUN_0c1c303a(iVar2,0xff999999,0);
      iVar1 = FUN_0c1debbc(param_1);
      if (iVar1 == 0) {
        uVar3 = 0x2c6aa042;
      }
      else {
        uVar3 = FUN_0c0645e0(0x2c6a9d7b);
        vibrate_custom_timer_cb(iVar1,uVar3);
        FUN_0c1b913a(iVar1,0x130);
        uVar3 = FUN_0c2f3b20(0x200c90c0);
        FUN_0c1c305a(iVar1,uVar3,0);
        watch_sport_swim_outdoor(iVar1,iVar2,0xe,0,0x14);
        iVar2 = FUN_0c1debbc(param_1);
        if (iVar2 != 0) {
          uVar3 = FUN_0c0645e0(0x2c6aa070);
          vibrate_custom_timer_cb(iVar2,uVar3);
          FUN_0c1b913a(iVar2,0x130);
          watch_sport_swim_outdoor(iVar2,iVar1,0xe,0,4);
          uVar3 = FUN_0c2f3b20(0x200c90c0);
          FUN_0c1c305a(iVar2,uVar3,0);
          FUN_0c1c303a(iVar2,0xff999999,0);
          return;
        }
        uVar3 = 0x2c6aa055;
      }
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab799,uVar3);
  return;
}


