// FUN_0c74710c @ 0xc74710c  (thumb)

short FUN_0c74710c(uint param_1)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (param_1 < 0x100) {
    uVar2 = param_1 + 2;
  }
  sVar1 = (short)uVar2;
  if (0xff < param_1) {
    sVar1 = sVar1 + 3;
  }
  return sVar1;
}


