// FUN_0c7f8758 @ 0xc7f8758  (FUN_0c3a2658)

void FUN_0c7f8758(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0x14);
  piVar1 = *(int **)(param_1 + 0x10);
  do {
    piVar4 = piVar1;
    if (piVar4 == piVar6) goto LAB_0c7f8796;
    piVar1 = piVar4 + 1;
  } while (param_2 != (int *)*piVar4);
  if (piVar6 != piVar4) {
    piVar3 = piVar4;
    if (piVar6 != piVar1) {
      do {
        piVar5 = piVar1 + 1;
        piVar4 = piVar3;
        if (param_2 != (int *)*piVar1) {
          piVar4 = piVar3 + 1;
          *piVar3 = *piVar1;
        }
        piVar3 = piVar4;
        piVar1 = piVar5;
      } while (piVar5 != piVar6);
      if (*(int **)(param_1 + 0x14) == piVar4) goto LAB_0c7f8796;
    }
    *(int **)(param_1 + 0x14) = piVar4;
  }
LAB_0c7f8796:
  if (*(code **)(*param_2 + 0x40) != (code *)&UNK_0c8b8169) {
    (**(code **)(*param_2 + 0x40))(param_2);
    return;
  }
  *(undefined1 *)(param_2 + 0xc) = 5;
  (**(code **)(*param_2 + 0x18))(param_2);
  if ((-1 < param_2[0xb] << 0x1c) && (piVar1 = (int *)param_2[7], piVar1 != (int *)0x0)) {
    param_2[0xb] = param_2[0xb] | 8;
    if (*(code **)(*piVar1 + 0x48) == (code *)&UNK_0c8a138d) {
      iVar2 = piVar1[0x4f];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x48))();
    }
    func_0x0c81a924(iVar2,param_2);
  }
  return;
}


