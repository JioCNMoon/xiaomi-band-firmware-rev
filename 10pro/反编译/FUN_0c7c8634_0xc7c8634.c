// FUN_0c7c8634 @ 0xc7c8634  (FUN_0c3a2658)

void FUN_0c7c8634(void)

{
  int iVar1;
  int *in_stack_00000000;
  
  if (in_stack_00000000 != (int *)0x0) {
    func_0x0c7c8024(1,0x2cc92b7c,0x2cc92b34,0x8f,0x2cc928d0,in_stack_00000000,*in_stack_00000000);
    if (0 < *in_stack_00000000) {
      iVar1 = 0;
      do {
        func_0x0c7c8048(*(undefined4 *)(in_stack_00000000[1] + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *in_stack_00000000);
    }
    return;
  }
  func_0x0c7c8000(3,0x2cc92b50,0x2cc92b34,0x8b,0x2cc928d0);
  return;
}


