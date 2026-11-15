// model_create_hashmap @ 0xc36e648  (thumb)

void model_create_hashmap(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000004;
  undefined4 auStack_1c [2];
  
  uVar3 = *in_stack_00000004;
  uVar4 = in_stack_00000004[1];
  iVar1 = FUN_0c36e330();
  piVar2 = *(int **)(iVar1 + 0x30);
  if ((piVar2 == (int *)0x0) ||
     (iVar1 = (**(code **)(*piVar2 + 100))
                        (piVar2,0x97,auStack_1c,*(code **)(*piVar2 + 100),uVar3,uVar4), iVar1 != 0))
  {
    auStack_1c[0] = 0x2c62996e;
  }
  func_0x0c14ea7a(param_1,auStack_1c[0]);
  return;
}


