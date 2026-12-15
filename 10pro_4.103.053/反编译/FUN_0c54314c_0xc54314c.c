// FUN_0c54314c @ 0xc54314c  (thumb)

int FUN_0c54314c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = FUN_0ca3e3b0();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc2b060,0x2cdbb620,0x96,param_1,*puVar3);
    piVar4 = (int *)FUN_0ca40254();
    iVar5 = -*piVar4;
  }
  else {
    iVar5 = 0;
    while (pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1), pcVar2 != (char *)0x0) {
      if ((*pcVar2 == '\b') && (iVar5 = FUN_0c542fb4(param_1,pcVar2 + 1,param_2), iVar5 < 1)) {
        FUN_0ca4ef40(3,0,0x2cc2b088,0x2cdbb620,0xa1,pcVar2 + 1,iVar5);
        FUN_0ca3e3ec(iVar1);
        return iVar5;
      }
    }
    FUN_0ca3e3ec(iVar1);
  }
  return iVar5;
}


