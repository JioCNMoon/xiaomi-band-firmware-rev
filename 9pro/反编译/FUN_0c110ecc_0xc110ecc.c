// FUN_0c110ecc @ 0xc110ecc  (thumb)

void FUN_0c110ecc(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  
  do {
    piVar1 = param_1;
    if (unaff_r5 == *piVar1) {
      param_4[1] = piVar1[1];
      FUN_0c07bbb2();
      break;
    }
    param_1 = (int *)piVar1[1];
    param_4 = piVar1;
  } while ((int *)piVar1[1] != (int *)0x0);
  FUN_0c480378(*(undefined4 *)(unaff_r4 + 0xc));
  return;
}


