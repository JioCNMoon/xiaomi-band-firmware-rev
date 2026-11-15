/* fontStyle @ 0xc9d0e78 */

undefined4 fontStyle(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  *unaff_r4 = param_2;
  iVar1 = func_0x0c9d0944();
  *unaff_r6 = iVar1;
  if (iVar1 == 0) {
    iVar1 = func_0x0c9d09e4();
    *unaff_r6 = iVar1;
    if (iVar1 == 0) {
      func_0x0c130d74(3,uRam0c9d0ec4,uRam0c9d0ec0,uRam0c9d0ebc);
      return 0xffffffff;
    }
  }
  return *(undefined4 *)(unaff_r5 + 8);
}

