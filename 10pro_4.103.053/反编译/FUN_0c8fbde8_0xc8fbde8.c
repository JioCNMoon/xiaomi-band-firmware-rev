// FUN_0c8fbde8 @ 0xc8fbde8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c8fbe0a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c8fbde8(uint param_1)

{
  undefined4 uVar1;
  undefined8 in_d0;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (599 < param_1) {
    param_1 = 600;
  }
  uVar4 = FUN_0ca9d318(param_1);
  uVar1 = norflash_calib_magic_word_valid_4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x4082c000)
  ;
  uVar4 = FUN_0caa67f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),0xd1745d17);
  FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x406fe000);
  uVar1 = FUN_0ca9d9fc();
  fVar2 = (float)FPRoundInt(uVar1,0x20,4,0);
  uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  return uVar3;
}


