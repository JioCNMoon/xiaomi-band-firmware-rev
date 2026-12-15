// FUN_0c8fbcd8 @ 0xc8fbcd8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c8fbcfa */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c8fbcd8(uint param_1)

{
  undefined4 uVar1;
  undefined8 in_d0;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  uVar4 = FUN_0ca9d318(param_1);
  uVar1 = norflash_calib_magic_word_valid_4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x406fe000)
  ;
  uVar4 = FUN_0caa67f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),0x9999999a);
  FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x4082c000);
  uVar1 = FUN_0ca9d9fc();
  fVar2 = (float)FPRoundInt(uVar1,0x20,4,0);
  uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
  if (uVar3 < 0x3c) {
    FUN_0ca4ef40(6,0,0x2ccd5d18,0x2ccc7c8c,0x2ce04a58,uVar3,uVar3);
  }
  else {
    uVar3 = 0x3c;
  }
  FUN_0ca4ef40(6,0,0x2ccd5d4c,0x2ccd5c18,0x2ce04a58,uVar3);
  return uVar3;
}


