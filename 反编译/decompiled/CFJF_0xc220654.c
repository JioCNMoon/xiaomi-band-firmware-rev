/* CFJF @ 0xc220654 */

void CFJF(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xac) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x60) = unaff_r5;
  if ((*(int *)(unaff_r6 + 0x238) == param_2) &&
     ((iVar1 = func_0x0c21c5c8(uRam0c2206a0,1), -1 < iVar1 ||
      (iVar1 = func_0x0c21c5c8(uRam0c2206a4,1), -1 < iVar1)))) {
    *(int *)(unaff_r6 + 0x238) = iVar1;
  }
  func_0x0c21c1bc(unaff_r4 + 0x74,uRam0c22069c,0xffffffff);
  return;
}

