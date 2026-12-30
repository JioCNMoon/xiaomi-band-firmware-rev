// FUN_0c7c857c @ 0xc7c857c  (thumb)

void FUN_0c7c857c(void)

{
  int iVar1;
  int iVar2;
  int *in_stack_00000000;
  
  if (in_stack_00000000 != (int *)0x0) {
    iVar1 = *in_stack_00000000;
    FUN_0c7c8024(1,0x2cc92aa8,0x2cc92a5c,0x57,0x2cc928d0,in_stack_00000000,iVar1);
    if (0 < *in_stack_00000000) {
      iVar2 = 0;
      do {
        FUN_0c7c8024(1,0x2cc92998,0x2cc92a5c,0x5d,iVar2,
                     *(undefined4 *)(in_stack_00000000[1] + iVar2 * 4),iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *in_stack_00000000);
    }
    return;
  }
  FUN_0c7c8000(3,0x2cc92a7c,0x2cc92a5c,0x53,0x2cc928d0);
  return;
}


