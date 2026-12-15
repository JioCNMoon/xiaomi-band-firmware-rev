// FUN_0c917d8c @ 0xc917d8c  (thumb)

undefined4 FUN_0c917d8c(undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    return 6;
  }
  uVar3 = FUN_0ca9d338();
  uVar3 = FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40590000);
  uVar4 = FUN_0ca9d338(param_2);
  norflash_calib_magic_word_valid_4
            ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  fVar1 = (float)FUN_0ca9d9fc();
  if (fVar1 < 50.0) {
    return 0;
  }
  if (fVar1 < 50.0 != NAN(fVar1)) {
    return 5;
  }
  if (fVar1 <= 60.0) {
    return 1;
  }
  if (fVar1 <= 70.0) {
    return 2;
  }
  if (fVar1 <= 80.0) {
    return 3;
  }
  if (fVar1 <= 90.0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}


