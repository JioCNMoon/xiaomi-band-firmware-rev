// FUN_0c548374 @ 0xc548374  (thumb)

int FUN_0c548374(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x62) == '\0') {
    if (*(char *)(param_1 + 0x21) != '\0') {
      return param_1 + 0x21;
    }
    iVar5 = param_1 + 0xa3;
    iVar2 = FUN_0c543448();
    sVar1 = *(short *)(iVar2 + 0x198c);
    if (sVar1 != 0) {
      iVar4 = iVar2 + 0x198e;
      iVar3 = func_0x0c4c9518(iVar4,iVar5);
      if (iVar3 != 0) {
        if (sVar1 == 1) goto LAB_0c548412;
        iVar4 = iVar2 + 0x19f0;
        iVar3 = func_0x0c4c9518(iVar4,iVar5);
        if (iVar3 != 0) {
          if (sVar1 == 2) goto LAB_0c548412;
          iVar4 = iVar2 + 0x1a52;
          iVar3 = func_0x0c4c9518(iVar4,iVar5);
          if (iVar3 != 0) {
            if (sVar1 == 3) goto LAB_0c548412;
            iVar4 = iVar2 + 0x1ab4;
            iVar3 = func_0x0c4c9518(iVar4,iVar5);
            if (iVar3 != 0) {
              if (sVar1 == 4) goto LAB_0c548412;
              iVar4 = iVar2 + 0x1b16;
              iVar2 = func_0x0c4c9518(iVar4,iVar5);
              if (iVar2 != 0) goto LAB_0c548412;
            }
          }
        }
      }
      FUN_0c130ab8(param_1 + 0x62,iVar4 + 0x21,0x41);
    }
  }
LAB_0c548412:
  return param_1 + 0x62;
}


