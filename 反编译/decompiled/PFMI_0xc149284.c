/* PFMI @ 0xc149284 */

undefined4 PFMI(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  if (param_1 * 0x1000 != 1) {
    if (((*(uint *)(unaff_r5 + 0x40) & 3) != 2) && (param_1 * 0x1000 == 2)) {
      return 0xfffffff3;
    }
    if (*(int *)(unaff_r5 + 0x2c) != unaff_r4) {
      iVar1 = func_0x0c149674();
      if (iVar1 != 0) {
        return 0;
      }
      uVar2 = func_0x0c1496b4();
      return uVar2;
    }
    func_0x0c149784(0);
  }
  func_0x0c1241d4(uRam0c1492d4,99,0);
  return 0xfffffffd;
}

