// FUN_0c6f288c @ 0xc6f288c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6f288c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  int *in_stack_00000008;
  int in_stack_0000000c;
  
  if ((!in_CY || in_ZR) || (uVar1 = func_0x0c4c85b0(&stack0x00000018), 0x20 < uVar1)) {
    FUN_0c6f2da4(_FUN_0c6f28fc,0x2cd8b440,0x2cd8b3ff,0x2cd8b80c);
    uVar3 = 99;
  }
  else {
    iVar2 = func_0x0c4c85b0(&stack0x00000018);
    *in_stack_00000008 = iVar2;
    func_0x0c4c8db0(in_stack_0000000c,&stack0x00000018,*in_stack_00000008);
    *(undefined1 *)(*in_stack_00000008 + in_stack_0000000c) = 0;
    uVar3 = 0;
  }
  return uVar3;
}


