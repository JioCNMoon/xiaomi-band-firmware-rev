// norflash_calib_magic_word_valid_3 @ 0xca58028  (thumb)

int norflash_calib_magic_word_valid_3
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0ca575d8(uRam20133f48,param_1,param_2,param_1,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0xc;
  return 0;
}


