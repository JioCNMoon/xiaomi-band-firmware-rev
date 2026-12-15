// FUN_0c31aa50 @ 0xc31aa50  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c31aa9e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c31aa50(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (0xfd < param_1 - 1) {
    return param_1 & 0xff;
  }
  uVar3 = FUN_0ca9d338(param_2);
  uVar3 = FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x88e368f1,0x3ee4f8b5);
  uVar4 = FUN_0ca9d338(param_1);
  uVar1 = norflash_calib_magic_word_valid_4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x406fe000)
  ;
  uVar3 = FUN_0caa67f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20));
  uVar3 = FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x406fe000);
  uVar1 = FUN_0ca9d0a0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  uVar3 = FUN_0caa4820(uVar1);
  uVar2 = FUN_0ca9d9bc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return uVar2 & 0xff;
}


