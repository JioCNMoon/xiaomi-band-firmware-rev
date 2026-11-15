// slideup_handler_cb @ 0xc1709fe  (thumb)

undefined4 slideup_handler_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined2 auStack_34 [2];
  undefined1 auStack_30 [24];
  
  iVar4 = 0;
  func_0x0c14e910(param_1,auStack_30,in_stack_00000000);
  puVar3 = (undefined4 *)(in_stack_00000004 + -8);
  while( true ) {
    if (in_stack_00000000 <= iVar4) {
      uVar1 = func_0x0c14efb0(auStack_30);
      return uVar1;
    }
    iVar2 = func_0x0c15285e(param_1,auStack_34,puVar3[2],puVar3[3]);
    if ((iVar2 != 0) || (iVar2 = func_0x0c14e5ce(auStack_30,auStack_34[0]), iVar2 != 0)) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 2;
  }
  func_0x0c14b038(auStack_30);
  return 0;
}


