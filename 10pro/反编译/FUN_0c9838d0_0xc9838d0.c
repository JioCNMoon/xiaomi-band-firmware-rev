// FUN_0c9838d0 @ 0xc9838d0  (thumb)

void FUN_0c9838d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  *(undefined4 *)(unaff_r5 + 0xc0) = param_3;
  uVar1 = *unaff_r5;
  *(undefined4 *)(unaff_r7 + 10) = 0;
  *(undefined2 *)(unaff_r7 + 8) = 0x140e;
  *(undefined1 *)(unaff_r7 + 0xb) = uVar1;
  uVar2 = *unaff_r8;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined2 *)(unaff_r7 + 0xe) = 0;
  iVar3 = FUN_0c144230(uVar2,unaff_r7 + 4,4);
  if (iVar3 < 0) {
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0);
  }
  FUN_0c130d20(6,0x2ccaa1bc,0x2cb2f858,0x2cdb97c0);
  return;
}


