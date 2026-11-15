/* dialplate @ 0xc248726 */

void dialplate(int param_1,int param_2)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  do {
    do {
      unaff_r4 = *(int *)(unaff_r4 + 8);
      func_0x0c2504a4(param_1,param_2);
      unaff_r5[5] = unaff_r5[5] + -1;
      param_1 = unaff_r6;
      param_2 = unaff_r4;
    } while (unaff_r4 != 0);
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r5[4] <= unaff_r8) {
        return;
      }
      param_2 = *(int *)(*unaff_r5 + unaff_r8 * 0x10);
      param_1 = *unaff_r5 + unaff_r8 * 0x10;
      unaff_r4 = param_2;
      unaff_r6 = param_1;
    } while (param_2 == 0);
  } while( true );
}

