// FUN_0c754bbc @ 0xc754bbc  (thumb)

void FUN_0c754bbc(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 != 0) {
    *param_1 = *param_2;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
    *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)((int)param_2 + 6);
    uVar1 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar1;
    return;
  }
  FUN_0c72c2d4(param_1 + 2);
  *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)((int)param_2 + 10);
  *param_1 = param_2[3];
  return;
}


