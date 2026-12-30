// FUN_0c4bde98 @ 0xc4bde98  (thumb)

undefined4 FUN_0c4bde98(byte *param_1,byte *param_2,byte param_3,byte *param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined2 *unaff_r10;
  undefined2 uStack00000028;
  undefined4 in_stack_0000002c;
  
  while( true ) {
    unaff_r7 = unaff_r7 + -1;
    *param_2 = param_3 ^ *param_4;
    if (unaff_r7 == 0) break;
    param_3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  }
  FUN_0c4bdc98(&stack0x00000008);
  func_0x0c4349f0(unaff_r4 + 4,&stack0x00000028);
  uVar1 = FUN_0c4bdad8();
  FUN_0c068300(&stack0x00000028,0x2c63f367,uVar1);
  *unaff_r8 = _uStack00000028;
  unaff_r8[1] = in_stack_0000002c;
  FUN_0c068300(&stack0x00000028,0x2c6954a7,unaff_r6 + -3,&stack0x00000030);
  *unaff_r10 = uStack00000028;
  if (unaff_r5 != (int *)0x0) {
    *unaff_r5 = unaff_r6;
  }
  return 1;
}


