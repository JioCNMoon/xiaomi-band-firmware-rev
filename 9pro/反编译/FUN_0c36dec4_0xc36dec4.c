// FUN_0c36dec4 @ 0xc36dec4  (thumb)

int * FUN_0c36dec4(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int unaff_r4;
  
  do {
    piVar1 = param_4;
    param_4 = (int *)*piVar1;
  } while ((int *)*piVar1 != (int *)0x0);
  if (unaff_r4 == *param_1) {
    *param_1 = (int)piVar1;
  }
  param_1[2] = param_1[2] + -1;
  FUN_0c18761a(param_1[1]);
  FUN_0c46980a(unaff_r4 + 0x10);
  FUN_0c4908d4();
  return piVar1;
}


