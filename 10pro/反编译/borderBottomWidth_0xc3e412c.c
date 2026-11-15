// borderBottomWidth @ 0xc3e412c  (FUN_0c3a2658)

void borderBottomWidth(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (iRam2010bcfc == 0) {
    func_0x0c130d20(3,0x2cb7d030,0x2cb7ffb0);
    return;
  }
  func_0x0c130d20(3,0x2cb80000,0x2cb7ffb0,*(undefined1 *)(param_1 + 4));
  if (*(char *)(param_1 + 4) == '\0') {
    iVar1 = *(int *)(iRam2010bcfc + 0x74);
    puVar2 = (undefined4 *)(iRam2010bcfc + 0x74);
  }
  else {
    if (*(char *)(param_1 + 4) != '\x01') {
      func_0x0c130d20(3,0x2cb7d03c,0x2cb7ffb0);
      return;
    }
    iVar1 = *(int *)(iRam2010bcfc + 0x78);
    puVar2 = (undefined4 *)(iRam2010bcfc + 0x78);
  }
  if ((iVar1 < 1) || (iVar1 = func_0x0c0f9e48(), -1 < iVar1)) {
    *puVar2 = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb7d048,0x2cb7ffb0,*puVar2,iRam2010bcfc);
  }
  return;
}


