// FUN_0c86fce8 @ 0xc86fce8  (thumb)

void FUN_0c86fce8(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2ccc0e7c,0x2ccc0b78,0x2cdf9c60,param_1);
  if (*param_2 != '\0') {
    iRam20116aa0 = iRam20116aa0 + 1;
    return;
  }
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = iRam20116aac + iVar1;
  if (iRam20116aa8 < iVar2) {
    iRam20116aa4 = norflash_calib_magic_word_valid_3(iRam20116aa4,iVar2 * 8);
    iVar1 = iVar2 * 2;
    if (iRam20116aa4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc0ea0,0x2ccc0b78,0x2cdf9c60,param_1);
      iRam20116aa8 = 0;
      iRam20116aac = 0;
      iVar1 = iRam20116aa8;
    }
    iRam20116aa8 = iVar1;
    if (iRam20116aa8 < iVar2) {
      return;
    }
    iVar1 = *(int *)(param_2 + 8);
  }
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      *(undefined4 *)(iRam20116aa4 + iRam20116aac * 4) =
           *(undefined4 *)(*(int *)(param_2 + 4) + iVar2);
      iRam20116aac = iRam20116aac + 1;
    } while (iVar1 < *(int *)(param_2 + 8));
  }
  return;
}


