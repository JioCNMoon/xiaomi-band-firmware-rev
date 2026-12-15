// FUN_0c61be30 @ 0xc61be30  (thumb)

int FUN_0c61be30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c61b640();
  if (iVar1 == -1) {
    return -1;
  }
  iVar1 = FUN_0ca2661c();
  if (cRam20105915 == '\0') {
    cRam20105915 = '\x01';
    uRam200d8a5c = 0xffffffff;
  }
  if (param_1 != 0) {
    return -1;
  }
  if (cRam20105914 == '\0') {
    iVar2 = FUN_0ca57fd4(0x1c);
    if (iVar2 == 0) {
      cRam20105914 = '\x01';
      iRam20105910 = 0;
    }
    else {
      iVar3 = FUN_0ca457f4(iVar2,0);
      if (iVar3 == 0) {
        cRam20105914 = '\x01';
        iRam20105910 = iVar2;
        goto LAB_0c61be66;
      }
      FUN_0ca57f88(iVar2);
      cRam20105914 = '\x01';
      iRam20105910 = 0;
    }
LAB_0c61be7a:
    uRam200d8a5c = 0xffffffff;
    if (iRam20105910 == 0) goto LAB_0c61be86;
  }
  else {
    if (iRam20105910 == 0) goto LAB_0c61be7a;
LAB_0c61be66:
    FUN_0ca4584c(iRam20105910);
    uRam200d8a5c = 0xffffffff;
    if (cRam20105914 != '\0') goto LAB_0c61be7a;
    iVar2 = FUN_0ca57fd4(0x1c);
    if (iVar2 == 0) {
      cRam20105914 = '\x01';
      iRam20105910 = iVar2;
      goto LAB_0c61be86;
    }
    iVar3 = FUN_0ca457f4(iVar2,0);
    if (iVar3 != 0) {
      FUN_0ca57f88(iVar2);
      cRam20105914 = '\x01';
      iRam20105910 = 0;
      goto LAB_0c61be86;
    }
    cRam20105914 = '\x01';
    iRam20105910 = iVar2;
  }
  FUN_0ca458a8(iRam20105910);
LAB_0c61be86:
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}


