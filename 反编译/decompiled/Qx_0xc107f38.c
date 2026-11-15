/* Qx @ 0xc107f38 */

undefined4 Qx(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r5 + 0x54) = unaff_r4;
  *(undefined4 *)(param_4 + 0x58) = unaff_r4;
  *(int *)(unaff_r7 + 0x50) = param_1;
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    func_0x0c1241d4(uRam0c107f80,0xfa,0,param_4,param_4);
  }
  else {
    iVar1 = func_0x0c139090(0x58);
    if (iVar1 != 0) {
      func_0x0c4c8e04(iVar1,iVar2,0x58);
      *(int *)(param_2 + 0x14) = iVar1;
      return 0;
    }
  }
  func_0x0c130d74(3,uRam0c107f88,uRam0c107f84);
  return 0xfffffff4;
}

