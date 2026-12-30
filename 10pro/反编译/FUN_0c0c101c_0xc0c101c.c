// FUN_0c0c101c @ 0xc0c101c  (thumb)

int FUN_0c0c101c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int iStack_1c;
  
  iVar3 = param_1 + 0x44;
  iVar1 = FUN_0c0a9e18(iVar3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = 0;
  do {
    while (iVar2 = func_0x0c0c7d30(iVar1 + 8,0x5a,&iStack_20), iVar2 == 1) {
      if (iVar4 < *(int *)(iStack_20 + 0xc)) {
        iVar4 = *(int *)(iStack_20 + 0xc);
      }
      iVar1 = FUN_0c0a9e38(iVar3,iVar1);
      if (iVar1 == 0) {
        return iVar4;
      }
    }
    iStack_1c = func_0x0c0c7f18(param_1,0,0x5a);
    if (iVar4 < *(int *)(iStack_1c + 0xc)) {
      iVar4 = *(int *)(iStack_1c + 0xc);
    }
    iVar1 = FUN_0c0a9e38(iVar3,iVar1);
  } while (iVar1 != 0);
  return iVar4;
}


