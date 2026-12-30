// FUN_0c83cd28 @ 0xc83cd28  (thumb)

void FUN_0c83cd28(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  
  do {
    if (param_1 == 0) {
      if (param_3 == 0) {
        (**(code **)(*unaff_r4 + 8))(unaff_r4);
        FUN_0c15ca60(unaff_r4);
      }
      do {
        if (unaff_r5 == unaff_r8) {
          FUN_0c688864();
          if ((unaff_r6 != (int *)0x0) &&
             (iVar1 = unaff_r6[1], unaff_r6[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)(*unaff_r6 + 8))();
            FUN_0c15ca60();
          }
          return;
        }
        unaff_r4 = *(int **)(unaff_r5 + -4);
        unaff_r5 = unaff_r5 + -8;
      } while (unaff_r4 == (int *)0x0);
      param_4 = unaff_r4 + 1;
    }
    param_3 = *param_4;
    *param_4 = param_3 + -1;
    param_1 = 0;
  } while( true );
}


