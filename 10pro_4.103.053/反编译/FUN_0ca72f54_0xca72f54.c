// FUN_0ca72f54 @ 0xca72f54  (thumb)

int FUN_0ca72f54(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_3[1];
  if (iVar2 != 0) {
    piVar1 = (int *)(param_3[2] + iVar2 * 4);
    do {
      piVar1 = piVar1 + -1;
      if (*piVar1 != 0) {
        if (*param_3 < 0) {
          return -10;
        }
        break;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = FUN_0ca72a5c(0,param_1,param_2,param_3,param_4);
  while( true ) {
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = param_1[1];
    if (iVar2 == 0) break;
    piVar1 = (int *)(param_1[2] + iVar2 * 4);
    while (piVar1 = piVar1 + -1, *piVar1 == 0) {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) goto LAB_0ca72fd0;
    }
    if (-1 < *param_1) break;
    iVar2 = FUN_0ca72194(param_1,param_1,param_3,1);
  }
LAB_0ca72fd0:
  do {
    iVar2 = FUN_0ca71e74(param_1,param_3);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = FUN_0ca72194(param_1,param_1,param_3,0xffffffff);
  } while (iVar2 == 0);
  return iVar2;
}


