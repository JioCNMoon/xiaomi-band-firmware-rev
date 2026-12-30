// FUN_0c4679c8 @ 0xc4679c8  (thumb)

void FUN_0c4679c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c9daefc();
  if (iVar1 != 0) {
    if (iRam20110ee8 != 0) {
      FUN_0c99d07c();
      FUN_0c130d20(6,0x2cb9dc24,0x2cb9d7e0,0x2cd2173c,param_4);
      iVar1 = FUN_0c4650a4();
      if (iVar1 != 0) {
        FUN_0c465070();
        if (param_1 == 0) {
          return;
        }
        goto LAB_0c4679f6;
      }
    }
    if (param_1 != 0) {
LAB_0c4679f6:
      FUN_0c44c144(0);
      FUN_0c465030();
      FUN_0c465940(0);
      return;
    }
  }
  return;
}


