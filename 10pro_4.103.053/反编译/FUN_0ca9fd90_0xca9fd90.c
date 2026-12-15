// FUN_0ca9fd90 @ 0xca9fd90  (thumb)

undefined8 FUN_0ca9fd90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0ca9d09c(param_1,param_2,param_1,param_2);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar4 = norflash_calib_magic_word_valid_4((int)uVar4,uVar3,(int)uVar4,uVar3);
  iVar2 = FUN_0ca9d940(param_1,param_2,param_1,param_2);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return uVar4;
  }
  return uVar4;
}


