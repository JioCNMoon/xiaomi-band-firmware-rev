// FUN_0c7c84fc @ 0xc7c84fc  (thumb)

void FUN_0c7c84fc(void)

{
  int iVar1;
  int *in_stack_00000000;
  
  if (in_stack_00000000 != (int *)0x0) {
    FUN_0c7c8024(1,0x2cc92a20,0x2cc929d8,0x45,0x2cc928d0,in_stack_00000000,*in_stack_00000000);
    if (0 < *in_stack_00000000) {
      iVar1 = 0;
      do {
        FUN_0c7c8000(3,0x2cc92924,0x2cc929d8,0x4b,iVar1,
                     *(undefined4 *)(in_stack_00000000[1] + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *in_stack_00000000);
    }
    return;
  }
  FUN_0c7c8000(3,0x2cc929f4,0x2cc929d8,0x41,0x2cc928d0);
  return;
}


