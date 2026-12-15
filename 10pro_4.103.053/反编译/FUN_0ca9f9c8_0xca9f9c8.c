// FUN_0ca9f9c8 @ 0xca9f9c8  (thumb)

undefined8 FUN_0ca9f9c8(void)

{
  undefined4 in_r3;
  undefined8 uVar1;
  
  uVar1 = FUN_0caa6698();
  uVar1 = norflash_calib_magic_word_valid_4
                    ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0xfefa39ef,0x3fe62e42,in_r3);
  return uVar1;
}


