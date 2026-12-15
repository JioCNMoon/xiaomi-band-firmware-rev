// FUN_0ca9fd58 @ 0xca9fd58  (thumb)

undefined8 FUN_0ca9fd58(int param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x3ff00000;
  }
  else {
    uVar3 = 0xbff00000;
  }
  uVar1 = norflash_calib_magic_word_valid_4(0,uVar3,0,0);
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0x22;
  return uVar1;
}


