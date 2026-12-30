// FUN_0c21abf4 @ 0xc21abf4  (thumb)

int FUN_0c21abf4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1[3] + (iVar1 + 0x3fffffff) * 4);
    iVar1 = (iVar1 + -1) * 0x1c;
    if (iVar2 != 0) {
      iVar1 = (iVar1 - LZCOUNT(iVar2)) + 0x20;
    }
  }
  return iVar1;
}


