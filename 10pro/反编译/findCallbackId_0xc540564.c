// findCallbackId @ 0xc540564  (FUN_0c3a2658)

uint findCallbackId(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c4c8090();
  iVar1 = func_0x0c4c9448(param_1,0,0x14);
  func_0x0c53eb5c();
  iVar2 = func_0x0c53f500();
  if (iVar2 == 0) {
    iVar1 = 100;
  }
  else {
    iVar1 = iVar2 * (iVar1 + 0x70) + 100;
  }
  iVar2 = func_0x0c4c9448(param_1,0,0x11);
  return iVar2 + iVar1 & ~(iVar2 + iVar1 >> 0x1f);
}


