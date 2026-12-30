// FUN_0c474846 @ 0xc474846  (thumb)

undefined4 FUN_0c474846(int *param_1,int param_2)

{
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (param_1 == (int *)param_2) break;
    param_1 = (int *)*param_1;
  }
  return 1;
}


