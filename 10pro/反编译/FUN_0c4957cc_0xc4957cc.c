// FUN_0c4957cc @ 0xc4957cc  (thumb)

void FUN_0c4957cc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam20112364;
  if ((iRam20112368 != 0) && (iVar1 = FUN_0c9aead0(), iVar2 = iRam20112364, iVar1 == 0)) {
    iVar2 = 0;
  }
  iRam20112364 = iVar2;
  if ((cRam2010fe36 != '\0') && (iVar1 = FUN_0c9b30f4(), iVar1 != 0)) {
    iVar2 = 1;
  }
  iRam200d2934 = iVar2;
  if (iRam20112398 == 0) {
    uVar3 = 0x2cbaab78;
  }
  else if (*(int *)(iRam20112398 + (iVar2 + 2) * 4) == 0) {
    uVar3 = 0x2cbaab80;
  }
  else {
    iVar1 = FUN_0c408c60();
    if (iVar1 != 0) {
      FUN_0c99f54c(iVar1,1);
      FUN_0c130d20(6,0x2cbaab9c,0x2cbaab90,0x2cd249c8,iRam20112364,iVar2,iRam200d2934);
      return;
    }
    uVar3 = 0x2cbb93a8;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd249c8,uVar3);
  return;
}


