// FUN_0c988424 @ 0xc988424  (thumb)

void FUN_0c988424(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0ca00358(0x2cdb9d6c);
  if (iVar1 == 1) {
    iVar1 = func_0x0ca013c8(param_2);
    iVar2 = func_0x0ca01068(param_2);
    if (iVar2 == 1) {
      if (*(int *)(iVar1 + 0x34) != 0) {
        func_0x0ca004e0(*(int *)(iVar1 + 0x34),0x20);
        return;
      }
    }
    else if (((iVar2 == 8) || (iVar2 == 3)) && (*(int *)(iVar1 + 0x34) != 0)) {
      func_0x0ca000d8(*(int *)(iVar1 + 0x34),0x20);
      return;
    }
  }
  return;
}


