// FUN_0caf40d0 @ 0xcaf40d0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caf40ee */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0caf40d0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  FUN_0ca9d35c();
  uVar1 = norflash_calib_magic_word_valid_4();
  uVar3 = FUN_0c5614d0(uVar1,(int)((ulonglong)in_d0 >> 0x20),0xe0000000);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar3 = FUN_0ca9d09c(0,0x3ff00000,(int)uVar3,uVar2);
  FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40e5a180);
  uVar1 = FUN_0ca9d9fc();
  return CONCAT44(uVar2,uVar1);
}


