//  @ 0xc047ec6  (thumb)

int FUN_0c047ec6(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar1 = func_0x0c069dfc(iVar2 + 0x14);
  if (-1 < iVar1) {
    if (*(char *)(iVar2 + 0x11) != '\0') {
      *(char *)(iVar2 + 0x11) = *(char *)(iVar2 + 0x11) + -1;
    }
    func_0x0c069e8c(iVar2 + 0x14);
    iVar1 = 0;
  }
  return iVar1;
}


