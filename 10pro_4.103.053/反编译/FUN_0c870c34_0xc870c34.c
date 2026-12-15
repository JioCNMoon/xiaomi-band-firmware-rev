// FUN_0c870c34 @ 0xc870c34  (thumb)

/* WARNING: Possible PIC construction at 0x0c870c40: Changing call to branch */

void FUN_0c870c34(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    param_1[1] = 0;
    piVar1 = param_1;
  }
  (*(code *)0x1c066089)(piVar1,param_2,param_3,param_4);
  return;
}


