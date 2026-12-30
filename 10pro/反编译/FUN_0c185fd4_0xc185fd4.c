// FUN_0c185fd4 @ 0xc185fd4  (thumb)

int FUN_0c185fd4(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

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
  iVar2 = FUN_0c1859f8(0,param_1,param_2,param_3,param_4);
  while( true ) {
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = param_1[1];
    if (iVar2 == 0) break;
    piVar1 = (int *)(param_1[2] + iVar2 * 4);
    while (piVar1 = piVar1 + -1, *piVar1 == 0) {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) goto LAB_0c186050;
    }
    if (-1 < *param_1) break;
    iVar2 = FUN_0c1850f4(param_1,param_1,param_3,1);
  }
LAB_0c186050:
  do {
    iVar2 = FUN_0c184db4(param_1,param_3);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = FUN_0c1850f4(param_1,param_1,param_3,0xffffffff);
  } while (iVar2 == 0);
  return iVar2;
}


