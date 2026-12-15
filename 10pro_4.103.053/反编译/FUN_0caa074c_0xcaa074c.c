// FUN_0caa074c @ 0xcaa074c  (thumb)

undefined8 FUN_0caa074c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0ca9fa40();
  iVar1 = FUN_0ca9d940();
  if (iVar1 == 0) {
    uVar5 = FUN_0caa1d4c(param_1);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0ca9d918((int)uVar5,uVar3,0,0x3ff00000);
    if (iVar1 != 0) {
      iVar1 = FUN_0ca9d92c((int)uVar5,uVar3,0,0x3ff00000);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        *puVar2 = 0x21;
        uVar4 = norflash_calib_magic_word_valid_4();
        return uVar4;
      }
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x21;
      uVar4 = norflash_calib_magic_word_valid_4(0,0);
    }
  }
  return uVar4;
}


