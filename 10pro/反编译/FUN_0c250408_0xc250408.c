// FUN_0c250408 @ 0xc250408  (thumb)

void FUN_0c250408(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_4 = param_3;
  if (param_1[3] == 0) {
    *param_1 = (int)param_4;
    param_4[1] = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    param_1[1] = (int)param_4;
  }
  else if (param_2 == 0) {
    iVar2 = *param_1;
    param_4[1] = 0;
    param_4[2] = iVar2;
    *(undefined4 **)(*param_1 + 4) = param_4;
    *param_1 = (int)param_4;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 8);
    param_4[1] = param_2;
    param_4[2] = uVar1;
    if (*(int *)(param_2 + 8) == 0) {
      param_1[1] = (int)param_4;
    }
    else {
      *(undefined4 **)(*(int *)(param_2 + 8) + 4) = param_4;
    }
    *(undefined4 **)(param_2 + 8) = param_4;
  }
  param_1[3] = param_1[3] + 1;
  return;
}


