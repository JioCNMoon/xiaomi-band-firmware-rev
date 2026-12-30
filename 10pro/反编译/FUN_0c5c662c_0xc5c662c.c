// FUN_0c5c662c @ 0xc5c662c  (thumb)

void FUN_0c5c662c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(param_1 + 0xc);
  piVar4 = (int *)piVar3[6];
  if (*(code **)(*piVar3 + 0x40) == (code *)&UNK_0c685aad) {
    uVar1 = (**(code **)(*(int *)piVar3[10] + 0x10))();
    if (*(code **)(*piVar4 + 0x10) == (code *)&UNK_0c68592d) {
      uVar2 = 0x2cbf1584;
    }
    else {
      uVar2 = (**(code **)(*piVar4 + 0x10))(piVar4,&UNK_0c68592d,uVar1);
    }
    FUN_0c130d20(6,0x2cbf15ac,uVar1,uVar2);
    if (piVar4 != (int *)piVar3[10]) {
      (**(code **)(*(int *)piVar3[10] + 0xc))();
      piVar3[10] = (int)piVar4;
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    return;
  }
  (**(code **)(*piVar3 + 0x40))(piVar3,piVar4);
  return;
}


