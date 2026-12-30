// FUN_0c1d7dd6 @ 0xc1d7dd6  (thumb)

int FUN_0c1d7dd6(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c434888();
  while( true ) {
    if (iVar2 == 0) {
      return 0x2c62996e;
    }
    cVar1 = *(char *)(param_1 + iVar2);
    if (cVar1 == '.') {
      return iVar2 + 1 + param_1;
    }
    if (cVar1 == '/') {
      return 0x2c62996e;
    }
    if (cVar1 == '\\') break;
    iVar2 = iVar2 + -1;
  }
  return 0x2c62996e;
}


