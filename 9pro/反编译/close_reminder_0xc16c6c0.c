// close_reminder @ 0xc16c6c0  (thumb)

undefined8 close_reminder(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 *in_stack_00000004;
  
  iVar1 = in_stack_00000004[1] + 1;
  if ((iVar1 == 0) || (in_stack_00000004[1] == 2)) {
    uVar2 = FUN_0c14dd6e(param_1,iVar1,*in_stack_00000004);
    iVar1 = (int)((ulonglong)uVar2 >> 0x20);
    if (iVar1 == 6) {
      uVar2 = 0x600000000;
    }
    else if (in_stack_00000004[3] != 3) {
      uVar3 = render_distance_reminder_view
                        (param_1,iVar1,(int)uVar2,iVar1,in_stack_00000004[2],in_stack_00000004[3]);
      if ((int)uVar3 != 0) {
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,iVar1);
        uVar2 = 0x600000000;
      }
    }
  }
  else {
    uVar2 = FUN_0c14d222(param_1,0x2c66356a);
  }
  return uVar2;
}


