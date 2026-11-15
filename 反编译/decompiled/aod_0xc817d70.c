/* aod @ 0xc817d70 */

void aod(int param_1)

{
  int unaff_r4;
  code *unaff_r5;
  int unaff_r8;
  
  while( true ) {
    (*unaff_r5)(param_1);
    if (unaff_r4 == unaff_r8) break;
    param_1 = unaff_r4 + -4;
    unaff_r5 = *(code **)(*(int *)(unaff_r4 + -4) + 8);
    unaff_r4 = *(int *)(unaff_r4 + 4);
  }
  return;
}

