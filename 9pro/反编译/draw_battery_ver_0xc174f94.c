// draw_battery_ver @ 0xc174f94  (thumb)

undefined4
draw_battery_ver(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c172174();
  if (-1 < (int)uVar3) {
    if ((int)uVar3 == 0) {
      return 0;
    }
    uVar3 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,0x6f);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    if (iVar1 != 6) {
      if (iVar1 - 2U < 2) {
        uVar2 = 0x2c663462;
      }
      else {
        uVar3 = startup_upgrade_fail_cb(param_1,iVar1 - 2U,(int)uVar3,iVar1);
        iVar1 = (int)((ulonglong)uVar3 >> 0x20);
        if (iVar1 == 6) {
          return 0xffffffff;
        }
        uVar4 = FUN_0c174ca8((int)uVar3,0x67,0);
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,iVar1);
        if (-1 < (int)uVar4) {
          return 0;
        }
        uVar2 = 0x2c663793;
      }
      FUN_0c14d222(param_1,uVar2);
    }
  }
  return 0xffffffff;
}


