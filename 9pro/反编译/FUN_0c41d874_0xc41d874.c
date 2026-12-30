// FUN_0c41d874 @ 0xc41d874  (thumb)

undefined4 FUN_0c41d874(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_110 [260];
  
  iVar1 = FUN_0c41d7c0(param_1,acStack_110,0);
  if (iVar1 == 1) {
    if ((acStack_110[0] == '0') || (acStack_110[0] == 'n')) {
      return 0;
    }
    if ((acStack_110[0] != '1') && (acStack_110[0] != 'y')) {
      return param_2;
    }
  }
  else {
    if (iVar1 < 2) {
      return param_2;
    }
    iVar1 = func_0x0c434c78(acStack_110,0x2c709f0e);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = func_0x0c434c78(acStack_110,0x2c6af372);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = func_0x0c434c78(acStack_110,0x2c6786c0);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = func_0x0c434c78(acStack_110,0x2c76a6e3);
    if (((iVar1 != 0) && (iVar1 = func_0x0c434c78(acStack_110,0x2c68ec59), iVar1 != 0)) &&
       (iVar1 = func_0x0c434c78(acStack_110,0x2c64b34b), iVar1 != 0)) {
      return param_2;
    }
  }
  return 1;
}


