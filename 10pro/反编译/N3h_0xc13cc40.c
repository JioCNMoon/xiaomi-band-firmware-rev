// N3h @ 0xc13cc40  (thumb)

undefined4 N3h(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_3 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccc0cb4,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = FUN_0c1306d8(param_2);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb2af24,0x2ccc0cb4);
  }
  else {
    FUN_0c1252e8();
    iVar2 = FUN_0c13c6e4();
    aod_alarm_cb(iVar1);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb262f0,0x2ccc0cb4,param_2,param_4);
      return 0xfffffffe;
    }
    iVar1 = screen_init(0x5c);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = iVar2;
      *(undefined1 *)(iVar1 + 0xb) = 0;
      *(int *)(param_1 + 0x14) = iVar1;
      return 0;
    }
    FUN_0c130d20(3,0x2cb248d4,0x2ccc0cb4);
  }
  return 0xfffffff4;
}


