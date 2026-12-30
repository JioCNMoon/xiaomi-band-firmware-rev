// FUN_0c3bc080 @ 0xc3bc080  (thumb)

void FUN_0c3bc080(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  do {
    param_2 = *(int **)((int)param_2 + param_4 + 4);
    if (param_2 == (int *)0x0) {
LAB_0c3bc078:
      *(undefined4 *)(unaff_r4 + 0x2c) = 0;
      return;
    }
    if (unaff_r4 == *param_2) {
      FUN_0c1d7ece();
      goto LAB_0c3bc078;
    }
    param_4 = *param_1;
  } while( true );
}


