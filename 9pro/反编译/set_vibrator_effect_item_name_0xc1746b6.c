// set_vibrator_effect_item_name @ 0xc1746b6  (thumb)

void set_vibrator_effect_item_name(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  in_stack_00000008 = in_stack_00000008 + 0x1f;
  iVar1 = func_0x0c15235c();
  if (iVar1 != 0) {
    uVar4 = *in_stack_00000004;
    iVar3 = in_stack_00000004[1];
    if ((0x11 < iVar3 + 0xbU) &&
       (iVar2 = func_0x0c4865a8(uVar4,iVar3 + 0x7ff8000c,0,0,in_stack_00000008), iVar2 != 0)) {
      uVar4 = 0;
      iVar3 = 0;
    }
    iVar1 = lockscreen_manager_exit_unlocking(param_1,iVar1,uVar4,iVar3);
    if ((iVar1 != 0) && (0xfffffff4 < *(uint *)(iVar1 + 0x2c))) {
      **(int **)(iVar1 + 0x28) = **(int **)(iVar1 + 0x28) + 1;
    }
  }
  return;
}


