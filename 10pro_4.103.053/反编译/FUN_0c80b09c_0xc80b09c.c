// FUN_0c80b09c @ 0xc80b09c  (thumb)

int FUN_0c80b09c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam20114170 != 0) {
    if (param_1 == 1) {
      iVar3 = iRam20114170 + 0x74;
    }
    else {
      iVar3 = iRam20114170 + 0x68;
    }
    iVar1 = func_0x0c5961e0(iVar3);
    if (iVar1 != 0) {
      if (param_2 == 0) {
        return iVar1;
      }
      iVar1 = 0;
      while( true ) {
        iVar2 = func_0x0c596278(iVar3);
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


