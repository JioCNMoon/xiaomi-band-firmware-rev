// FUN_0c99d5a0 @ 0xc99d5a0  (thumb)

uint FUN_0c99d5a0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c9957e8();
  FUN_0c991a44(*(undefined4 *)(iVar1 + 4));
  if (cRam2011df04 == '\x01') {
    if (param_1 < 0x12d) {
      uRam2011df40 = (undefined2)param_1;
      FUN_0c9917f4(0x2011df42,param_2,param_1,1,param_4);
      iVar1 = FUN_0c993950(0x2011df40,0x2011df42,0x2011e06e,0x2011e070);
      if (iVar1 == 0) {
        param_1 = FUN_0c992660(uRam2011df40,0x2011df42);
        param_1 = param_1 & 0xffff;
        iVar1 = FUN_0c9957e8();
        FUN_0c991a9c(*(undefined4 *)(iVar1 + 4));
      }
      else {
        uRam2011dec8 = 0xf01;
        uRam2011decc = 0;
        uRam2011ded0 = 0;
        FUN_0c994f54(*(undefined4 *)(iRam2011e200 + 0x3c));
        iVar1 = FUN_0c9957e8();
        FUN_0c991a9c(*(undefined4 *)(iVar1 + 4));
      }
    }
    else {
      iVar1 = FUN_0c9957e8();
      FUN_0c991a9c(*(undefined4 *)(iVar1 + 4));
    }
    return param_1;
  }
  iVar1 = FUN_0c9957e8();
  FUN_0c991a9c(*(undefined4 *)(iVar1 + 4));
  return 0xff;
}


