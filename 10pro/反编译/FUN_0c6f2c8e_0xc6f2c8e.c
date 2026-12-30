// FUN_0c6f2c8e @ 0xc6f2c8e  (thumb)

undefined4 FUN_0c6f2c8e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *in_stack_00000010;
  undefined4 in_stack_00000014;
  
  iVar1 = func_0x0c4c85b0(&stack0x00000040);
  iVar2 = func_0x0c4c85b0(&stack0x00000038);
  if (*in_stack_00000010 < iVar2 + param_3 + param_4 + iVar1 + 7U) {
    uVar4 = 0xf;
  }
  else {
    FUN_0c12a8bc(in_stack_00000014,*in_stack_00000010,0x2cd8b6c4,&stack0x00000038);
    uVar3 = func_0x0c4c85b0(in_stack_00000014);
    *in_stack_00000010 = uVar3;
    FUN_0c6f2da4(0x2cd8b6d4,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
    FUN_0c6f2da4(0x2cd8b700,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
    FUN_0c6f2da4(0x2cd8b72c,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
    FUN_0c6f2da4(0x2cd8b758,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
    FUN_0c6f2da4(0x2cd8b784,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
    uVar4 = 0;
  }
  return uVar4;
}


