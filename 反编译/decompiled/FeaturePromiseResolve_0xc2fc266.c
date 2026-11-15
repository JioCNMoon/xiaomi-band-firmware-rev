/* FeaturePromiseResolve @ 0xc2fc266 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FeaturePromiseResolve(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c1241d4(_DAT_0c2fc278,0x45,0);
  cVar1 = *(char *)(unaff_r5 + unaff_r7);
  *(short *)(extraout_r1 * 2) = (short)cVar1;
  if (cVar1 == 0) {
    return 7;
  }
  iVar2 = func_0x0c757df4((int)cVar1,extraout_r1,0,0,in_r3);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = func_0x0c3042f8(3);
  if (iVar3 != 0) {
    func_0x0c130d74(3,uRam0c2fc2b4,uRam0c2fc2b0,iVar2);
  }
  return 1;
}

