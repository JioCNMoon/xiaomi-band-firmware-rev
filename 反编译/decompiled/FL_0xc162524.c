/* FL @ 0xc162524 */

void FL(undefined1 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  byte bVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 unaff_r6;
  undefined1 unaff_r7;
  
  bVar1 = *(byte *)((int)param_1 * 2);
  while( true ) {
    *(undefined1 *)(unaff_r4 + -1) = param_4;
    *(undefined1 *)(unaff_r4 + -4) = unaff_r7;
    *(undefined1 *)(unaff_r4 + -3) = unaff_r6;
    *(undefined1 *)(unaff_r4 + -2) = unaff_r5;
    if (param_3 <= (int)(unaff_r4 - (uint)bVar1)) break;
    param_4 = *param_1;
    unaff_r7 = param_1[1];
    unaff_r6 = param_1[2];
    unaff_r5 = param_1[3];
    param_1 = param_1 + 4;
    unaff_r4 = unaff_r4 + 4;
  }
  return;
}

