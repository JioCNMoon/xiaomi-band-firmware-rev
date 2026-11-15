/* franc @ 0xc7a312c */

void franc(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = *param_4;
  *param_4 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)(*param_1 + 4))();
  }
  return;
}

