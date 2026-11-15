/* Device @ 0xc18403c */

int Device(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
  *unaff_r5 = param_4 + -1;
  *(undefined1 *)(param_4 + -1) = param_2;
  iVar2 = *unaff_r5;
  if (iVar2 - unaff_r6 < 1) {
    iVar1 = -0x6c;
  }
  else {
    *unaff_r5 = iVar2 + -1;
    iVar1 = unaff_r4 + 5;
    *(undefined1 *)(iVar2 + -1) = 2;
  }
  return iVar1;
}

