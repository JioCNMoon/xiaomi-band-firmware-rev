// FUN_0c78c280 @ 0xc78c280  (thumb)

int FUN_0c78c280(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc94abc,0x2cc946f0,0x2cde0528);
    iVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    cVar1 = *(char *)(param_1 + 0x10);
    if (((cRam2010f8cc == '\0') || (iRam2010f8d0 != iVar3)) ||
       (iVar2 = iRam2010f8d4, cRam2010f8cd != cVar1)) {
      if (iRam2010f8d4 != 0) {
        func_0x0c596b38();
        iRam2010f8d4 = 0;
      }
      iRam2010f8d4 = FUN_0c78bf7c(param_1);
      cRam2010f8cc = '\x01';
      iVar2 = iRam2010f8d4;
      cRam2010f8cd = cVar1;
      iRam2010f8d0 = iVar3;
    }
  }
  return iVar2;
}


