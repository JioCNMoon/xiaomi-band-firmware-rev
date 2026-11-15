/* set_new_video_fg_cfg @ 0xc97aa24 */

undefined4 set_new_video_fg_cfg(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 in_cr4;
  
  coprocessor_store(9,in_cr4,unaff_r7);
  iVar1 = func_0x0c70fcc8(unaff_r7 + -0x38,param_2,unaff_r7 + -0x24);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r7 + -0x28);
    if (*(int *)(unaff_r7 + -0x28) == 0) {
      iVar1 = iRam0c97aa70;
    }
    func_0x0c130d74(3,uRam0c97aa74,iVar1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + -0x2c);
  }
  return uVar2;
}

