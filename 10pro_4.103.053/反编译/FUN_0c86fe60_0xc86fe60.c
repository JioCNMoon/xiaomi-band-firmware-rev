// FUN_0c86fe60 @ 0xc86fe60  (thumb)

void FUN_0c86fe60(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2ccc0ee0,0x2ccc0b78,0x2cdf9c10,param_1);
  FUN_0ca4ef40(6,0,0x2ccc0e7c,0x2ccc0b78,0x2cdf9c60,param_1,unaff_r4,unaff_r5);
  if (cRam200eaf84 != '\0') {
    iRam20116aa0 = iRam20116aa0 + 1;
    return;
  }
  iVar2 = iRam20116aac + iRam200eaf8c;
  if (iRam20116aa8 < iVar2) {
    iRam20116aa4 = norflash_calib_magic_word_valid_3(iRam20116aa4,iVar2 * 8);
    iVar1 = iVar2 * 2;
    if (iRam20116aa4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc0ea0,0x2ccc0b78,0x2cdf9c60,param_1,unaff_r4,unaff_r5);
      iRam20116aa8 = 0;
      iRam20116aac = 0;
      iVar1 = iRam20116aa8;
    }
    iRam20116aa8 = iVar1;
    if (iRam20116aa8 < iVar2) {
      return;
    }
  }
  if (0 < iRam200eaf8c) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iRam20116aa4 + iRam20116aac * 4) = *(undefined4 *)(iRam200eaf88 + iVar1);
      iRam20116aac = iRam20116aac + 1;
    } while (iVar2 < iRam200eaf8c);
  }
  return;
}


