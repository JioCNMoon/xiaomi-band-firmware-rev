// FUN_0c7c970c @ 0xc7c970c  (thumb)

void FUN_0c7c970c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  
  iVar1 = ATTR_ID(param_1,in_stack_00000000);
  uVar2 = ATTR_ID(param_1,in_stack_00000000);
  iVar3 = pump_algo_update(param_1,uVar2);
  FUN_0c7c93a0(1,0x2cc933b0,0x2cc934f4,0xbe,0x2cc932ec,in_stack_00000000,iVar1,iVar3);
  if (iVar1 < 1) {
    FUN_0c7c9374(3,0x2cc93520,0x2cc934f4,0xc0,0x2cc932ec,iVar1,in_stack_00000000);
    return;
  }
  if (0 < iVar3) {
    iVar3 = func_0x0c4c9518(in_stack_00000000,0x2cc93424);
    if (iVar3 == 0) {
      FUN_0c7a29b8(param_1,iVar1,0x3c);
      return;
    }
    iVar1 = func_0x0c4c9518(in_stack_00000000,0x2cc9355c);
    if (iVar1 == 0) {
      FUN_0c7a2a14(param_1,in_stack_00000000,500);
      return;
    }
    iVar1 = func_0x0c4c9518(in_stack_00000000,0x2cc93568);
    if (iVar1 == 0) {
      FUN_0c7a2a14(param_1,in_stack_00000000,2);
    }
  }
  return;
}


