// FUN_0c6f2930 @ 0xc6f2930  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6f2930(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_stack_00000008;
  int in_stack_0000000c;
  
  uVar1 = func_0x0c4c85b0();
  if (uVar1 < 0x10) {
    iVar2 = func_0x0c4c85b0(&stack0x00000018);
    *in_stack_00000008 = iVar2;
    func_0x0c4c8db0(in_stack_0000000c,&stack0x00000018,*in_stack_00000008);
    *(undefined1 *)(*in_stack_00000008 + in_stack_0000000c) = 0;
    uVar3 = 0;
  }
  else {
    FUN_0c6f2da4(_FUN_0c6f2990,0x2cd8b440,0x2cd8b3ff,0x2cd8b820);
    uVar3 = 99;
  }
  return uVar3;
}


