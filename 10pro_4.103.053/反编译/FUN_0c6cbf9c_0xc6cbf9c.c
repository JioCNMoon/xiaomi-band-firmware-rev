// FUN_0c6cbf9c @ 0xc6cbf9c  (thumb)

uint FUN_0c6cbf9c(void)

{
  int iVar1;
  uint uVar2;
  
  if ((cRam20108efd == '\0') || (iRam20108ecc == 0)) {
    uVar2 = (**(code **)(iRam200eade4 + 0x68))(1);
    if (uVar2 != 0) {
      if (*(int *)(uVar2 + 0x44) == 0) {
        return 0;
      }
      return (uint)(*(short *)(uVar2 + 0x14) == 0);
    }
  }
  else {
    iVar1 = func_0x0c597298();
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = func_0x0c597318();
    if (uVar2 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


