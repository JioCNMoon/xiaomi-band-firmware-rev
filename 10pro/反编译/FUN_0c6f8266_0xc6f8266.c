// FUN_0c6f8266 @ 0xc6f8266  (thumb)

int FUN_0c6f8266(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [256];
  
  uStack_10c = param_2;
  func_0x0c4c8980(auStack_108,param_2,0xff);
  uStack_110 = 0x103;
  iVar1 = FUN_0c6f8454(&uStack_10c,&uStack_110,param_1);
  if (iVar1 == 0) {
    uVar2 = 0x2ccd31ba;
  }
  else {
    iVar1 = FUN_0c422810(&uStack_10c,uStack_110);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = 0x2ccd31f5;
  }
  FUN_0c4227b0(uVar2);
  return 0;
}


