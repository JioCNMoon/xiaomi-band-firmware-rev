// FUN_0c5c082c @ 0xc5c082c  (thumb)

int FUN_0c5c082c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 1) {
    iVar1 = func_0x0c4c8c50(0x200dcc60);
    if (iVar1 != 0) {
      if (param_2 == 0) {
        return iVar1;
      }
      iVar1 = 0;
      while( true ) {
        iVar2 = func_0x0c4c84f8(0x200dcc60);
        iVar1 = iVar1 + 1;
        if (iVar2 == 0) break;
        if (param_2 == iVar1) {
          return iVar2;
        }
      }
    }
  }
  else {
    iVar1 = func_0x0c4c8c50(0x200dcc54);
    if (iVar1 != 0) {
      if (param_2 == 0) {
        return iVar1;
      }
      iVar1 = 0;
      while( true ) {
        iVar2 = func_0x0c4c84f8(0x200dcc54);
        iVar1 = iVar1 + 1;
        if (iVar2 == 0) break;
        if (param_2 == iVar1) {
          return iVar2;
        }
      }
    }
  }
  return 0;
}


