/* sl @ 0xc0c0fe0 */

int sl(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    if (param_2 != 0) {
      if (unaff_r5 == 0) {
        return param_2;
      }
      iVar2 = 0;
      while( true ) {
        iVar1 = func_0x0c0a9e8c(param_1 + 0x44);
        iVar2 = iVar2 + 1;
        if (iVar1 == 0) break;
        if (unaff_r5 == iVar2) {
          return iVar1;
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x4c) != 0) {
    if (unaff_r5 == -1) {
      return *(int *)(param_1 + 0x4c);
    }
    iVar2 = -1;
    do {
      iVar1 = func_0x0c0a9ea0(param_1 + 0x44);
      iVar2 = iVar2 + -1;
      if (iVar1 == 0) {
        return 0;
      }
    } while (unaff_r5 != iVar2);
    return iVar1;
  }
  return 0;
}

