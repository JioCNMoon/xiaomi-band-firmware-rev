// FUN_0c110ec0 @ 0xc110ec0  (thumb)

void FUN_0c110ec0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (unaff_r5 == param_3) {
    *(undefined4 *)(unaff_r4 + 8) = param_4;
  }
  else {
    do {
      piVar1 = param_1;
      param_1 = (int *)piVar1[1];
      if (param_1 == (int *)0x0) goto LAB_0c110eda;
    } while (unaff_r5 != *param_1);
    piVar1[1] = param_1[1];
  }
  FUN_0c07bbb2();
LAB_0c110eda:
  FUN_0c480378(*(undefined4 *)(unaff_r4 + 0xc));
  return;
}


