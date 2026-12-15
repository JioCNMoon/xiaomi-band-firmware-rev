// FUN_0c2a5c6c @ 0xc2a5c6c  (thumb)

void FUN_0c2a5c6c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    if ((iVar3 != 0) && (iVar1 = param_1[4], 0 < iVar1)) {
      iVar4 = 0;
      while( true ) {
        iVar2 = *(int *)(iVar3 + iVar4 * 0x10);
        if (iVar2 != 0) {
          do {
            iVar1 = *(int *)(iVar2 + 8);
            FUN_0c2ad9f0(iVar3 + iVar4 * 0x10,iVar2,param_1);
            param_1[5] = param_1[5] + -1;
            iVar2 = iVar1;
          } while (iVar1 != 0);
          iVar1 = param_1[4];
        }
        iVar4 = iVar4 + 1;
        if (iVar1 <= iVar4) break;
        iVar3 = *param_1;
      }
    }
    return;
  }
  return;
}


