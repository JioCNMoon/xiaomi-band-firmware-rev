// FUN_0c7100a4 @ 0xc7100a4  (thumb)

undefined4 FUN_0c7100a4(int param_1)

{
  int iVar1;
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  undefined1 in_r12;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  
  *(undefined1 *)(param_1 + 1) = unaff_r6;
  *unaff_r5 = in_r12;
  *(undefined2 *)(unaff_r5 + 2) = 0x12;
  func_0x0c4c8db0(param_1 + 8);
  iVar1 = FUN_0c70fc74(&stack0x00000004,0x2cd9a76c);
  if (iVar1 != 0) {
    FUN_0c5f9cf0();
    return in_stack_00000010;
  }
  FUN_0c5f9cf0();
  iVar1 = in_stack_00000014;
  if (in_stack_00000014 == 0) {
    iVar1 = 0x2cb77080;
  }
  FUN_0c12a810(0x2cc207ec,iVar1);
  return 0;
}


