/* vfpv3d16 @ 0xc305aa0 */

undefined4 vfpv3d16(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (*(int *)(unaff_r6 + unaff_r5) == 0) {
    func_0x0c12a864(uRam0c305aec,param_1);
    return 0xfffffffc;
  }
  uVar1 = func_0x0c12c1f4(*(undefined4 *)(unaff_r4 + 4),0,0x10);
  iVar2 = func_0x0c2f0570(*(undefined4 *)(unaff_r6 + unaff_r5),uVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff7;
  }
  return uVar3;
}

