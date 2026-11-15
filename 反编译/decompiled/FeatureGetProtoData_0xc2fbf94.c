/* FeatureGetProtoData @ 0xc2fbf94 */

int FeatureGetProtoData(undefined1 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 unaff_r4;
  int unaff_r7;
  undefined2 in_r12;
  undefined1 in_lr;
  
  *(undefined2 *)(unaff_r7 + 0x1c) = param_4;
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(unaff_r7 + 0x12) = param_1;
  *(undefined2 *)(unaff_r7 + 0x19) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x18) = in_lr;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined2 *)(unaff_r7 + 0x24) = in_r12;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
  iVar1 = func_0x0c7579dc();
  if (iVar1 != 0) {
    iVar2 = func_0x0c3042f8(3);
    if (iVar2 != 0) {
      func_0x0c130d74(3,uRam0c2fbfe4,uRam0c2fbfe0,iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}

