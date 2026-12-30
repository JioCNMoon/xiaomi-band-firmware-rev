// FUN_0c20b77c @ 0xc20b77c  (thumb)

undefined4 FUN_0c20b77c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c20ae9c();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    while( true ) {
      if (iVar1 != 0x2c) {
        return 0;
      }
      iVar1 = FUN_0c20305c(param_1);
      if (iVar1 != 0) break;
      iVar1 = *(int *)(param_1 + 0x40);
      iVar2 = iVar1 + 0x100;
      if (*(int *)(iVar1 + 0x11c) != *(int *)(param_1 + 4)) {
        FUN_0c21a21c(iVar2,0xc0);
        uStack_24 = *(undefined4 *)(param_1 + 4);
        FUN_0c21a158(iVar2,&uStack_24);
        *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c21a21c(iVar2,0xe);
      iVar1 = FUN_0c20ae9c(param_1,param_2);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x118) = 0xffffffff;
      iVar1 = *(int *)(param_1 + 0x10);
    }
  }
  return 0xffffffff;
}


