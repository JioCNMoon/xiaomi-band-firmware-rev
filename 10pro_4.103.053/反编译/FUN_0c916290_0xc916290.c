// FUN_0c916290 @ 0xc916290  (thumb)

void FUN_0c916290(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_3 != 0) {
    iVar4 = *(int *)(param_3 + 4);
    iVar3 = iVar4 + param_2;
    iVar1 = norflash_calib_magic_word_valid_3(*(undefined4 *)(param_3 + 8),iVar3 * 4);
    if (iVar1 != 0) {
      *(int *)(param_3 + 4) = iVar3;
      *(int *)(param_3 + 8) = iVar1;
      (*(code *)0x2766a1)(iVar1 + iVar4 * 4,param_1,param_2 << 2);
      return;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdadc0,0x2ccdad88,0x2ce07e94,*puVar2);
  }
  return;
}


