/* questiondownsmall @ 0xc7c8002 */

void questiondownsmall(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  int *unaff_r5;
  
  do {
    if (param_1 == 0) {
      if (param_4 <= unaff_r4 + 1) {
        func_0x0c12ab84(uRam0c7c8048);
        return;
      }
    }
    else {
      func_0x0c7c7fc0();
      param_4 = *unaff_r5;
      if (param_4 <= unaff_r4 + 1) {
        func_0x0c12ab84(uRam0c7c8048);
        return;
      }
      param_3 = unaff_r5[1];
    }
    unaff_r4 = unaff_r4 + 1;
    param_1 = *(int *)(param_3 + unaff_r4 * 4);
  } while( true );
}

