// FUN_0c5fb6b0 @ 0xc5fb6b0  (thumb)

int FUN_0c5fb6b0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 auStack_24 [2];
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(4,0x2cc015b8,0x2cc018a8,0x2cd452b0);
    iVar2 = -1;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    iVar2 = FUN_0c5fadc8(&uStack_2c,&uStack_28);
    uVar1 = uStack_2c;
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc01d60,0x2cc018a8,0x2cd452b0);
      return iVar2;
    }
    *param_1 = param_2;
    auStack_24[0] = param_2;
    FUN_0c5fa744(uStack_2c,uStack_28 / 0x4a8,auStack_24,auStack_24,param_1);
    if (param_3 != 0) {
      func_0x0c4c81d0(param_1[2],param_1[1],0x4a8,param_3);
    }
    aod_alarm_cb(uVar1);
    FUN_0c130d20(6,0x2cc01d78,0x2cc018a8,0x2cd452b0);
    iVar2 = 0;
  }
  return iVar2;
}


