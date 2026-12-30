// FUN_0c7f87ec @ 0xc7f87ec  (thumb)

void FUN_0c7f87ec(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_2 == param_3) {
    return;
  }
  do {
    while( true ) {
      puVar4 = param_2 + 1;
      piVar3 = (int *)*param_2;
      iVar2 = (**(code **)(*param_1 + 8))(param_1);
      piVar1 = param_1;
      if (iVar2 != 0xf) {
        piVar1 = (int *)param_1[7];
      }
      FUN_0c7e3328(piVar1,piVar3);
      if (*(code **)(*piVar3 + 0x40) == (code *)&UNK_0c8b8169) {
        *(undefined1 *)(piVar3 + 0xc) = 5;
        (**(code **)(*piVar3 + 0x18))(piVar3);
        if ((-1 < piVar3[0xb] << 0x1c) && (piVar1 = (int *)piVar3[7], piVar1 != (int *)0x0)) {
          piVar3[0xb] = piVar3[0xb] | 8;
          if (*(code **)(*piVar1 + 0x48) == (code *)&UNK_0c8a138d) {
            iVar2 = piVar1[0x4f];
          }
          else {
            iVar2 = (**(code **)(*piVar1 + 0x48))();
          }
          FUN_0c81a924(iVar2,piVar3);
        }
      }
      else {
        (**(code **)(*piVar3 + 0x40))(piVar3);
      }
      FUN_0c85a7fc(piVar3);
      param_2 = puVar4;
      if (piVar3 != *(int **)(piVar3[7] + 0x40)) break;
      FUN_0c7e1840();
      if (param_3 == puVar4) {
        return;
      }
    }
  } while (param_3 != puVar4);
  return;
}


