// FUN_0c89ab08 @ 0xc89ab08  (thumb)

undefined4 FUN_0c89ab08(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int in_stack_00000000;
  int *in_stack_00000010;
  
  piVar2 = *(int **)(param_1 + 8);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar8 = *(undefined8 *)(param_1 + 0x28);
  if (*(code **)(*piVar2 + 8) == (code *)&UNK_0c95ad45) {
    iVar3 = piVar2[2];
    iVar4 = piVar2[4];
    in_stack_00000010 = (int *)0x0;
    in_stack_00000010 = (int *)FUN_0c689664(0x30);
    if (in_stack_00000010 != (int *)0x0) {
      *(undefined8 *)(in_stack_00000010 + 4) = uVar5;
      *(undefined8 *)(in_stack_00000010 + 6) = uVar6;
      *(undefined8 *)(in_stack_00000010 + 8) = uVar7;
      *(undefined8 *)(in_stack_00000010 + 10) = uVar8;
      in_stack_00000010[2] = iVar4;
      *in_stack_00000010 = 0x2cdb256c;
    }
    FUN_0c88e374(iVar3 + 0x4c,&stack0x00000000);
    if (in_stack_00000010 == &stack0x00000000) {
      (**(code **)(in_stack_00000000 + 0x10))();
    }
    else if (in_stack_00000010 != (int *)0x0) {
      (**(code **)(*in_stack_00000010 + 0x14))();
    }
    return 0;
  }
  uVar1 = (**(code **)(*piVar2 + 8))
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                     (int)uVar8,(int)((ulonglong)uVar8 >> 0x20),piVar2);
  return uVar1;
}


