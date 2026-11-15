/* Authentication_Complete @ 0xc386818 */

void Authentication_Complete(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar2;
  int unaff_r8;
  
  iVar1 = func_0x0c367470(*(int *)(param_2 + -0xc) + unaff_r4 + 8,unaff_r4 + 0x1b);
  if (iVar1 != 7) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc) + unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c386868,uRam0c386864,uVar2);
  }
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
  return;
}

