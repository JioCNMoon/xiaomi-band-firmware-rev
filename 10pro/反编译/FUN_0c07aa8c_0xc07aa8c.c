// FUN_0c07aa8c @ 0xc07aa8c  (thumb)

int FUN_0c07aa8c(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = func_0x0c0c7f18(param_1,0,0x27);
  if (cVar1 != '\x01') {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      iVar2 = -*(int *)(iVar2 + 0x20);
    }
    return iVar2;
  }
  iVar2 = FUN_0c079e74(param_1);
  return iVar2;
}


