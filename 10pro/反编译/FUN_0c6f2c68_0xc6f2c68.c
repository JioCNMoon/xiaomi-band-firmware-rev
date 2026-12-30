// FUN_0c6f2c68 @ 0xc6f2c68  (thumb)

undefined4 FUN_0c6f2c68(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack0000001c;
  uint in_stack_00000048;
  
  uStack0000001c = 0x18;
  FUN_0c6f2994(&stack0x00000020,&stack0x0000001c);
  if (in_stack_00000048 < 0x10) {
    iVar1 = func_0x0c4c85b0(&stack0x00000020);
    iVar1 = iVar1 + in_stack_00000048;
    iVar2 = func_0x0c4c85b0(&stack0x00000040);
    iVar3 = func_0x0c4c85b0(&stack0x00000038);
    if (*in_stack_00000010 < iVar3 + iVar1 + iVar2 + 7U) {
      uVar5 = 0xf;
    }
    else {
      FUN_0c12a8bc(in_stack_00000014,*in_stack_00000010,0x2cd8b6c4,&stack0x00000038);
      uVar4 = func_0x0c4c85b0(in_stack_00000014);
      *in_stack_00000010 = uVar4;
      FUN_0c6f2da4(0x2cd8b6d4,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
      FUN_0c6f2da4(0x2cd8b700,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
      FUN_0c6f2da4(0x2cd8b72c,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
      FUN_0c6f2da4(0x2cd8b758,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
      FUN_0c6f2da4(0x2cd8b784,0x2cd8b410,0x2cd8b3ff,0x2cd8b884);
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0x13;
  }
  return uVar5;
}


