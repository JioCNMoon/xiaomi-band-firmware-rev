// FUN_0c1b934c @ 0xc1b934c  (thumb)

undefined8 FUN_0c1b934c(int param_1)

{
  int iVar1;
  int *in_stack_0000000c;
  
  if (((in_stack_0000000c[1] == -1) && (*(short *)(*in_stack_0000000c + 6) == 0x29)) &&
     (iVar1 = *(int *)(*in_stack_0000000c + 0x20), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x11) = 1;
    if (0xfffffff4 < (uint)in_stack_0000000c[1]) {
      iVar1 = *(int *)*in_stack_0000000c + -1;
      *(int *)*in_stack_0000000c = iVar1;
      if (iVar1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      }
    }
    *in_stack_0000000c = 0;
    in_stack_0000000c[1] = 2;
  }
  return 0x300000000;
}


