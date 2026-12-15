// norflash_calib_magic_word_valid @ 0xca3e419  (thumb)

undefined4 *
norflash_calib_magic_word_valid
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0ca40254();
    *puVar2 = 9;
  }
  else {
    iVar1 = func_0x0ca28e80(*param_1,param_1 + 1,0x62,param_4,param_4);
    if (0 < iVar1) {
      return param_1 + 1;
    }
  }
  return (undefined4 *)0x0;
}


