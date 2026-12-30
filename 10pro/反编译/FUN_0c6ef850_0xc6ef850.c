// FUN_0c6ef850 @ 0xc6ef850  (thumb)

undefined4 FUN_0c6ef850(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int *in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000008c;
  
  func_0x0c4c7f10(&stack0x00000060,(int)&stack0x00000068 + in_r3);
  FUN_0c6f2da4(0x2cd8979c,0x2cd89440,0x2cd89424,0x2cd8a9c0);
  in_stack_00000050 = 0;
  in_stack_00000054 = 0;
  in_stack_00000058 = 0;
  in_stack_0000005c = 0;
  in_stack_0000004c = 0x10;
  FUN_0c6ef5f8(&stack0x0000006c,in_stack_00000068,&stack0x00000050,&stack0x0000004c);
  FUN_0c6ef708(&stack0x00000050,in_stack_0000004c);
  in_stack_0000002c = 0;
  in_stack_00000030 = 0;
  in_stack_00000034 = 0;
  in_stack_00000038 = 0;
  in_stack_0000003c = 0;
  in_stack_00000040 = 0;
  in_stack_00000044 = 0;
  in_stack_00000048 = 0;
  in_stack_00000028 = 0x20;
  FUN_0c6ef668(in_stack_00000018,&stack0x00000050,in_stack_0000004c,&stack0x0000002c);
  FUN_0c6f2da4(0x2cd897c0,0x2cd89440,0x2cd89424,0x2cd8a9c0);
  in_stack_0000008c = FUN_0c6ef760();
  uVar1 = func_0x0c4c85b0(in_stack_0000008c);
  func_0x0c4c8db0(in_stack_00000014,in_stack_0000008c,uVar1);
  iVar3 = *in_stack_00000010;
  in_stack_00000024 = func_0x0c4c85b0(in_stack_0000008c);
  uVar1 = in_stack_00000028;
  in_stack_00000024 = iVar3 - in_stack_00000024;
  iVar3 = func_0x0c4c85b0(in_stack_0000008c);
  FUN_0c6f3f88(&stack0x0000002c,uVar1,iVar3 + in_stack_00000014,&stack0x00000024);
  iVar3 = func_0x0c4c85b0(in_stack_0000008c);
  *(undefined1 *)(iVar3 + in_stack_00000024 + in_stack_00000014) = 0x5f;
  iVar3 = func_0x0c4c85b0(in_stack_0000008c);
  func_0x0c4c7f10(iVar3 + in_stack_00000024 + 1 + in_stack_00000014,&stack0x00000060);
  iVar3 = func_0x0c4c85b0(in_stack_0000008c);
  iVar3 = iVar3 + in_stack_00000024;
  iVar2 = func_0x0c4c85b0(&stack0x00000060);
  *in_stack_00000010 = iVar2 + iVar3 + 1;
  return 0;
}


