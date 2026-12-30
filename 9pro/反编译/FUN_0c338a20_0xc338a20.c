// FUN_0c338a20 @ 0xc338a20  (thumb)

int FUN_0c338a20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (iRam200ad0d0 < 1) {
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    while (param_2 != iVar2) {
      iVar1 = FUN_0c2ff458(iRam200ad0d0,param_1 + iVar2,param_2 - iVar2);
      if (iVar1 < 0) {
        if (iVar1 != -0xb) {
          return iVar1;
        }
        FUN_0c06e82c(1000);
      }
      else {
        iVar2 = iVar2 + iVar1;
      }
    }
  }
  return iVar2;
}


