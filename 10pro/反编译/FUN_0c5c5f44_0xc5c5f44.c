// FUN_0c5c5f44 @ 0xc5c5f44  (FUN_0c3a2658)

void FUN_0c5c5f44(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar4 + 0x2e) != '\0') {
    if (*param_2 == '\0') {
      piVar3 = (int *)piVar4[6];
      if (*(code **)(*piVar4 + 0x40) == (code *)&UNK_0c685aad) {
        uVar1 = (**(code **)(*(int *)piVar4[10] + 0x10))();
        if (*(code **)(*piVar3 + 0x10) == (code *)&UNK_0c68592d) {
          uVar2 = 0x2cbf1584;
        }
        else {
          uVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,&UNK_0c68592d,uVar1);
        }
        func_0x0c130d20(6,0x2cbf15ac,uVar1,uVar2);
        if (piVar3 != (int *)piVar4[10]) {
          (**(code **)(*(int *)piVar4[10] + 0xc))();
          piVar4[10] = (int)piVar3;
          (**(code **)(*piVar3 + 8))(piVar3);
        }
      }
      else {
        (**(code **)(*piVar4 + 0x40))(piVar4,piVar3);
      }
    }
    else if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c4c8c08();
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
  }
  return;
}


