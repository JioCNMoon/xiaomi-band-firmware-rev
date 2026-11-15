//  @ 0xc22ea5c  (thumb)

void FUN_0c22ea5c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200cb8ec;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    if ((*(int *)(param_1 + 0xc) - 1U & 0xff) < 2) {
      iVar1 = func_0x0c23b678();
    }
    else {
      iVar1 = func_0x0c23c2a0();
    }
    iVar1 = *(int *)(iVar1 + 0x3c);
    if (iVar2 <= iVar1) {
      iVar1 = 0;
    }
    iVar2 = func_0x0c237528(iVar1);
    *(bool *)(iVar2 + 8) = *(char *)(iVar2 + 8) == '\0';
    func_0x0c3dceac(0x2c6a4ca4);
    func_0x0c3dceac(0x2c6a4c6c);
    func_0x0c238364(iVar2);
  }
  return;
}


