// FUN_0c5fb874 @ 0xc5fb874  (thumb)

int FUN_0c5fb874(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iStack_28;
  uint uStack_24;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cc015b8,0x2cc018a8,0x2cd45298);
    iVar2 = -1;
  }
  else {
    func_0x0c4c8980(param_1,0,0x54);
    iStack_28 = 0;
    uStack_24 = 0;
    iVar2 = FUN_0c5fadc8(&iStack_28,&uStack_24);
    uVar1 = uStack_24;
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc01d60,0x2cc018a8,0x2cd45298);
      return iVar2;
    }
    uVar3 = uStack_24 / 0x4a8;
    FUN_0c130d20(3,0x2cc01dbc,0x2cc018a8,0x2cd45298,uVar3);
    FUN_0c5fb294(param_1,extraout_r1,param_3,param_4);
    iVar2 = iStack_28;
    if ((iStack_28 != 0) && (0x4a7 < uVar1)) {
      FUN_0c5fa53c(iStack_28,uVar3,param_1);
    }
    aod_alarm_cb(iVar2);
    iVar2 = 0;
  }
  return iVar2;
}


