// FUN_0c8458b0 @ 0xc8458b0  (thumb)

undefined8 FUN_0c8458b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined4 *in_stack_0000000c;
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_0c7d63b8(param_1,param_2,*in_stack_0000000c,in_stack_0000000c[1]);
  if (iVar1 != 0) {
    uVar3 = app_signal(param_1,0,*in_stack_0000000c,in_stack_0000000c[1],0x300000000,0,auStack_20);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = FUN_0c7d6290();
    if (iVar1 != 0) {
      goto_sport_waiting_page(param_1);
    }
    iVar1 = FUN_0c7d6290((int)uVar3,uVar2);
    if (iVar1 == 0) {
      return uVar3;
    }
    goto_sport_waiting_page(param_1);
    FUN_0c7d63f8(param_1,extraout_r1,(int)uVar3,uVar2);
  }
  return 0x300000000;
}


