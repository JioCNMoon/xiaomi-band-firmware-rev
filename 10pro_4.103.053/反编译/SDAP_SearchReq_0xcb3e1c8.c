// SDAP_SearchReq @ 0xcb3e1c8  (thumb)

void SDAP_SearchReq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = norflash_calib_magic_word_valid_3(param_1,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0ca47fd4();
  }
  return;
}


