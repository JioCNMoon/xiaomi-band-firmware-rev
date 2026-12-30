// FUN_0c983974 @ 0xc983974  (thumb)

void FUN_0c983974(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  *(undefined1 *)(unaff_r7 + 0xb) = param_3;
  uVar1 = *unaff_r8;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined2 *)(unaff_r7 + 0xe) = param_4;
  iVar2 = FUN_0c144230(uVar1,unaff_r7 + 4,4);
  if (iVar2 < 0) {
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0);
  }
  FUN_0c130d20(6,0x2ccaa1dc,0x2cb2f858,0x2cdb97c0);
  return;
}


