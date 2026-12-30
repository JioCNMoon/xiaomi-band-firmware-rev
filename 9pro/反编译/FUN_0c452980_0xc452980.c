// FUN_0c452980 @ 0xc452980  (thumb)

int FUN_0c452980(int *param_1)

{
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  do {
    param_1[1] = (int)unaff_r5;
    unaff_r5 = param_1;
    while( true ) {
      unaff_r6 = (int *)*unaff_r6;
      if (unaff_r6 == (int *)0x0) {
        if (*(int *)(unaff_r4 + 8) != 0) {
          *(int **)(*(int *)(unaff_r4 + 8) + 4) = unaff_r5;
        }
        return unaff_r4;
      }
      param_1 = (int *)FUN_0c452904(unaff_r6);
      if (param_1 == (int *)0x0) {
        FUN_0c0834a4();
        return 0;
      }
      if (unaff_r5 != (int *)0x0) break;
      *(int **)(unaff_r4 + 8) = param_1;
      unaff_r5 = param_1;
    }
    *unaff_r5 = (int)param_1;
  } while( true );
}


