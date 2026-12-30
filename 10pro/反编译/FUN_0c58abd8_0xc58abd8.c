// FUN_0c58abd8 @ 0xc58abd8  (thumb)

void FUN_0c58abd8(void)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  char in_stack_0000000c;
  undefined4 in_stack_00000018;
  undefined *in_stack_00000028;
  undefined *in_stack_00000034;
  
  FUN_0c588304();
  if (*unaff_r4 != 0) {
    func_0x0c4c8de8();
    *unaff_r4 = 0;
  }
  readjust_scroll(&stack0x0000000c,7);
  cVar1 = in_stack_0000000c;
  FUN_0c130d20(6,0x2cbe1238,0x2cbe1664,0x2cd3bc4c);
  if (cVar1 == '\x01') {
    func_0x0c4c8980(&stack0x00000014,0,0x2c);
    in_stack_00000018 = 0xe0001;
    in_stack_00000028 = &UNK_0ca461f1;
    in_stack_00000034 = &UNK_0ca4621d;
    (*pcRam200eb6e4)(&stack0x00000014);
    return;
  }
  FUN_0c130d20(6,0x2cbe1250,0x2cbe1664,0x2cd3bc4c);
  FUN_0c588304(0,2);
  iVar2 = mapWidgetTree(uRam2011e6d0,uRam2011e6cc,&UNK_0c64ab95,&UNK_0c64aaed);
  *unaff_r4 = iVar2;
  LOG10E(0x11);
  return;
}


