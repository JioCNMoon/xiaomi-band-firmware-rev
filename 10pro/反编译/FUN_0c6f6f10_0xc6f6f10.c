// FUN_0c6f6f10 @ 0xc6f6f10  (thumb)

undefined4 FUN_0c6f6f10(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  undefined4 *in_stack_00000008;
  int in_stack_00000014;
  undefined4 in_stack_0000001c;
  char in_stack_00000124;
  int in_stack_0000023c;
  undefined4 in_stack_00000244;
  
  iVar1 = FUN_0c6e9d5a(in_stack_00000014 + 4);
  *(char *)(in_r3 + in_stack_0000023c) = (char)iVar1;
  func_0x0c4c8db0(in_stack_0000023c + in_r3 + 1,in_stack_00000014 + 8,iVar1);
  iVar3 = iVar1 + in_r3 + 1;
  iVar2 = FUN_0c6e9d5a(iVar1 + 8 + in_stack_00000014);
  *(char *)(iVar3 + in_stack_0000023c) = (char)iVar2;
  iVar3 = iVar3 + 1;
  func_0x0c4c8db0(in_stack_0000023c + iVar3,iVar1 + 0xc + in_stack_00000014,iVar2);
  iVar3 = iVar2 + iVar3;
  iVar2 = iVar2 + iVar1 + 0xc;
  iVar1 = FUN_0c6e9d5a(iVar2 + in_stack_00000014);
  *(char *)(iVar3 + in_stack_0000023c) = (char)iVar1;
  iVar3 = iVar3 + 1;
  func_0x0c4c8db0(in_stack_0000023c + iVar3,iVar2 + 4 + in_stack_00000014,iVar1);
  iVar1 = iVar1 + iVar3;
  in_stack_00000124 = (char)iVar1 + '\x04';
  in_stack_0000001c = 0;
  func_0x0c4c8980(&stack0x00000020,0,0xfe);
  iVar1 = FUN_0c415fc8(&stack0x00000120,iVar1 + 9,&stack0x0000001c,0x102);
  FUN_0c4161f0(0x2cd8e540,0x2cd8e42b,0x2cd8efdc,0x1e9);
  if (1 < iVar1) {
    FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8efdc,0x1ee);
    if (((&stack0x0000001a)[iVar1] == -0x70) && ((&stack0x0000001b)[iVar1] == '\0')) {
      FUN_0c4161f0(0x2cd8ec60,0x2cd8e42b,0x2cd8efdc,500);
      *in_stack_00000008 = 0;
      in_stack_00000244 = 0;
    }
    else {
      FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8efdc,0x1f0);
    }
  }
  FUN_0c415f6c();
  return in_stack_00000244;
}


