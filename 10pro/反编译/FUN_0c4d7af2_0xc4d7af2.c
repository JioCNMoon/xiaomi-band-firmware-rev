// FUN_0c4d7af2 @ 0xc4d7af2  (thumb)

int FUN_0c4d7af2(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbb865c,0x2cb9adb8,0x2cd29dc4,param_1);
  uVar1 = param_1 / 10;
  if (uVar1 == uRam20114b50) {
    return param_1 * 0x66666667;
  }
  uRam20114b50 = uVar1;
  FUN_0c9a8f74(0x2cc03adc,uVar1 & 0xff);
  if (cRam20114b45 != '\0') {
    FUN_0c4d795c(iRam20114b48);
    cRam20114b45 = '\0';
  }
  if (iRam20114b48 == 0) {
    iVar2 = FUN_0c4d7a54();
  }
  else {
    iVar2 = FUN_0c4d79dc();
  }
  cRam20114b45 = 1;
  return iVar2;
}


