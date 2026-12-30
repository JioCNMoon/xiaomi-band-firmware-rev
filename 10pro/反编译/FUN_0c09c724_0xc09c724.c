// FUN_0c09c724 @ 0xc09c724  (thumb)

void FUN_0c09c724(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c0c7e60();
  iVar2 = func_0x0c0c7ff0(param_1);
  iVar3 = piVar1[0x24];
  if (iVar2 == 0) {
    if ((iVar3 != 0) && (piVar1[0x24] = iVar3 + -1, iVar3 + -1 == 0)) {
      if (0 < *piVar1) {
        func_0x0c0c77b8(piVar1 + 1);
      }
      FUN_0c0ad508(piVar1[0x25]);
      return;
    }
  }
  else if (-1 < iVar3) {
    if (iVar3 == 0) {
      if (*piVar1 < 1) {
        FUN_0c0ad51c(piVar1[0x25]);
        iVar3 = piVar1[0x24];
      }
      else {
        func_0x0c0c7dc0(piVar1 + 1,8,0x1c04f35d);
        FUN_0c0ad51c(piVar1[0x25]);
        iVar3 = piVar1[0x24];
      }
    }
    piVar1[0x24] = iVar3 + 1;
  }
  return;
}


