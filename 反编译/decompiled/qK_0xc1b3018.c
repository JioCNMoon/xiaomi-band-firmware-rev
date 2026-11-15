/* qK @ 0xc1b3018 */

void qK(undefined2 param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  code *unaff_r8;
  int unaff_r9;
  
  *(undefined2 *)(unaff_r7 + 0x1e) = param_1;
  do {
    unaff_r4 = unaff_r4 + 1;
    iVar1 = unaff_r5;
    if ((int)param_3 <= unaff_r4) {
      return;
    }
    while( true ) {
      unaff_r5 = iVar1 + 8;
      if (*(uint *)(iVar1 + 0xc) < 0xfffffffe) break;
      (*unaff_r8)();
      param_3 = (uint)*(byte *)(unaff_r9 + 5);
      unaff_r4 = unaff_r4 + 1;
      iVar1 = unaff_r5;
      if ((int)param_3 <= unaff_r4) {
        return;
      }
    }
  } while( true );
}

