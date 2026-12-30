// FUN_0c6f325c @ 0xc6f325c  (thumb)

undefined4 FUN_0c6f325c(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000048c;
  
  func_0x0c4c8980(in_r3);
  func_0x0c4c7f10(&stack0x0000001c,in_stack_00000010);
  iVar1 = func_0x0c4c85b0(&stack0x0000001c);
  *(undefined2 *)(&stack0x0000001c + iVar1) = uRam2cd8b8c4;
  iVar1 = FUN_0c13083c(in_stack_0000048c,&stack0x0000001c);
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
  return uVar3;
}


