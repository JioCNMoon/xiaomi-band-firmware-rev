// FUN_0c2e9f68 @ 0xc2e9f68  (thumb)

void FUN_0c2e9f68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb52d08,0x2ccfe6b0);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x254) = param_2;
    if (*(char *)(param_1 + 0x24c) == -1) {
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb52d24,0x2ccfe6b0);
      }
      *(int *)(param_1 + 0xc4) = param_1;
      FUN_0c21b874(param_1 + 0xc4,&UNK_0c3a9909);
      *(int *)(param_1 + 0x188) = param_1;
      FUN_0c21b874(param_1 + 0x188,&UNK_0c3a9909);
      return;
    }
    iVar1 = FUN_0c21b98c(*(char *)(param_1 + 0x24c) * 0xc4 + 0xc4 + param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c21b98c(param_1);
      if (iVar1 == 0) {
        FUN_0c2e9b6c(param_1);
        *(int *)param_1 = param_1;
        FUN_0c21b874(param_1,&UNK_0c3a9909);
      }
      else {
        iVar1 = FUN_0c3042a4(3);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb52d60,0x2ccfe688);
        }
      }
      iVar2 = (int)*(char *)(param_1 + 0x24c);
      iVar1 = iVar2 * 0xc4 + param_1;
      *(int *)(iVar1 + 0xc4) = param_1;
      FUN_0c21b874(iVar2 * 0xc4 + 0xc4 + param_1,&UNK_0c3a9909,iVar1,iVar2,param_4);
    }
    else {
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb52d40,0x2ccfe6b0);
        return;
      }
    }
  }
  return;
}


