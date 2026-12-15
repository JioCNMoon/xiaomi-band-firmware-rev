// FUN_0c9ffb40 @ 0xc9ffb40  (thumb)

undefined4 FUN_0c9ffb40(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  uint in_stack_00000004;
  
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x60) = 0;
    *(undefined4 *)(param_2 + 100) = 0;
    *(undefined2 *)(param_2 + 0x58) = 0;
    *(undefined4 *)(param_2 + 8) = 0x8049;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf7ff8,0x11a,0);
  if (extraout_r1 != 0) {
    FUN_0ca57f88(extraout_r1);
    return 0;
  }
  uVar3 = extraout_r1;
  FUN_0ca3dfe4(0x2ccf7ff8,0x153);
  if ((uVar3 & 3) == 1) {
    iVar1 = FUN_0ca3e040(extraout_r1_00);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf8018,0x2ce25f88,extraout_r1_00);
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = 0;
      *(int *)((in_stack_00000004 >> 0x18) + 0x14) = iVar1;
    }
  }
  else {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce25f88);
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}


