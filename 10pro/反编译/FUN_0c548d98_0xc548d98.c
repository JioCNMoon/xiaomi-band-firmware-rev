// FUN_0c548d98 @ 0xc548d98  (thumb)

undefined4 FUN_0c548d98(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 < 1) {
    return 0xffffffff;
  }
  if (iRam20119f0c == 0) {
    return 0xffffffff;
  }
  if (*(short *)(iRam20119f0c + 10) == 0) {
    return 0xffffffff;
  }
  if (cRam200da1b8 == '\0') {
    FUN_0c12a8bc(param_1,param_2,0x2cbd1490);
    cRam200da1b8 = 1;
    return 0xffffffff;
  }
  iVar2 = FUN_0c543448();
  iVar2 = *(int *)(iVar2 + 4);
  if (*(char *)(iVar2 + 0x62) != '\0') {
    iVar2 = iVar2 + 0x62;
    goto LAB_0c548dda;
  }
  if (*(char *)(iVar2 + 0x21) != '\0') {
    iVar2 = iVar2 + 0x21;
    goto LAB_0c548dda;
  }
  iVar5 = iVar2 + 0xa3;
  iVar3 = FUN_0c543448();
  sVar1 = *(short *)(iVar3 + 0x198c);
  if (sVar1 != 0) {
    iVar6 = iVar3 + 0x198e;
    iVar4 = func_0x0c4c9518(iVar6,iVar5);
    if (iVar4 == 0) {
LAB_0c548eb6:
      iVar2 = iVar2 + 0x62;
      FUN_0c130ab8(iVar2,iVar6 + 0x21,0x41);
      goto LAB_0c548dda;
    }
    if (sVar1 != 1) {
      iVar6 = iVar3 + 0x19f0;
      iVar4 = func_0x0c4c9518(iVar6,iVar5);
      if (iVar4 == 0) goto LAB_0c548eb6;
      if (sVar1 != 2) {
        iVar6 = iVar3 + 0x1a52;
        iVar4 = func_0x0c4c9518(iVar6,iVar5);
        if (iVar4 == 0) goto LAB_0c548eb6;
        if (sVar1 != 3) {
          iVar6 = iVar3 + 0x1ab4;
          iVar4 = func_0x0c4c9518(iVar6,iVar5);
          if (iVar4 == 0) goto LAB_0c548eb6;
          if (sVar1 != 4) {
            iVar6 = iVar3 + 0x1b16;
            iVar3 = func_0x0c4c9518(iVar6,iVar5);
            if (iVar3 == 0) goto LAB_0c548eb6;
          }
        }
      }
    }
  }
  iVar2 = iVar2 + 0x62;
LAB_0c548dda:
  FUN_0c12a8bc(param_1,param_2,0x2cbd1480,iVar2,iRam20119f0c + 0x20c,iRam20119f0c + 0x22c);
  return 0xffffffff;
}


