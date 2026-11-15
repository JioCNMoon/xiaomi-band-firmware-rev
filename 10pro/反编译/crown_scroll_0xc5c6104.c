// crown_scroll @ 0xc5c6104  (FUN_0c3a2658)

void crown_scroll(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[4];
  if (*(code **)(*param_1 + 0x40) != (code *)&UNK_0c685aad) {
    (**(code **)(*param_1 + 0x40))(param_1,piVar3);
    return;
  }
  uVar1 = (**(code **)(*(int *)param_1[10] + 0x10))();
  if (*(code **)(*piVar3 + 0x10) == (code *)0xc685905) {
    uVar2 = 0x2cbf1570;
  }
  else {
    uVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,0xc685905,uVar1);
  }
  func_0x0c130d20(6,0x2cbf15ac,uVar1,uVar2);
  if (piVar3 != (int *)param_1[10]) {
    (**(code **)(*(int *)param_1[10] + 0xc))();
    param_1[10] = (int)piVar3;
    if (*(code **)(*piVar3 + 8) != (code *)&UNK_0c685a09) {
      (**(code **)(*piVar3 + 8))(piVar3);
      return;
    }
  }
  return;
}


