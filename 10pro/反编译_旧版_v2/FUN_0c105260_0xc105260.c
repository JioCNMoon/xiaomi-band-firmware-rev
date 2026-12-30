// FUN_0c105260 @ 0xc105260  (FUN_0c3a2658)

void FUN_0c105260(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x28); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (piVar1 == (int *)param_2) goto LAB_0c105284;
  }
  func_0x0c124180(0x2cb25a00,0x1788,0,param_4,param_4);
LAB_0c105284:
  func_0x0c101db8();
  return;
}


