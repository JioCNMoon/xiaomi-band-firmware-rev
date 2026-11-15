// FUN_0c7a2a16 @ 0xc7a2a16  (FUN_0c3a2658)

undefined4 FUN_0c7a2a16(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000000;
  undefined1 *puStack_10;
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc88a44,0x228);
  }
  else if (*(char *)((int)param_1 + 0x13) < '\0') {
    func_0x0c7a1978(3,0x2cc8868c,0x2cc88a44,0x228);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x24))(param_1,in_stack_00000000);
    if (0 < iVar1) {
      puStack_10 = &stack0x00000004;
      uVar2 = (**(code **)(*param_1 + 0x1c))(param_1,iVar1,&puStack_10);
      return uVar2;
    }
  }
  return 0;
}


