// FUN_0cb271c4 @ 0xcb271c4  (thumb)

undefined4 FUN_0cb271c4(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_410 [1028];
  
  do {
    if (param_2 == 0) {
      iVar1 = FUN_0cb27180(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x78) << 2 < 0) {
        if (-1 < *(int *)(param_1 + 0x18) << 0x16) {
          return 1;
        }
      }
      else if (*(int *)(param_1 + 0x18) << 0x15 < 0) {
        return 1;
      }
      FUN_0cb26bec(param_1);
    }
    uVar2 = param_2;
    if (0x3ff < param_2) {
      uVar2 = 0x400;
    }
    param_2 = param_2 - uVar2;
    FUN_0cb27162(param_1,auStack_410);
  } while( true );
}


