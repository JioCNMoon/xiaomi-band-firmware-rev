// FUN_0c042040 @ 0xc042040  (FUN_0c3a2658)

int FUN_0c042040(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
      undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == (int *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = func_0x0c041a7c(param_1,param_2,*param_6,param_6[1],*param_7,param_7[1]);
    if (iVar1 == 0) {
      if ((*param_3 == 0x18001702) && (param_3[4] != 0)) {
        *(undefined4 *)param_3[0xe] = *param_7;
        *(undefined4 *)(param_3[0xe] + 4) = param_7[1];
      }
      *param_6 = *(undefined4 *)param_3[0xf];
      param_6[1] = *(undefined4 *)(param_3[0xf] + 4);
      *param_7 = *(undefined4 *)param_3[0xe];
      param_7[1] = *(undefined4 *)(param_3[0xe] + 4);
      iVar2 = param_3[0xe];
      *(int *)(param_3[0xf] + 0x18) = iVar2;
      *(int *)(iVar2 + 0x1c) = param_3[0xf];
    }
  }
  return iVar1;
}


