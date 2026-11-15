// show_reminder_page_second @ 0xc174052  (thumb)

undefined8 show_reminder_page_second(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  
  iVar1 = func_0x0c14d484(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],
                          in_stack_00000004[2],in_stack_00000004[3],0);
  if (iVar1 < 0) {
    uVar2 = 0;
    uVar3 = 6;
  }
  else {
    uVar2 = (uint)(iVar1 != 0);
    uVar3 = 1;
  }
  return CONCAT44(uVar3,uVar2);
}


