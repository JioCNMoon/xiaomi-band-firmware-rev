// FUN_0c1a3dca @ 0xc1a3dca  (thumb)

void FUN_0c1a3dca(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  int unaff_r5;
  
  *unaff_r4 = 5;
  uVar1 = param_3[1];
  *(undefined4 *)(unaff_r4 + 8) = *param_3;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  FUN_0c1a196c();
  *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r5 + 0x10);
  FUN_0c1a14f0();
  *(undefined4 *)(unaff_r4 + 0x10) = 0xffffffff;
  return;
}


