// FUN_0caf4d28 @ 0xcaf4d28  (thumb)

undefined8 FUN_0caf4d28(void)

{
  undefined4 in_r3;
  undefined8 uVar1;
  
  uVar1 = FUN_0c5615ec(0);
  uVar1 = FUN_0ca9d40c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uVar1 = norflash_calib_magic_word_valid_4
                    ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x40568000,in_r3);
  return uVar1;
}


