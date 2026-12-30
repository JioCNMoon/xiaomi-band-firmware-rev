// FUN_0c3ed57c @ 0xc3ed57c  (thumb)

void FUN_0c3ed57c(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  
  FUN_0c130d20(4,0x2cb81a4c,0x2cb81674,0x2cb81a34);
  FUN_0c3ece48(param_1,0);
  iVar4 = *(int *)(param_1 + 0x144);
  while (iVar4 != 0) {
    while( true ) {
      piVar2 = *(int **)(param_1 + 0x140);
      piVar3 = (int *)piVar2[1];
      piVar5 = (int *)piVar2[2];
      *(int **)(*piVar2 + 4) = piVar3;
      *piVar3 = *piVar2;
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
      FUN_0c688864(piVar2,0xc);
      (**(code **)(*piVar5 + 0xc))(piVar5);
      if (*(code **)(*piVar5 + 4) != (code *)&UNK_0c4abd05) break;
      *piVar5 = 0x2cd1832c;
      FUN_0c3f0484();
      FUN_0c688864(piVar5,0x18);
      if (*(int *)(param_1 + 0x144) == 0) goto LAB_0c3ed5ee;
    }
    (**(code **)(*piVar5 + 4))(piVar5);
    iVar4 = *(int *)(param_1 + 0x144);
  }
LAB_0c3ed5ee:
  if (*(int *)(param_1 + 0x160) != 0) {
    piVar2 = *(int **)(param_1 + 0x15c);
    piVar3 = *(int **)(*(int *)(param_1 + 0x158) + 4);
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    *(undefined4 *)(param_1 + 0x160) = 0;
    while (piVar2 != (int *)(param_1 + 0x158)) {
      puVar7 = (uint *)piVar2[8];
      piVar3 = (int *)piVar2[1];
      if (puVar7 != (uint *)0x0) {
        puVar6 = (uint *)piVar2[9];
        if (puVar7 != puVar6) {
          do {
            while (puVar1 = puVar6 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
              puVar6 = puVar1;
              if (puVar7 == puVar1) goto LAB_0c3ed632;
            }
            FUN_0c688864(puVar6[-1],*puVar1 & 0xfffffffe);
            puVar6 = puVar1;
          } while (puVar7 != puVar1);
LAB_0c3ed632:
          puVar6 = (uint *)piVar2[8];
        }
        piVar2[9] = (int)puVar7;
        FUN_0c688864(puVar6,piVar2[10] - (int)puVar6);
      }
      if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1f) < 0) {
        FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar2 + 2) << 0x1f) < 0) {
        FUN_0c688864(piVar2[4],piVar2[2] & 0xfffffffe);
      }
      FUN_0c688864(piVar2,0x2c);
      piVar2 = piVar3;
    }
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    hh_mode_state(param_1);
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  FUN_0c3ed4e4(param_1);
  return;
}


