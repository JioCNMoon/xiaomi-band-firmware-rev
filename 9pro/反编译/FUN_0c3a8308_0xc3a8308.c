//  @ 0xc3a8308  (thumb)

void FUN_0c3a8308(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  byte in_stack_00000004;
  uint in_stack_00000008;
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&stack0x00000004,param_2,uVar1);
  uVar3 = in_stack_00000008;
  if (-1 < (int)((uint)in_stack_00000004 << 0x1f)) {
    uVar3 = (uint)(in_stack_00000004 >> 1);
  }
  if (uVar3 == 4) {
    iVar2 = func_0x0c4593c0(&stack0x00000004,0x2c7463e7);
    if (iVar2 == 0) {
      uVar4 = 7;
      goto LAB_0c3a8378;
    }
  }
  else if (uVar3 == 5) {
    iVar2 = func_0x0c4593c0(&stack0x00000004,0x2c799881);
    if (iVar2 == 0) {
      uVar4 = 8;
LAB_0c3a8378:
      *(undefined1 *)(param_1 + 0x2b0) = uVar4;
      FUN_0c3a82e0(param_1);
      goto LAB_0c3a8342;
    }
  }
  else if ((uVar3 == 6) && (iVar2 = func_0x0c4593c0(&stack0x00000004,0x2c6985cd), iVar2 == 0)) {
    uVar4 = 9;
    goto LAB_0c3a8378;
  }
  FUN_0c398e48(1,0x2c748a1b,0x2c7489fb,param_2);
LAB_0c3a8342:
  func_0x0c0761d8(&stack0x00000004);
  return;
}


