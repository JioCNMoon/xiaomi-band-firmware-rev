/* A0000000032660869807010000000000 @ 0xc36a6b0 */

void A0000000032660869807010000000000(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  undefined1 *in_r12;
  
  *in_r12 = *(undefined1 *)(unaff_r4 + 0x10);
  func_0x0c4c89d4(param_2 + 0x15,0,0x21);
  func_0x0c12a910(param_2 + 0x14,0x22,uRam0c36a6f8,0x1d);
  iVar1 = func_0x0c31b124(param_2 + 4,extraout_r1,0,0);
  func_0x0c130d74(6,uRam0c36a700,uRam0c36a6fc,0x1d);
  if (iVar1 != 0) {
    *(int *)(unaff_r5 + 0x68) = iVar1;
  }
  return;
}

