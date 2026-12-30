// FUN_0c454050 @ 0xc454050  (thumb)

int FUN_0c454050(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x2c77cf30;
  }
  else {
    if (param_2 == 0) {
      param_2 = 0x2c62996e;
    }
    param_1[5] = param_2;
    iVar1 = FUN_0c453fcc(*param_1,param_1[1],param_1 + 5,0x2c62996e,param_4);
    if (iVar1 != 0) {
      uVar2 = 0;
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar2 = 1;
      }
      FUN_0c1c30aa(iVar1,uVar2);
      line_rounded(iVar1);
      return iVar1;
    }
    uVar2 = 0x2c69dac3;
  }
  FUN_0c06b0e8(3,uVar2,0x2c6923b3,0x2c77e3d7);
  return 0;
}


