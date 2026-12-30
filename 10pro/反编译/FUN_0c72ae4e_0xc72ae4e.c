// FUN_0c72ae4e @ 0xc72ae4e  (thumb)

void FUN_0c72ae4e(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *in_r12;
  
  do {
    iVar1 = *(int *)(param_4 + -4);
    if (iVar1 == param_2) {
      *(int *)(param_4 + -4) = param_1;
      *(int *)(param_1 + -4) = param_2;
      return;
    }
    param_4 = iVar1;
  } while (iVar1 != 0);
  if (in_r12[1] == 0) {
    *in_r12 = param_1;
  }
  else {
    *(int *)(in_r12[1] + -4) = param_1;
    *(undefined4 *)(param_1 + -4) = 0;
  }
  in_r12[1] = param_1;
  return;
}


