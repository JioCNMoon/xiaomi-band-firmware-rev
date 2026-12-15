// start_alarm_2 @ 0xc634970  (thumb)

undefined4 start_alarm_2(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam2010673c == '\0') {
    iVar1 = FUN_0c8a9a38(param_3 + 0x530002);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cc50254,0x2cc4e0d8,0x2cdc8640);
      FUN_0c8a991c(param_3 + 0x530002);
    }
    FUN_0c6346d0(param_1,param_2,param_3,param_4);
    uVar2 = 0;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc5050c,0x2cc4e0d8,0x2cdc8640);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


