/* device_model @ 0xc2214c8 */

void device_model(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  
  *(int **)(param_4 + 4) = unaff_r7;
  if (param_1 != unaff_r7) {
    do {
      iVar1 = *param_1;
      *(int *)param_1[1] = iVar1;
      *(int *)(iVar1 + 4) = param_1[1];
      *param_1 = unaff_r6;
      piVar2 = *(int **)(unaff_r4 + 0x13c);
      param_1[1] = (int)piVar2;
      *piVar2 = (int)param_1;
      *(int **)(unaff_r4 + 0x13c) = param_1;
      iVar1 = param_1[2];
      param_1[2] = 0;
      if ((iVar1 != 0) && ((code *)param_1[-1] != (code *)0x0)) {
        (*(code *)param_1[-1])(param_1 + -0x19);
      }
      param_1 = (int *)*unaff_r5;
    } while (param_1 != unaff_r5);
  }
  return;
}

