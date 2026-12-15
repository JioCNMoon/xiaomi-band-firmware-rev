// FUN_0c9988f4 @ 0xc9988f4  (thumb)

undefined1
FUN_0c9988f4(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined2 *param_5,short param_6)

{
  undefined1 uVar1;
  int iVar2;
  
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e530 != '\0') {
    if (param_6 == 0) {
      param_6 = 0x32;
    }
    uRam2011e3f8 = 9;
    uRam2011e3ec = param_3;
    uRam2011e3f0 = param_4;
    FUN_0c99e898(param_1,param_2,0x2ee);
    iVar2 = FUN_0c99d0f8(uRam2011e408,param_6);
    if (iVar2 == 0) {
      uVar1 = uRam2011e4c4;
      *param_5 = uRam2011e3ea;
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccf2a0c);
    uRam2011e3f8 = 0xff;
    return 3;
  }
  return 9;
}


