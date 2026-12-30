// FUN_0c415bb8 @ 0xc415bb8  (thumb)

undefined4 FUN_0c415bb8(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  iVar2 = FUN_0c3ff2fc();
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined2 *)(unaff_r7 + 0x14) = 0;
  func_0x0c4c7f10(unaff_r7 + 4,iVar2 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
  uVar4 = *(undefined4 *)(unaff_r7 + 8);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
  unaff_r4[2] = *(undefined4 *)(unaff_r7 + 0xc);
  uVar1 = *(undefined2 *)(unaff_r7 + 0x14);
  *unaff_r4 = uVar3;
  unaff_r4[1] = uVar4;
  unaff_r4[3] = uVar5;
  *(undefined2 *)(unaff_r4 + 4) = uVar1;
  *param_2 = 0x11;
  FUN_0c130d20(4,0x2cb8ec4c,0x2cb8ec20,0x2cd1c3f8);
  return 0;
}


