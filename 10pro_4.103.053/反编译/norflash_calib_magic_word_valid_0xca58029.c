// norflash_calib_magic_word_valid @ 0xca58029  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int norflash_calib_magic_word_valid
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0ca575d8(*_DAT_0ca58050,param_1,param_2,param_1,param_4);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0x0ca40254();
    *puVar2 = 0xc;
    return 0;
  }
  return iVar1;
}


