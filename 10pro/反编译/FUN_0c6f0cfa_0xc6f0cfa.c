// FUN_0c6f0cfa @ 0xc6f0cfa  (thumb)

undefined4 FUN_0c6f0cfa(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 uVar3;
  int iVar4;
  int *in_stack_00000014;
  int in_stack_00000018;
  int in_stack_00000020;
  int iStack00000044;
  undefined4 uVar5;
  
  *(undefined4 *)(in_r3 + -0x220) = 0;
  *(undefined4 *)(in_r3 + -0x21c) = 0;
  *(undefined4 *)(in_r3 + -0x218) = 0;
  *(undefined4 *)(in_r3 + -0x214) = 0;
  *(undefined4 *)(in_r3 + -0x210) = 0;
  *(undefined4 *)(in_r3 + -0x20c) = 0;
  *(undefined4 *)(in_r3 + -0x208) = 0;
  *(undefined4 *)(in_r3 + -0x204) = 0;
  iStack00000044 = 0x20;
  iVar1 = FUN_0c6f4a96(&stack0x00000048,&stack0x00000044);
  if (iVar1 == 0) {
    (&stack0x00000048)[iStack00000044] = 0;
    FUN_0c6f2da4(0x2cd896a0,0x2cd89440,0x2cd89424,0x2cd8aae4);
    func_0x0c4c7f10(0x20138920,&stack0x00000048);
    in_stack_00000020 = 0x20;
    uVar3 = func_0x0c4c85b0(&stack0x00000048);
    uVar3 = FUN_0c6f3e4c(&stack0x00000048,uVar3,&stack0x00000024,&stack0x00000020);
    FUN_0c6f2da4(0x2cd8a698,0x2cd89440,0x2cd89424,0x2cd8aae4);
    *(undefined1 *)(*in_stack_00000014 + in_stack_00000018) = 0x2c;
    *in_stack_00000014 = *in_stack_00000014 + 1;
    FUN_0c6f2f28(&stack0x00000024,in_stack_00000020,in_stack_00000018 + *in_stack_00000014);
    *in_stack_00000014 = *in_stack_00000014 + in_stack_00000020 * 2;
    *(undefined1 *)(*in_stack_00000014 + in_stack_00000018) = 0x2c;
    *in_stack_00000014 = *in_stack_00000014 + 1;
    uVar5 = 0;
    if (cRam20137750 == '\x01') {
      uVar5 = 0x2cd896f0;
    }
    else if (cRam20137750 == '\0') {
      uVar5 = 0x2cd896f4;
    }
    else {
      FUN_0c6f2da4(0x2cd896f8,0x2cd89464,0x2cd89424,0x2cd8aae4);
    }
    iVar1 = *in_stack_00000014;
    uVar2 = func_0x0c4c85b0(uVar5);
    func_0x0c4c8db0(in_stack_00000018 + iVar1,uVar5,uVar2);
    iVar4 = *in_stack_00000014;
    iVar1 = func_0x0c4c85b0(uVar5);
    *in_stack_00000014 = iVar4 + iVar1;
  }
  else {
    FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aae4);
    uRam20137764 = 2;
    uRam20137765 = 5;
    (*pcRam20137760)(0x20137764);
    uVar3 = 99;
  }
  return uVar3;
}


