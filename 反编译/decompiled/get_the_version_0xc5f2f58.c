/* get_the_version @ 0xc5f2f58 */

undefined4 get_the_version(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined1 *unaff_r6;
  undefined4 *unaff_r8;
  
  uVar2 = *unaff_r5;
  *unaff_r8 = param_2;
  func_0x0c2239e8(uVar2);
  iVar1 = func_0x0c223bd8(*unaff_r8,uRam0c5f2f7c,1000,0);
  if (iVar1 != 0) {
    uVar2 = func_0x0c21e208();
    func_0x0c130d74(3,uRam0c5f2f98,uRam0c5f2f6c,uVar2);
  }
  func_0x0c22153c(*unaff_r5,uRam0c5f2f84,uRam0c5f2f80);
  iVar1 = func_0x0c226548(*unaff_r5,uRam0c5f2f78,uRam0c5f2f8c,0);
  if (-1 < iVar1) {
    func_0x0c135d60(uRam0c5f2f90);
    func_0x0c5ed2f0(uRam0c5f2f94);
    uVar2 = *unaff_r5;
    *unaff_r6 = 1;
    iVar1 = func_0x0c21b9f8(uVar2,0);
    if (-1 < iVar1) {
      return 1;
    }
    func_0x0c130d74(3,uRam0c5f2fa4,uRam0c5f2f6c);
    return unaff_r4;
  }
  func_0x0c5ed2f0(uRam0c5f2fa0);
  func_0x0c223a30(*unaff_r8);
  return unaff_r4;
}

