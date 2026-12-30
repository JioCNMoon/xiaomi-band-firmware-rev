// FUN_0c823874 @ 0xc823874  (thumb)

undefined8 FUN_0c823874(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  
  if (in_stack_00000000 != 2) {
    return 0x300000000;
  }
  piVar1 = (int *)FUN_0c81f69c();
  if (piVar1 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc99368,0x2cc9eb10,0x95);
    return 0x300000000;
  }
  iVar2 = (**(code **)(*piVar1 + 0x34))();
  if (iVar2 == 0) {
    piVar1 = (int *)0x2cc9eb74;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9eb10,0x95,0x2cc9eb74,0x2cc9eb20,0x2cb343d8,0x2cc9e270);
    FUN_0c124180(0x2cc9e324,0x95,0);
  }
  else {
    uStack_38 = 0;
    uStack_34 = 0;
    iVar3 = get_prop_vibration_on_arg(param_1,&uStack_38,*in_stack_00000004,in_stack_00000004[1]);
    if ((iVar3 == 0) ||
       (iVar3 = get_prop_vibration_on_arg
                          (param_1,&uStack_34,in_stack_00000004[2],in_stack_00000004[3]), iVar3 == 0
       )) {
      FUN_0c85475c(3,0x2cc9ebb0,0x2cc9eb10,0x99);
      return 0x300000000;
    }
    iVar3 = FUN_0c7e3ad4(iVar2,uStack_38);
    iVar2 = FUN_0c7e3ad4(iVar2,uStack_34);
    if ((iVar2 == 0) || (iVar3 == 0)) {
      FUN_0c85475c(3,0x2cc9ebe0,0x2cc9eb10,0xa0);
      return 0x300000000;
    }
    FUN_0c7f8370(iVar3,iVar2);
    piVar4 = (int *)FUN_0c851a40(param_1);
    piVar1 = &iStack_30;
    iStack_30 = 0x2cda8b50;
    iStack_2c = iVar2;
    iStack_28 = iVar3;
    piStack_20 = piVar1;
    if (*(code **)(*piVar4 + 0x54) == (code *)&UNK_0c8b3f11) {
      pcVar5 = (code *)&UNK_0c8e2415;
      goto LAB_0c823906;
    }
    (**(code **)(*piVar4 + 0x54))(piVar4,piVar1);
    if (piStack_20 != piVar1) {
      if (piStack_20 == (int *)0x0) {
        return 0x300000000;
      }
      (**(code **)(*piStack_20 + 0x14))();
      return 0x300000000;
    }
  }
  pcVar5 = *(code **)(iStack_30 + 0x10);
LAB_0c823906:
  (*pcVar5)(piVar1);
  return 0x300000000;
}


