/* implemented @ 0xc0d2884 */

int implemented(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined1 unaff_r5;
  int *unaff_r6;
  
  *(undefined4 **)(param_1 + 0x10) = unaff_r4;
  iVar1 = func_0x0c0d26e4(*(undefined4 *)(param_1 + 0x600),*param_2,*unaff_r4,param_1 + 0x598);
  if (iVar1 != 0) {
    func_0x0c0d85e8(2,iVar1,0x6c9);
  }
  *(undefined1 *)(*unaff_r6 + 0x631) = unaff_r5;
  if (iVar1 != 0) {
    func_0x0c0d85e8(2,iVar1,0xd33);
  }
  return iVar1;
}

