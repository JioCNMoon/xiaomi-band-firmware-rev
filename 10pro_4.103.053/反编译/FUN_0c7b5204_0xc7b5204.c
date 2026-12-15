// FUN_0c7b5204 @ 0xc7b5204  (thumb)

undefined4 FUN_0c7b5204(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = uRam2cdc3e5c;
  if ((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) {
    iVar2 = *(int *)(*(int *)(param_2 + 8) + 0x10);
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      if (*(char *)(iVar2 + 8) == '\0') {
        FUN_0c7ba9dc();
      }
      else {
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        FUN_0ca46938(&uStack_24,0x14,0x2cca9584,*(undefined1 *)(iVar2 + 8));
        FUN_0c7ac6bc(param_1,&uStack_24);
      }
      uVar1 = FUN_0ca41974(uVar1);
      FUN_0c7ac6d4(param_1,uVar1);
      if (param_1 != 0) {
        FUN_0c7b5198(param_1);
      }
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffffff;
}


