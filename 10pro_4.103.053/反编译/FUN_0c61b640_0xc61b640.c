// FUN_0c61b640 @ 0xc61b640  (thumb)

undefined4 FUN_0c61b640(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam20105915 == '\0') {
    cRam20105915 = '\x01';
    uRam200d8a5c = 0xffffffff;
  }
  if (param_1 != 0) {
    return 0xffffffff;
  }
  if (cRam20105914 == '\0') {
    iVar2 = FUN_0ca57fd4(0x1c);
    if (iVar2 == 0) {
      iRam20105910 = 0;
      cRam20105914 = 1;
      return uRam200d8a5c;
    }
    iVar3 = FUN_0ca457f4(iVar2,0);
    if (iVar3 != 0) {
      FUN_0ca57f88(iVar2);
      iRam20105910 = 0;
      cRam20105914 = 1;
      return uRam200d8a5c;
    }
    cRam20105914 = '\x01';
    iRam20105910 = iVar2;
  }
  else if (iRam20105910 == 0) {
    return uRam200d8a5c;
  }
  FUN_0ca4584c(iRam20105910);
  uVar1 = uRam200d8a5c;
  if (cRam20105914 == '\0') {
    iVar2 = FUN_0ca57fd4(0x1c);
    if (iVar2 == 0) {
      iRam20105910 = iVar2;
      cRam20105914 = 1;
      return uVar1;
    }
    iVar3 = FUN_0ca457f4(iVar2,0);
    if (iVar3 != 0) {
      FUN_0ca57f88(iVar2);
      iRam20105910 = 0;
      cRam20105914 = 1;
      return uVar1;
    }
    cRam20105914 = '\x01';
    iRam20105910 = iVar2;
  }
  else if (iRam20105910 == 0) {
    return uRam200d8a5c;
  }
  FUN_0ca458a8(iRam20105910);
  return uVar1;
}


