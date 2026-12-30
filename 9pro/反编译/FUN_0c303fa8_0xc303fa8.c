// FUN_0c303fa8 @ 0xc303fa8  (thumb)

int FUN_0c303fa8(void)

{
  int iVar1;
  int *in_r3;
  int *in_stack_00000000;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c303da4();
  if (-1 < iVar1) {
    if (*(char *)(uStack_1c + 0x18) != '\0') {
      FUN_0c300a3c(uStack_1c);
      if (in_stack_00000000 != (int *)0x0) {
        *(char *)(*in_stack_00000000 + 0x19) = *(char *)(*in_stack_00000000 + 0x19) + -1;
        FUN_0c069ed4();
      }
      iVar1 = -0x14;
    }
    *in_r3 = uStack_1c;
  }
  return iVar1;
}


