//  @ 0xc3026ac  (thumb)

int FUN_0c3026ac(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = func_0x0c069dfc(iVar2);
  if (-1 < iVar1) {
    if (*(char *)(iVar2 + 0x20) == -1) {
      iVar1 = -0x18;
    }
    else {
      *(char *)(iVar2 + 0x20) = *(char *)(iVar2 + 0x20) + '\x01';
      iVar1 = 0;
    }
    func_0x0c069e8c(iVar2);
  }
  return iVar1;
}


