// FUN_0c3400e0 @ 0xc3400e0  (thumb)

void FUN_0c3400e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iRam200d549c = iRam200d549c + 1;
  if (0 < iRam200ad0d0) {
    iVar2 = 0;
    while (param_2 != iVar2) {
      iVar1 = FUN_0c2ff0fc(iRam200ad0d0,param_1 + iVar2,param_2 - iVar2);
      if (iVar1 < 0) {
        if (iVar1 != -0xb) {
          return;
        }
        FUN_0c06e82c(1000);
      }
      else {
        iVar2 = iVar2 + iVar1;
      }
    }
  }
  return;
}


