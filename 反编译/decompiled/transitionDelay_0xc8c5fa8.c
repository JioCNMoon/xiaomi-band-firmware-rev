/* transitionDelay @ 0xc8c5fa8 */

void transitionDelay(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r5;
  
  *param_4 = param_3 << 0xf;
  param_4[1] = param_2;
  param_4[2] = param_3;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar1 = unaff_r4 + 0xd1;
  }
  *unaff_r5 = iVar1;
  return;
}

