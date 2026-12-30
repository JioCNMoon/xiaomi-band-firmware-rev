// FUN_0c52254c @ 0xc52254c  (thumb)

void FUN_0c52254c(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = func_0x0c4c8210();
  cVar1 = func_0x0c4c8310(param_1);
  if ((iVar3 == 7) || ((iVar3 - 4U & 0xffff) < 2)) {
    if (cVar1 == '\0') {
      if (iRam20118d88 != 0) {
        func_0x0c4c8de8();
        iRam20118d88 = 0;
      }
      (*pcRam200eb6f0)(1);
      bVar2 = FUN_0c3ff490();
      getChartAxis(bVar2 ^ 1);
      FUN_0c9aebec(0x2cbc7848);
      return;
    }
    if ((cVar1 == '\x01') && (iRam20118d88 != 0)) {
      func_0x0c4c8de8();
      iRam20118d88 = 0;
      return;
    }
  }
  return;
}


