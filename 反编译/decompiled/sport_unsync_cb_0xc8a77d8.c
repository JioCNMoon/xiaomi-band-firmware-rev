/* sport_unsync_cb @ 0xc8a77d8 */

void sport_unsync_cb(int param_1)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  do {
    iVar1 = unaff_r4 + -0x1c;
    if (param_1 == 0) {
      if (unaff_r6 == iVar1) {
        *(int *)(unaff_r5 + 0x2a4) = unaff_r6;
        func_0x0c8c9238();
        return;
      }
    }
    else {
      *(int *)(unaff_r4 + -0xc) = param_1;
      func_0x0c6888b8(param_1,*(int *)(unaff_r4 + -8) - param_1);
      if (unaff_r6 == iVar1) {
        *(int *)(unaff_r5 + 0x2a4) = unaff_r6;
        func_0x0c8c9238();
        return;
      }
    }
    param_1 = *(int *)(unaff_r4 + -0x2c);
    unaff_r4 = iVar1;
  } while( true );
}

