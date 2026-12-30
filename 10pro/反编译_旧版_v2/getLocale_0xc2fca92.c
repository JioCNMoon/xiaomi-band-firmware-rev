// getLocale @ 0xc2fca92  (FUN_0c3a2658)

int getLocale(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  iVar1 = func_0x0c759368();
  if (iVar1 != 0) {
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb55a7c,0x2ccff7b8,iVar1,in_stack_00000000,in_stack_00000004,
                      in_stack_00000008);
    }
    iVar1 = 1;
  }
  return iVar1;
}


