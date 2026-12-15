// FUN_0c9ffb70 @ 0xc9ffb70  (thumb)

undefined4 FUN_0c9ffb70(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint in_stack_00000014;
  
  if (param_2 != 0) {
    FUN_0ca57f88(param_2);
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf7ff8,0x153);
  if ((param_2 & 3) == 1) {
    iVar1 = FUN_0ca3e040(extraout_r1);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf8018,0x2ce25f88,extraout_r1);
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = 0;
      *(int *)((in_stack_00000014 >> 0x18) + 0x14) = iVar1;
    }
  }
  else {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce25f88);
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}


