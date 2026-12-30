// FUN_0c721840 @ 0xc721840  (thumb)

void FUN_0c721840(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined1 in_stack_00000018;
  undefined2 uStack0000001d;
  undefined1 uStack00000021;
  undefined1 in_stack_00000024;
  undefined1 uStack00000027;
  
  *(undefined1 *)(unaff_r4 + 0x40) = in_r3;
  finish_page();
  uVar1 = unaff_r6[1];
  uVar2 = unaff_r6[2];
  *(undefined4 *)(unaff_r4 + 0x34) = *unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
  func_0x0c4c8db0(&stack0x00000019,unaff_r4 + 0x38,4);
  uStack0000001d = 0x100;
  func_0x0c4c8db0(&stack0x0000001f,&stack0x00000016,2);
  uStack00000021 = 2;
  func_0x0c4c8db0(&stack0x00000022,&stack0x00000016,2);
  in_stack_00000024 = 3;
  func_0x0c4c8db0(&stack0x00000025,&stack0x00000016,2);
  uStack00000027 = 5;
  FUN_0c64ea80(*(undefined2 *)(*(int *)(*(int *)(unaff_r4 + 0x60) + 0x78) + 0xe),&stack0x00000018,
               0x10);
  return;
}


