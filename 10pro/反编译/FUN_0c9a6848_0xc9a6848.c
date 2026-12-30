// FUN_0c9a6848 @ 0xc9a6848  (thumb)

void FUN_0c9a6848(int param_1)

{
  int iVar1;
  int in_stack_00000000;
  undefined *in_stack_00000004;
  undefined *in_stack_00000010;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    func_0x0ca00e40(&stack0x00000000);
    in_stack_00000024 = 0xff;
    in_stack_00000030 = 300;
    in_stack_00000034 = 0xfffffd44;
    in_stack_00000004 = &UNK_0ca6679d;
    in_stack_00000028 = 0x80000000;
    in_stack_0000002c = 0;
    in_stack_00000010 = &UNK_0ca667ad;
    in_stack_00000000 = iVar1;
    func_0x0ca00940(&stack0x00000000);
    func_0x0ca00aa0(*(undefined4 *)(iVar1 + 0x44));
  }
  return;
}


