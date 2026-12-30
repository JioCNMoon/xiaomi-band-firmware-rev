// FUN_0c6f54a8 @ 0xc6f54a8  (thumb)

int FUN_0c6f54a8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  undefined4 unaff_r5;
  char in_OV;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  int in_stack_00000114;
  undefined4 in_stack_000001b0;
  
  if (in_OV == '\0') {
LAB_0c6f554c:
    FUN_0c6f49c4(*param_2,param_2,unaff_r4,unaff_r5);
    FUN_0c6e9db8(&stack0x0000006c,0x20);
    param_12 = 0;
    func_0x0c4c8980(&stack0x00000020,0,0x4c);
    param_11 = 0x50;
    in_stack_00000114 = FUN_0c6f5878(8,&stack0x0000006c,0x24,&param_12);
    if (in_stack_00000114 == 0) {
      FUN_0c6f422e(&param_12,&stack0x00000094,&stack0x00000090);
      in_stack_00000114 = FUN_0c6f3f88(&stack0x00000094,in_stack_00000090,param_8,param_7);
    }
    else {
      FUN_0c6f2da4(0x2cd8d918,0x2cd8d910,0x2cd8d902,0x2cd8de84);
    }
    return in_stack_00000114;
  }
  if (-1 < (int)(unaff_r4 - 0xd8)) {
    if (SBORROW4(unaff_r4,0xd8)) {
      return 8;
    }
    if (!SBORROW4(unaff_r4,0xd8)) {
      FUN_0c6f2da4(0x2cd8d7fc,uRam0c6f54ac,param_3,0x2cd8d8b0);
      return 8;
    }
    if (!SBORROW4(unaff_r4,0xd8)) {
      func_0x0c4c8980(param_4,0);
      param_10 = 0x50;
      FUN_0c6f422e(&stack0x00000154,&param_11,&param_10);
      func_0x0c4c8980(&stack0x00000068,0,0xa0);
      FUN_0c6f257c(&param_11,&stack0x00000068,param_10);
      uVar1 = FUN_0c6ebde0(&stack0x00000068);
      FUN_0c6ebcf4(param_8,0x2cd8d83c,uVar1);
      return 0;
    }
    do {
      if (-1 < (int)(unaff_r4 - 0xd8)) {
        in_stack_00000094 = 0;
        func_0x0c4c8980(&stack0x00000098,0,0x7c);
        in_stack_00000090 = 0x80;
        param_3 = 0;
        unaff_r4 = param_9;
        goto LAB_0c6f5540;
      }
    } while (!SBORROW4(unaff_r4,0xd8));
    if (0xd8 < unaff_r4) {
LAB_0c6f5540:
      param_2 = &param_10;
      unaff_r5 = param_3;
      goto LAB_0c6f554c;
    }
    if (param_2 == (undefined4 *)0x0) {
      iVar2 = FUN_0c6f4b84(param_1);
      return iVar2;
    }
    if (param_2 != (undefined4 *)0x1) {
      return 0x13;
    }
  }
  iVar2 = FUN_0c6f4df4(param_1);
  return iVar2;
}


