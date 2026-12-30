// FUN_0c4039bc @ 0xc4039bc  (thumb)

void FUN_0c4039bc(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined *in_stack_00000010;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  iVar2 = *param_1;
  FUN_0c2239dc();
  iVar1 = FUN_0c9b2f3c();
  if (iVar1 == 2) {
    func_0x0c4c8930(&stack0x00000000);
    in_stack_00000024 = 0;
    in_stack_00000020 = 0x1c05a16d;
    in_stack_00000004 = 0xc4c36b1;
    in_stack_00000028 = 0x80000000;
    in_stack_0000002c = 0xffffff9c;
    in_stack_00000030 = 200;
    in_stack_00000010 = &UNK_0c4c3a61;
    in_stack_00000000 = iVar2;
    func_0x0c4c7ce0(&stack0x00000000);
    FUN_0c9b39e0(0x2cb88b0c);
    return;
  }
  uRam200cec70 = 0xffffff9c;
  if (*(code **)(iVar2 + 0x68) != (code *)0x0) {
    (**(code **)(iVar2 + 0x68))(iVar2,1);
  }
  uRam2010d39c = 0;
  func_0x0c4c8de8(iVar2);
  if (iVar2 != iRam2010d42c) {
    return;
  }
  iRam2010d42c = 0;
  FUN_0c2239dc(0x2010d3a0);
  return;
}


