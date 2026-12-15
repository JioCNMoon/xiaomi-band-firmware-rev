// FUN_0c4d44ae @ 0xc4d44ae  (thumb)

void FUN_0c4d44ae(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  piVar2 = (int *)param_1[0x10];
  param_1[0xf] = param_4;
  param_1[0x10] = param_4;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  puVar4 = (undefined4 *)param_1[6];
  puVar6 = (undefined4 *)param_1[7];
  if (puVar6 != puVar4) {
    do {
      while( true ) {
        puVar5 = puVar4 + 1;
        piVar3 = (int *)*puVar4;
        iVar1 = (**(code **)(*param_1 + 8))(param_1);
        piVar2 = param_1;
        if (iVar1 != 0xf) {
          piVar2 = (int *)param_1[9];
        }
        FUN_0c4c9af8(piVar2,piVar3);
        (**(code **)(*piVar3 + 0x40))(piVar3);
        FUN_0c4c01a4(piVar3);
        puVar4 = puVar5;
        if (piVar3 != *(int **)(piVar3[9] + 0x4c)) break;
        FUN_0c4c7ff0();
        if (puVar6 == puVar5) goto LAB_0c4d4516;
      }
    } while (puVar6 != puVar5);
LAB_0c4d4516:
    puVar4 = (undefined4 *)param_1[6];
  }
  param_1[7] = (int)puVar4;
  return;
}


