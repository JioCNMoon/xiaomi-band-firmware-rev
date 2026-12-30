// FUN_0c6a0f3c @ 0xc6a0f3c  (thumb)

int FUN_0c6a0f3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c36f218(4,0x2ccd0f2d,0x2ccd0f60,(int)cRam2cd5489c,0x2ccd0f2d);
  }
  else {
    iVar1 = FUN_0c6a11c0();
    if (iVar1 != 0) {
      uVar2 = FUN_0c6a1420(param_1);
      iVar3 = param_1 + 0x2dc4;
      FUN_0c6a2a44(iVar3,uVar2);
      FUN_0c6a2a44(iVar3,uVar2);
      iVar3 = FUN_0c6a2af4(iVar3);
      if (iVar3 == *(char *)(param_1 + 0x2dec)) {
        return iVar1;
      }
      FUN_0c36f218(2,0x2ccd0f2d,0x2ccd0f6a,(int)cRam2cd5489a,0x2ccd0f2d,
                   (int)*(char *)(param_1 + 0x2dec),iVar3);
      *(char *)(param_1 + 0x2dec) = (char)iVar3;
      return iVar1;
    }
  }
  return 0;
}


