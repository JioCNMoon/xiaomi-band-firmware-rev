// reminder_page_on_create @ 0xc1759f4  (thumb)

undefined8 reminder_page_on_create(undefined4 param_1)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined4 extraout_r1_00;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  
  if ((in_stack_0000000c == -7) && (in_stack_00000004 == -7)) {
    uVar3 = func_0x0c157124();
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
    if (iVar2 != 6) {
      *(undefined4 *)(iVar1 + 0x28) = in_stack_00000000;
      *(undefined4 *)(iVar1 + 0x2c) = in_stack_00000008;
      func_0x0c156150(param_1,iVar2,iVar1,iVar2,0x57);
      return uVar3;
    }
  }
  else {
    func_0x0c14d222(param_1,0x2c662622);
    iVar2 = extraout_r1;
  }
  func_0x0c14c0d0(param_1,iVar2,in_stack_00000008,in_stack_0000000c);
  func_0x0c14c0d0(param_1,extraout_r1_00,in_stack_00000000,in_stack_00000004);
  return 0x600000000;
}


