// FUN_0c54b978 @ 0xc54b978  (thumb)

int FUN_0c54b978(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_120 [256];
  
  iVar1 = FUN_0ca3e3b0();
  if (iVar1 == 0) {
    piVar4 = (int *)FUN_0ca40254();
    iVar2 = -*piVar4;
  }
  else {
    while (iVar2 = norflash_calib_magic_word_valid_2(iVar1), iVar2 != 0) {
      while ((*(char *)(iVar2 + 1) != '.' && (iVar3 = func_0x0c597140(iVar2 + 1,param_2), iVar3 < 1)
             )) {
        FUN_0ca46938(auStack_120,0x100,0x2cc2c19c,param_1,iVar2 + 1);
        FUN_0c542c70(auStack_120);
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        if (iVar2 == 0) goto LAB_0c54b9d4;
      }
    }
LAB_0c54b9d4:
    FUN_0ca3e3ec(iVar1);
  }
  return iVar2;
}


