// FUN_0c110ebc @ 0xc110ebc  (thumb)

void FUN_0c110ebc(int *param_1)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (unaff_r5 == *param_1) {
    *(int *)(unaff_r4 + 8) = param_1[1];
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


