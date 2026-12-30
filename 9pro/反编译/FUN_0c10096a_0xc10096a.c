// FUN_0c10096a @ 0xc10096a  (thumb)

void FUN_0c10096a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 in_stack_00000000;
  
  puVar3 = &stack0x00000004;
  FUN_0c0febe4(param_1,1);
  FUN_0c1007e4(param_1,in_stack_00000000);
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0c0f9e4e(param_1);
  }
  FUN_0c10a4da(param_1,2);
  uVar1 = FUN_0c0fa1da(param_1);
  iVar2 = FUN_0c0ffc0c();
  if (iVar2 == 0) {
    FUN_0c100968(uVar1,0x2c64b498,puVar3);
  }
  return;
}


