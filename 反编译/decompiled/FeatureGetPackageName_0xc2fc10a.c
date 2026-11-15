/* FeatureGetPackageName @ 0xc2fc10a */

int FeatureGetPackageName(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  undefined1 in_r12;
  
  uVar4 = *(undefined4 *)(param_3 + 0xc);
  uVar3 = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(unaff_r7 + 0x12) = param_1;
  *(undefined4 *)(unaff_r7 + 0x16) = uVar4;
  *(undefined1 *)(unaff_r7 + 4) = in_r12;
  *(undefined4 *)(unaff_r7 + 0xe) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x1a) = param_2;
  *(undefined1 *)(unaff_r7 + 0xc) = param_4;
  iVar1 = func_0x0c757cc4(unaff_r7 + 4);
  if (iVar1 != 0) {
    iVar2 = func_0x0c3042f8(3);
    if (iVar2 != 0) {
      func_0x0c130d74(3,uRam0c2fc158,uRam0c2fc154,iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}

