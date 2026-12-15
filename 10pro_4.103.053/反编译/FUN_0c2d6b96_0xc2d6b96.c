// FUN_0c2d6b96 @ 0xc2d6b96  (thumb)

int FUN_0c2d6b96(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_1018 [4100];
  
  *param_3 = param_4;
  while( true ) {
    iVar1 = FUN_0ca475c8(auStack_1018,0x1000,param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c29e4f4(param_2);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    iVar1 = FUN_0c29e3f8(param_2,auStack_1018);
    if (iVar1 != 0) break;
    iVar1 = FUN_0ca4edf8(auStack_1018,10);
    if (iVar1 != 0) {
      return 1;
    }
  }
  *param_3 = 1;
  return 0;
}


