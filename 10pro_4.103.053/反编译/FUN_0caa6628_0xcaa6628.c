// FUN_0caa6628 @ 0xcaa6628  (thumb)

undefined4 FUN_0caa6628(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0caa2a70();
  iVar1 = FUN_0ca9d940(param_1,param_2,param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca9d8f0(param_1,param_2,0,0x3ff00000), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x21;
    uVar3 = norflash_calib_magic_word_valid_4(0,0);
    return uVar3;
  }
  return uVar3;
}


