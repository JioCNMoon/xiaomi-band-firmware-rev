// FUN_0c82e34c @ 0xc82e34c  (thumb)

int FUN_0c82e34c(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  piVar2 = *(int **)(param_1 + 0x58);
  if (*(int **)(param_1 + 0x5c) != piVar2) {
    do {
      while( true ) {
        piVar3 = piVar2 + 1;
        if (*(int *)(*piVar2 + 0x134) == 0) break;
        aod_alarm_cb();
        aod_alarm_cb(*piVar2);
        piVar2 = piVar3;
        if (*(int **)(param_1 + 0x5c) == piVar3) goto LAB_0c82e37c;
      }
      aod_alarm_cb(*piVar2);
      piVar2 = piVar3;
    } while (*(int **)(param_1 + 0x5c) != piVar3);
LAB_0c82e37c:
    piVar2 = *(int **)(param_1 + 0x58);
  }
  *(int **)(param_1 + 0x5c) = piVar2;
  FUN_0c21cd8c(param_1 + 0xf4);
  FUN_0c21cd8c(param_1 + 0x18c);
  FUN_0c21cd8c(param_1 + 0x224);
  puVar6 = *(uint **)(param_1 + 0x218);
  if (puVar6 != (uint *)0x0) {
    puVar4 = *(uint **)(param_1 + 0x21c);
    if (puVar6 != puVar4) {
      do {
        while (puVar5 = puVar4 + -4, (int)((uint)(byte)*puVar5 << 0x1f) < 0) {
          FUN_0c688864(puVar4[-2],*puVar5 & 0xfffffffe);
          puVar4 = puVar5;
          if (puVar6 == puVar5) goto LAB_0c82e3b4;
        }
        puVar4 = puVar5;
      } while (puVar6 != puVar5);
LAB_0c82e3b4:
      puVar4 = *(uint **)(param_1 + 0x218);
    }
    *(uint **)(param_1 + 0x21c) = puVar6;
    FUN_0c688864(puVar4,*(int *)(param_1 + 0x220) - (int)puVar4);
  }
  puVar6 = *(uint **)(param_1 + 0x180);
  if (puVar6 != (uint *)0x0) {
    puVar4 = *(uint **)(param_1 + 0x184);
    if (puVar6 != puVar4) {
      do {
        while( true ) {
          puVar5 = puVar4 + -8;
          if ((int)((uint)(byte)puVar4[-3] << 0x1f) < 0) {
            FUN_0c688864(puVar4[-1],puVar4[-3] & 0xfffffffe);
          }
          piVar2 = (int *)puVar4[-4];
          if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)(*piVar2 + 8))(piVar2);
            FUN_0c15ca60(piVar2);
          }
          if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) break;
          puVar4 = puVar5;
          if (puVar6 == puVar5) goto LAB_0c82e40c;
        }
        FUN_0c688864(puVar4[-6],*puVar5 & 0xfffffffe);
        puVar4 = puVar5;
      } while (puVar6 != puVar5);
LAB_0c82e40c:
      puVar4 = *(uint **)(param_1 + 0x180);
    }
    *(uint **)(param_1 + 0x184) = puVar6;
    FUN_0c688864(puVar4,*(int *)(param_1 + 0x188) - (int)puVar4);
  }
  puVar6 = *(uint **)(param_1 + 0xe8);
  if (puVar6 != (uint *)0x0) {
    puVar4 = *(uint **)(param_1 + 0xec);
    if (puVar6 != puVar4) {
      do {
        while( true ) {
          piVar2 = (int *)puVar4[-2];
          puVar5 = puVar4 + -6;
          if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)(*piVar2 + 8))(piVar2);
            FUN_0c15ca60(piVar2);
          }
          if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) break;
          puVar4 = puVar5;
          if (puVar6 == puVar5) goto LAB_0c82e458;
        }
        FUN_0c688864(puVar4[-4],*puVar5 & 0xfffffffe);
        puVar4 = puVar5;
      } while (puVar6 != puVar5);
LAB_0c82e458:
      puVar4 = *(uint **)(param_1 + 0xe8);
    }
    *(uint **)(param_1 + 0xec) = puVar6;
    FUN_0c688864(puVar4,*(int *)(param_1 + 0xf0) - (int)puVar4);
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x5c) = iVar1;
    FUN_0c688864(iVar1,*(int *)(param_1 + 0x60) - iVar1);
  }
  FUN_0c15cc2c(param_1 + 0x3c);
  if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x38),*(uint *)(param_1 + 0x30) & 0xfffffffe);
  }
  piVar2 = *(int **)(param_1 + 0x2c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x18),*(uint *)(param_1 + 0x10) & 0xfffffffe);
  }
  puVar6 = *(uint **)(param_1 + 4);
  if (puVar6 != (uint *)0x0) {
    puVar4 = *(uint **)(param_1 + 8);
    if (puVar6 != puVar4) {
      do {
        while (puVar5 = puVar4 + -3, (int)((uint)(byte)*puVar5 << 0x1f) < 0) {
          FUN_0c688864(puVar4[-1],*puVar5 & 0xfffffffe);
          puVar4 = puVar5;
          if (puVar6 == puVar5) goto LAB_0c82e4be;
        }
        puVar4 = puVar5;
      } while (puVar6 != puVar5);
LAB_0c82e4be:
      puVar4 = *(uint **)(param_1 + 4);
    }
    *(uint **)(param_1 + 8) = puVar6;
    FUN_0c688864(puVar4,*(int *)(param_1 + 0xc) - (int)puVar4);
  }
  return param_1;
}


