// FUN_0c5c65b8 @ 0xc5c65b8  (thumb)

void FUN_0c5c65b8(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[6];
  if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c685aad) {
    uVar1 = (**(code **)(*(int *)param_1[10] + 0x10))();
    if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c68592d) {
      uVar2 = 0x2cbf1584;
    }
    else {
      uVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,&UNK_0c68592d,uVar1);
    }
    FUN_0c130d20(6,0x2cbf15ac,uVar1,uVar2);
    if (piVar3 != (int *)param_1[10]) {
      (**(code **)(*(int *)param_1[10] + 0xc))();
      param_1[10] = (int)piVar3;
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    return;
  }
  (**(code **)(*param_1 + 0x40))(param_1,piVar3);
  return;
}


