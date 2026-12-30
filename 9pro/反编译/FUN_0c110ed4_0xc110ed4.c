// FUN_0c110ed4 @ 0xc110ed4  (thumb)

void FUN_0c110ed4(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  
  do {
    piVar1 = param_4;
    param_1 = (int *)param_1[1];
    if (param_1 == (int *)0x0) goto LAB_0c110eda;
    param_4 = param_1;
  } while (unaff_r5 != *param_1);
  piVar1[1] = param_1[1];
  FUN_0c07bbb2();
LAB_0c110eda:
  FUN_0c480378(*(undefined4 *)(unaff_r4 + 0xc));
  return;
}


