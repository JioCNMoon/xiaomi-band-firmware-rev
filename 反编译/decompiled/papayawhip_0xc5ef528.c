/* papayawhip @ 0xc5ef528 */

undefined4 papayawhip(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 4) = unaff_r4;
  iVar1 = func_0x0c229750(unaff_r5 << 4,param_2,unaff_r7 + 4);
  if (unaff_r4 <= iVar1) {
    func_0x0c2296a4();
  }
  iVar1 = func_0x0c229750(uRam0c5ef574,unaff_r7 + 0x18,unaff_r7 + 4,1);
  if (-1 < iVar1) {
    func_0x0c2296a4();
  }
  func_0x0c5ed2f0(uRam0c5ef578);
  return 1;
}

