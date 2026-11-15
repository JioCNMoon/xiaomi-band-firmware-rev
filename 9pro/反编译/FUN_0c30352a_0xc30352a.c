//  @ 0xc30352a  (thumb)

int FUN_0c30352a(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = func_0x0c069dfc(iVar2);
  if (-1 < iVar1) {
    if (*(byte *)(iVar2 + 0x20) < 2) {
      func_0x0c069e8c(iVar2);
      func_0x0c069d9c(iVar2);
      func_0x0c0707a4(iVar2);
    }
    else {
      *(byte *)(iVar2 + 0x20) = *(byte *)(iVar2 + 0x20) - 1;
      func_0x0c069e8c(iVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}


