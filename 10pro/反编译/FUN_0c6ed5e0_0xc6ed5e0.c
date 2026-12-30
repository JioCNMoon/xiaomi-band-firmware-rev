// FUN_0c6ed5e0 @ 0xc6ed5e0  (thumb)

undefined4 FUN_0c6ed5e0(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_stack_00000180;
  uint in_stack_000001e0;
  int in_stack_000001e4;
  int in_stack_000001e8;
  int in_stack_000001ec;
  
  FUN_0c6ebf66();
  in_stack_000001e8 = FUN_0c6ed42c();
  iVar1 = FUN_0c6ebf0e(&stack0x000001c0,in_stack_000001e8 + -1);
  bVar5 = iVar1 != 0;
  if (bVar5) {
    iVar1 = 1;
  }
  bVar3 = (byte)iVar1;
  if (!bVar5) {
    bVar3 = 0;
  }
  iVar1 = FUN_0c6ebf0e(&stack0x000001a0,in_stack_000001e8 + -1);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
  }
  in_stack_000001e4 = *(int *)(&stack0x00000050 + (uVar4 | bVar3) * 4);
  FUN_0c6ebfc0(&stack0x000000e0,in_stack_000001e4);
  FUN_0c6ebfc0(&stack0x000000c0,in_stack_000001e4 + 0x20);
  FUN_0c6ebeb4(&stack0x00000180);
  in_stack_00000180 = 1;
  for (in_stack_000001ec = in_stack_000001e8 + -2; -1 < in_stack_000001ec;
      in_stack_000001ec = in_stack_000001ec + -1) {
    FUN_0c6eca88(&stack0x000000e0,&stack0x000000c0,&stack0x00000180);
    iVar1 = FUN_0c6ebf0e(&stack0x000001c0,in_stack_000001ec);
    bVar5 = iVar1 != 0;
    if (bVar5) {
      iVar1 = 1;
    }
    bVar3 = (byte)iVar1;
    if (!bVar5) {
      bVar3 = 0;
    }
    iVar1 = FUN_0c6ebf0e(&stack0x000001a0,in_stack_000001ec);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    in_stack_000001e0 = uVar4 | bVar3;
    in_stack_000001e4 = *(int *)(&stack0x00000050 + (uVar4 | bVar3) * 4);
    if (in_stack_000001e4 != 0) {
      FUN_0c6ebfc0(&stack0x000000a0,in_stack_000001e4);
      FUN_0c6ebfc0(&stack0x00000080,in_stack_000001e4 + 0x20);
      FUN_0c6ecbc0(&stack0x000000a0,&stack0x00000080,&stack0x00000180);
      FUN_0c6ec588(&stack0x00000060,&stack0x000000e0,&stack0x000000a0,0x2cd87e34);
      FUN_0c6ecc68(&stack0x000000a0,&stack0x00000080,&stack0x000000e0,&stack0x000000c0);
      FUN_0c6ec830(&stack0x00000180,&stack0x00000180,&stack0x00000060);
    }
  }
  FUN_0c6ec87c(&stack0x00000180,&stack0x00000180,0x2cd87e34);
  FUN_0c6ecbc0(&stack0x000000e0,&stack0x000000c0,&stack0x00000180);
  iVar1 = FUN_0c6ebff4(0x2cd87e94,&stack0x000000e0);
  if (iVar1 != 1) {
    FUN_0c6ec14e(&stack0x000000e0,&stack0x000000e0,0x2cd87e94);
  }
  uVar2 = FUN_0c6ec04e(&stack0x000000e0,&stack0x00000030);
  return uVar2;
}


