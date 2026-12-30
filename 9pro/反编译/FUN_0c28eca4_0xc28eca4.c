// FUN_0c28eca4 @ 0xc28eca4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c28eca4(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_24 [2];
  
  if (param_4 == 0) {
    FUN_0c06b0e8(3,0x2c6c4f8d,_FUN_0c28eda0,0x2c6c5aa0);
  }
  else {
    if (param_3[5] == 0) {
      return 0;
    }
    iVar1 = FUN_0c28e4b8(param_1,*param_3);
    if (iVar1 != 0) {
      auStack_24[0] = 0;
      switch(*(undefined1 *)(iVar1 + 8)) {
      case 1:
        if (*(char *)(param_4 + 0x10) != '\0') {
          FUN_0c28e548(param_1,*param_2,*param_3,auStack_24);
          *(undefined4 *)(param_4 + 0x28) = auStack_24[0];
          return 0;
        }
        return 0;
      case 2:
        if (*(char *)(param_4 + 0x10) != '\0') {
          FUN_0c28e548(param_1,*param_2,*param_3,auStack_24);
          *(undefined4 *)(param_4 + 0x80) = auStack_24[0];
          return 0;
        }
        return 0;
      default:
        return 0;
      case 4:
        if (*(char *)(param_4 + 0x15) == '\0') {
          return 0;
        }
        iVar1 = *(int *)(*(int *)(param_4 + 0xd0) + 4);
        while( true ) {
          if (*(int *)(param_4 + 0xd0) == iVar1) {
            return 0;
          }
          if ((*(int **)(iVar1 + 0x28) != (int *)0x0) &&
             (iVar2 = **(int **)(iVar1 + 0x28), iVar2 == *param_3)) break;
          iVar1 = *(int *)(iVar1 + 4);
        }
        break;
      case 5:
        if (*(char *)(param_4 + 0x13) == '\0') {
          return 0;
        }
        iVar1 = *(int *)(*(int *)(param_4 + 0x128) + 4);
        while( true ) {
          if (*(int *)(param_4 + 0x128) == iVar1) {
            return 0;
          }
          if ((*(int **)(iVar1 + 0x28) != (int *)0x0) &&
             (iVar2 = **(int **)(iVar1 + 0x28), iVar2 == *param_3)) break;
          iVar1 = *(int *)(iVar1 + 4);
        }
      }
      FUN_0c28e548(param_1,*param_2,iVar2,auStack_24);
      *(undefined4 *)(iVar1 + 8) = auStack_24[0];
      return 0;
    }
    FUN_0c06b0e8(3,0x2c6c4faa,_FUN_0c28eda0,0x2c6c5aa0,*param_3);
  }
  return 0xffffffff;
}


