// FUN_0c85af80 @ 0xc85af80  (thumb)

void FUN_0c85af80(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  
  piVar5 = *(int **)(param_1 + 0x24);
  if (piVar5 != (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x28);
    if (piVar5 != piVar3) {
      do {
        while( true ) {
          piVar3 = piVar3 + -1;
          iVar2 = *piVar3;
          *piVar3 = 0;
          if (iVar2 == 0) break;
          FUN_0c688864(iVar2,0xc);
          if (piVar5 == piVar3) goto LAB_0c85afaa;
        }
      } while (piVar5 != piVar3);
LAB_0c85afaa:
      piVar3 = *(int **)(param_1 + 0x24);
    }
    *(int **)(param_1 + 0x28) = piVar5;
    FUN_0c688864(piVar3,*(int *)(param_1 + 0x2c) - (int)piVar3);
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x1c) = iVar2;
    FUN_0c688864(iVar2,*(int *)(param_1 + 0x20) - iVar2);
  }
  puVar6 = *(uint **)(param_1 + 0xc);
  if (puVar6 != (uint *)0x0) {
    puVar4 = *(uint **)(param_1 + 0x10);
    if (puVar6 != puVar4) {
      do {
        while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar4 = puVar1;
          if (puVar6 == puVar1) goto LAB_0c85afdc;
        }
        FUN_0c688864(puVar4[-1],*puVar1 & 0xfffffffe);
        puVar4 = puVar1;
      } while (puVar6 != puVar1);
LAB_0c85afdc:
      puVar4 = *(uint **)(param_1 + 0xc);
    }
    *(uint **)(param_1 + 0x10) = puVar6;
    FUN_0c688864(puVar4,*(int *)(param_1 + 0x14) - (int)puVar4);
  }
  return;
}


