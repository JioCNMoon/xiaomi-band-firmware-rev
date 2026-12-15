// FUN_0c4d4af0 @ 0xc4d4af0  (thumb)

void FUN_0c4d4af0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_2 == param_3) {
    return;
  }
  do {
    while( true ) {
      puVar4 = param_2 + 1;
      piVar3 = (int *)*param_2;
      iVar1 = (**(code **)(*param_1 + 8))(param_1);
      piVar2 = param_1;
      if (iVar1 != 0xf) {
        piVar2 = (int *)param_1[9];
      }
      FUN_0c4c9af8(piVar2,piVar3);
      (**(code **)(*piVar3 + 0x40))(piVar3);
      FUN_0c4c01a4(piVar3);
      param_2 = puVar4;
      if (piVar3 == *(int **)(piVar3[9] + 0x4c)) break;
      if (param_3 == puVar4) {
        return;
      }
    }
    FUN_0c4c7ff0();
  } while (param_3 != puVar4);
  return;
}


