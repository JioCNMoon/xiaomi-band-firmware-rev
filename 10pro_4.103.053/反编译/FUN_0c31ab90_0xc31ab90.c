// FUN_0c31ab90 @ 0xc31ab90  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c31ac62 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c31ab90(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (*(char *)(param_1 + 0x17c) == '\b') {
    if (0xfd < param_2 - 1) {
      return param_2 & 0xff;
    }
    uVar4 = FUN_0ca9d338(param_3);
    uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x88e368f1,0x3ee4f8b5);
    uVar5 = FUN_0ca9d338(param_2);
    uVar1 = norflash_calib_magic_word_valid_4
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000);
    uVar4 = FUN_0caa67f8(uVar1,uVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x406fe000);
    uVar2 = FUN_0ca9d0a0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
    uVar4 = FUN_0caa4820(uVar2);
    param_2 = FUN_0ca9d9bc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    param_2 = param_2 & 0xff;
  }
  else {
    if (param_2 - 1 < 0xfffe) {
      uVar4 = FUN_0ca9d338(param_3);
      uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x88e368f1,0x3ee4f8b5);
      uVar5 = FUN_0ca9d338(param_2);
      uVar1 = norflash_calib_magic_word_valid_4
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40efffe0);
      uVar4 = FUN_0caa67f8(uVar1,uVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40efffe0);
      uVar2 = FUN_0ca9d0a0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
      uVar4 = FUN_0caa4820(uVar2);
      uVar3 = FUN_0ca9d9bc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      return uVar3 & 0xffff;
    }
    param_2 = param_2 & 0xffff;
  }
  return param_2;
}


