// FUN_0c327914 @ 0xc327914  (thumb)

undefined4 FUN_0c327914(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  iVar1 = report_screen_on_count_power_event(0x1000);
  uVar3 = uRam20105718;
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb61564,0x2cb7af00);
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0c32f94c(0,0x2cb61588,uRam20105718,iVar1,auStack_24);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cb615cc,0x2cb7af00,auStack_24[0]);
      FUN_0c324704(iVar1,auStack_24[0]);
      uVar3 = FUN_0c32fbc8(iVar1,auStack_24[0]);
      FUN_0c130d20(6,0x2cb615ec,0x2cb7af00,uRam20105718);
      FUN_0c130d20(6,0x2cb61610,0x2cb7af00,uVar3);
      uVar4 = 0;
    }
    else {
      FUN_0c130d20(3,0x2cb615a0,0x2cb7af00,0x2cb61588,uRam20105718);
      uVar4 = 0xffffffff;
    }
    iVar2 = FUN_0c32f94c(5,0x2cb61588,uRam20105718,iVar1,auStack_24);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cb61630,0x2cb7af00,auStack_24[0]);
      FUN_0c324704(iVar1,auStack_24[0]);
    }
    else {
      FUN_0c130d20(3,0x2cb615a0,0x2cb7af00,0x2cb61588,uRam20105718);
      uVar4 = 0xffffffff;
    }
    iVar2 = FUN_0c32f94c(3,0x2cb61588,uRam20105718,iVar1,auStack_24);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cb61650,0x2cb7af00,auStack_24[0]);
      FUN_0c324704(iVar1,auStack_24[0]);
    }
    else {
      FUN_0c130d20(3,0x2cb615a0,0x2cb7af00,0x2cb61588,uRam20105718);
      uVar4 = 0xffffffff;
    }
    iVar2 = FUN_0c32f94c(2,0x2cb61588,uRam20105718,iVar1,auStack_24);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cb61670,0x2cb7af00,auStack_24[0]);
      FUN_0c324704(iVar1,auStack_24[0]);
    }
    else {
      FUN_0c130d20(3,0x2cb615a0,0x2cb7af00,0x2cb61588,uRam20105718);
      uVar4 = 0xffffffff;
    }
    aod_alarm_cb(iVar1);
    uRam20105718 = uVar3;
  }
  return uVar4;
}


