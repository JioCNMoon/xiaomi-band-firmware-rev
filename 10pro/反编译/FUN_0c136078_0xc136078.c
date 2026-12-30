// FUN_0c136078 @ 0xc136078  (thumb)

void FUN_0c136078(int *param_1,int param_2)

{
  int *piVar1;
  
  param_1[2] = param_1[2] + *(int *)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = 0;
  do {
    piVar1 = param_1;
    param_1 = (int *)*piVar1;
  } while (param_1 != (int *)0x0);
  *piVar1 = param_2;
  return;
}


