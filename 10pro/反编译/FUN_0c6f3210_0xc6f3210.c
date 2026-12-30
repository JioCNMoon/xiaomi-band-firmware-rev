// FUN_0c6f3210 @ 0xc6f3210  (thumb)

undefined4 FUN_0c6f3210(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x0c4c8980(in_r3 + 4,0,0x3fc);
  iVar1 = FUN_0c130bb0(in_stack_00000014,0x3f);
  if (iVar1 == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    in_stack_0000001c = 0;
    func_0x0c4c8980(&stack0x00000020,0,0x60);
    func_0x0c4c7f10(&stack0x0000001c,in_stack_00000010);
    iVar2 = func_0x0c4c85b0(&stack0x0000001c);
    *(undefined2 *)((int)&stack0x0000001c + iVar2) = uRam2cd8b8c4;
    iVar1 = FUN_0c13083c(iVar1 + 1,&stack0x0000001c);
    if (iVar1 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      iVar2 = func_0x0c4c85b0(&stack0x0000001c);
      iVar1 = iVar1 + iVar2;
      iVar2 = FUN_0c130bb0(iVar1,0x26);
      if (iVar2 == 0) {
        uVar4 = func_0x0c4c85b0(iVar1);
        if (0x3ff < uVar4) {
          return 0xffffffff;
        }
        func_0x0c4c7f10(&stack0x00000080,iVar1);
      }
      else {
        uVar4 = iVar2 - iVar1;
        if (0x400 < uVar4) {
          return 0xffffffff;
        }
        func_0x0c4c8db0(&stack0x00000080,iVar1,uVar4);
        (&stack0x00000080)[uVar4] = 0;
      }
      in_stack_00000018 = 0;
      uVar3 = func_0x0c4c85b0(&stack0x00000080);
      FUN_0c6f3180(&stack0x00000080,uVar3,in_stack_0000000c,&stack0x00000018);
      FUN_0c6f2da4(0x2cd8b918,0x2cd8b910,0x2cd8b8fa,0x2cd8b94c);
      uVar3 = 0;
    }
  }
  return uVar3;
}


