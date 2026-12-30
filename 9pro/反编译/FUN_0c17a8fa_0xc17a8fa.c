// FUN_0c17a8fa @ 0xc17a8fa  (thumb)

undefined8 FUN_0c17a8fa(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  int iStack_c;
  
  iVar1 = create_timeout_wakelock(param_1,&iStack_c,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
    if ((iStack_c - 1U < 2) || (iStack_c == 4)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar2 = 0;
    uVar3 = 6;
  }
  return CONCAT44(uVar3,uVar2);
}


