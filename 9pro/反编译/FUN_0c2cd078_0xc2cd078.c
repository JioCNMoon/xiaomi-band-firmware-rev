// FUN_0c2cd078 @ 0xc2cd078  (thumb)

void FUN_0c2cd078(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 1) {
    iVar1 = iRam200a1e8c;
    for (iVar2 = 0; (iVar1 != 0 && (param_2 != iVar2)); iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(iVar1 + iRam200a1e84);
    }
  }
  else {
    iVar1 = iRam200a28b4;
    for (iVar2 = 0; (iVar1 != 0 && (iVar2 != param_2)); iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(iVar1 + iRam200a28ac);
    }
  }
  return;
}


