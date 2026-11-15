// start_next_alarm @ 0xc36e6cc  (thumb)

undefined8 start_next_alarm(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000004;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 *puStack_24;
  
  uVar3 = *in_stack_00000004;
  uVar4 = in_stack_00000004[1];
  iVar1 = FUN_0c36e330();
  piVar2 = *(int **)(iVar1 + 0x30);
  if (piVar2 != (int *)0x0) {
    func_0x0c35ca36(param_1,auStack_2c,in_stack_00000004[2],in_stack_00000004[3],uVar3,uVar4);
    auStack_28[0] = 5;
    puStack_24 = auStack_2c;
    iVar1 = (**(code **)(*piVar2 + 0xa0))(piVar2,0x2c73eecf,auStack_28);
    if (iVar1 == 0) {
      uVar3 = 1;
      goto LAB_0c36e712;
    }
  }
  uVar3 = 0;
LAB_0c36e712:
  return CONCAT44(1,uVar3);
}


