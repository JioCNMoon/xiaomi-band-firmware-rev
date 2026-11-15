/* resample_en @ 0xc656504 */

undefined4 resample_en(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  func_0x0c12991c(unaff_r7 + 4);
  func_0x0c1298f8(unaff_r7 + 4,*unaff_r5);
  iVar1 = func_0x0c129a64();
  if (iVar1 != 0) {
    return 0xf8;
  }
  func_0x0c129aa8(*unaff_r8,unaff_r5 + 1);
  *unaff_r4 = unaff_r8;
  return 0;
}

