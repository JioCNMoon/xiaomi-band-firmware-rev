// FUN_0ca7baa0 @ 0xca7baa0  (thumb)

int FUN_0ca7baa0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(param_2 + 100) != 0) {
    if (((*param_1 < 0) && (iVar3 = FUN_0ca71f14(param_1,0), iVar3 != 0)) ||
       (uVar2 = FUN_0ca71b00(param_1), (uint)(*(int *)(param_2 + 0x58) * 2) < uVar2)) {
      iVar3 = -0x4f80;
    }
    else {
      iVar3 = (**(code **)(param_2 + 100))(param_1);
      if (iVar3 == 0) {
        param_2 = param_2 + 4;
        while( true ) {
          if (-1 < *param_1) {
            iVar3 = FUN_0ca71e74(param_1,param_2);
            goto joined_r0x0ca7baf6;
          }
          iVar3 = FUN_0ca71f14(param_1,0);
          if (iVar3 == 0) break;
          iVar3 = FUN_0ca7235c(param_1,param_1,param_2);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        while( true ) {
          iVar3 = FUN_0ca71e74(param_1,param_2);
joined_r0x0ca7baf6:
          if (iVar3 < 0) break;
          iVar3 = FUN_0ca720a4(param_1,param_1,param_2);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        return 0;
      }
    }
    return iVar3;
  }
  piVar4 = (int *)(param_2 + 4);
  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 != 0) {
    piVar1 = (int *)(*(int *)(param_2 + 0xc) + iVar3 * 4);
    do {
      piVar1 = piVar1 + -1;
      if (*piVar1 != 0) {
        if (*piVar4 < 0) {
          return -10;
        }
        break;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = FUN_0ca72a5c(0,param_1,param_1,piVar4,param_4);
  while( true ) {
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = param_1[1];
    if (iVar3 == 0) break;
    piVar1 = (int *)(param_1[2] + iVar3 * 4);
    while (piVar1 = piVar1 + -1, *piVar1 == 0) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) goto LAB_0ca72fd0;
    }
    if (-1 < *param_1) break;
    iVar3 = FUN_0ca72194(param_1,param_1,piVar4,1);
  }
LAB_0ca72fd0:
  do {
    iVar3 = FUN_0ca71e74(param_1,piVar4);
    if (iVar3 < 0) {
      return 0;
    }
    iVar3 = FUN_0ca72194(param_1,param_1,piVar4,0xffffffff);
  } while (iVar3 == 0);
  return iVar3;
}


