// FUN_0ca427f4 @ 0xca427f4  (thumb)

int FUN_0ca427f4(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int in_r12;
  
  if (param_2 == 0) {
    return 0;
  }
  while( true ) {
    iVar2 = *param_1;
    if (iVar2 == 0x7fffffff) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      in_r12 = 1;
      if (bVar1) {
        in_r12 = 0;
        *param_1 = *(int *)(iRam200b8060 + 0x34);
      }
    }
    if (iVar2 == 0x7fffffff && in_r12 == 0) break;
    iVar2 = FUN_0ca67ca8(param_1);
    if (-1 < iVar2) goto LAB_0ca4281c;
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
  }
  iVar2 = 0;
LAB_0ca4281c:
  param_1[4] = param_2;
  return iVar2;
}


