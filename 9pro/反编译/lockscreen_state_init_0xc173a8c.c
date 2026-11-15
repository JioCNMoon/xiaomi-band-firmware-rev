// lockscreen_state_init @ 0xc173a8c  (thumb)

undefined8 lockscreen_state_init(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *in_stack_00000004;
  
  uVar2 = *in_stack_00000004;
  if (in_stack_00000004[1] == -1) {
    uVar3 = func_0x0c154e5c(param_1,param_2,in_stack_00000004[2],in_stack_00000004[3]);
    iVar1 = (int)uVar3;
    if (iVar1 == 0) {
      uVar3 = 0x600000000;
    }
    else {
      uVar3 = func_0x0c14ec14(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,0xffffffff,iVar1);
      func_0x0c14ae90(param_1,iVar1);
    }
  }
  else {
    uVar3 = func_0x0c14d2cc();
  }
  return uVar3;
}


