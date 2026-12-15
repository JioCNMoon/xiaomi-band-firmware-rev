// FUN_0c92de78 @ 0xc92de78  (thumb)

int FUN_0c92de78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_a8 [32];
  int iStack_88;
  
  iVar1 = FUN_0ca3e3b0();
  if (iVar1 == 0) {
    iVar1 = FUN_0ca29d0c(param_1,auStack_a8);
    if (iVar1 == 0) {
      return iStack_88;
    }
  }
  else {
    iVar4 = 0;
    do {
      do {
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        if (iVar2 == 0) {
          FUN_0ca3e3ec(iVar1);
          return iVar4;
        }
        iVar2 = iVar2 + 1;
        iVar3 = func_0x0c597140(iVar2,0x2cc774f8);
      } while ((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar2,0x2cbc9d20), iVar3 == 0));
      FUN_0ca46938(auStack_a8,0x80,0x2cc2c19c,param_1,iVar2);
      iVar2 = FUN_0c92de78(auStack_a8);
      iVar4 = iVar4 + iVar2;
    } while (-1 < iVar2);
    FUN_0ca3e3ec(iVar1);
  }
  return 0;
}


