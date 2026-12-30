// FUN_0c91af00 @ 0xc91af00  (thumb)

void FUN_0c91af00(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint in_stack_00000004;
  undefined4 in_stack_0000000c;
  
  FUN_0c971258(&stack0x00000004,*(undefined4 *)(param_1 + 0x288));
  uVar1 = FUN_0c8da194(param_1,&stack0x00000004);
  *param_2 = uVar1;
  if (-1 < (int)(in_stack_00000004 << 0x1f)) {
    return;
  }
  FUN_0c688864(in_stack_0000000c,in_stack_00000004 & 0xfffffffe);
  return;
}


