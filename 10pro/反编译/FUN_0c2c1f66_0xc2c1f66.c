// FUN_0c2c1f66 @ 0xc2c1f66  (thumb)

undefined4 FUN_0c2c1f66(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[1] != 1) {
    uVar2 = FUN_0c2bde3c(param_1,0x2cb4f840,param_3,param_1[1],param_4);
    return uVar2;
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    if (*param_1 == 0) {
      iVar1 = FUN_0c2c1e9c();
    }
    else {
      iVar1 = FUN_0c2bde3c(param_1,0x2cb4f770,param_3,*param_1,param_4);
    }
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(*param_1 + 0xc) = param_2;
    *(int *)(*param_1 + 0x10) = param_3;
    *(int **)(*(int *)*param_1 + 0x8c) = param_1;
    *(undefined **)(*(int *)*param_1 + 0x88) = &UNK_0c37eb59;
    uVar2 = FUN_0c2be81c(param_1,&UNK_0c38030d,param_1);
    return uVar2;
  }
  uVar2 = FUN_0c2bde3c(param_1,0x2cb4f80c,param_3,1,param_4);
  return uVar2;
}


