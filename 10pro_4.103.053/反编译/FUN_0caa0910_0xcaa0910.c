// FUN_0caa0910 @ 0xcaa0910  (thumb)

undefined4 FUN_0caa0910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0caa0188();
  iVar1 = FUN_0ca9d8dc(param_3,param_4,0,0);
  if ((iVar1 != 0) && (iVar1 = FUN_0ca9d940(param_1,param_2,param_3,param_4), iVar1 == 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x21;
    uVar3 = norflash_calib_magic_word_valid_4(0,0);
    return uVar3;
  }
  return uVar3;
}


