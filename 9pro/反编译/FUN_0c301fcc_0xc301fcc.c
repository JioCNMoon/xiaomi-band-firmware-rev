// FUN_0c301fcc @ 0xc301fcc  (thumb)

undefined4 FUN_0c301fcc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c064b8a(param_1,0xb6);
  *(undefined4 *)(unaff_r7 + 4) = extraout_r1;
  iVar1 = FUN_0c0711f4(4);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c5daa84,0x2c6f1dbe);
    uVar2 = 0xfffffff4;
  }
  else {
    func_0x0c4349f0(iVar1,*(undefined4 *)(unaff_r7 + 4),4);
    uVar2 = 0;
    *(int *)(unaff_r5 + 0x14) = iVar1;
  }
  return uVar2;
}


