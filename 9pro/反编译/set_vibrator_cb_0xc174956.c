// set_vibrator_cb @ 0xc174956  (thumb)

undefined8 set_vibrator_cb(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  in_stack_00000008 = in_stack_00000008 + 0x1f;
  iVar1 = func_0x0c15235c();
  if (iVar1 == 0) {
    uVar5 = 0;
    uVar3 = 6;
  }
  else {
    uVar5 = *in_stack_00000004;
    iVar4 = in_stack_00000004[1];
    if ((0x11 < iVar4 + 0xbU) &&
       (iVar2 = func_0x0c4865a8(uVar5,iVar4 + 0x7ff8000c,0,0,in_stack_00000008), iVar2 != 0)) {
      uVar5 = 0;
      iVar4 = 0;
    }
    iVar4 = lockscreen_manager_exit_unlocking(param_1,iVar1,uVar5,iVar4);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      if (*(int *)(iVar4 + 4) == 0) {
        func_0x0c17d45a(*(undefined4 *)(param_1 + 0x18),iVar1,iVar4);
      }
      uVar5 = 1;
    }
    uVar3 = 1;
  }
  return CONCAT44(uVar3,uVar5);
}


