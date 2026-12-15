// FUN_0c41b788 @ 0xc41b788  (thumb)

int FUN_0c41b788(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    piVar5 = *(int **)(param_1 + 0x210);
    piVar3 = *(int **)(*(int *)(param_1 + 0x20c) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x214) = 0;
    while (piVar5 != (int *)(param_1 + 0x20c)) {
      piVar3 = (int *)piVar5[6];
      piVar6 = (int *)piVar5[1];
      if (piVar3 == piVar5 + 2) {
        (**(code **)(*piVar3 + 0x10))();
      }
      else if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
      FUN_0c9c1eac(piVar5,0x20);
      piVar5 = piVar6;
    }
  }
  if (*(int *)(param_1 + 0x208) != 0) {
    piVar5 = *(int **)(param_1 + 0x204);
    piVar3 = *(int **)(*(int *)(param_1 + 0x200) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x208) = 0;
    while (piVar5 != (int *)(param_1 + 0x200)) {
      piVar3 = (int *)piVar5[6];
      piVar6 = (int *)piVar5[1];
      if (piVar3 == piVar5 + 2) {
        (**(code **)(*piVar3 + 0x10))();
      }
      else if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
      FUN_0c9c1eac(piVar5,0x20);
      piVar5 = piVar6;
    }
  }
  iVar2 = (uint)*(byte *)(param_1 + 0x22c) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x234),*(uint *)(param_1 + 0x22c) & 0xfffffffe,iVar2,
                 (uint)*(byte *)(param_1 + 0x22c),param_4);
  }
  if (*(int *)(param_1 + 0x214) != 0) {
    piVar5 = *(int **)(param_1 + 0x210);
    piVar3 = *(int **)(*(int *)(param_1 + 0x20c) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x214) = 0;
    while (piVar5 != (int *)(param_1 + 0x20c)) {
      piVar3 = (int *)piVar5[6];
      piVar6 = (int *)piVar5[1];
      if (piVar3 == piVar5 + 2) {
        (**(code **)(*piVar3 + 0x10))();
      }
      else if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
      FUN_0c9c1eac(piVar5,0x20);
      piVar5 = piVar6;
    }
  }
  if (*(int *)(param_1 + 0x208) != 0) {
    piVar5 = *(int **)(param_1 + 0x204);
    piVar3 = *(int **)(*(int *)(param_1 + 0x200) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x208) = 0;
    while (piVar5 != (int *)(param_1 + 0x200)) {
      piVar3 = (int *)piVar5[6];
      piVar6 = (int *)piVar5[1];
      if (piVar3 == piVar5 + 2) {
        (**(code **)(*piVar3 + 0x10))();
      }
      else if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
      FUN_0c9c1eac(piVar5,0x20);
      piVar5 = piVar6;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x1f0) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x1f8),*(uint *)(param_1 + 0x1f0) & 0xfffffffe);
  }
  piVar5 = (int *)*(int *)(param_1 + 0x1e4);
  while (piVar5 != (int *)0x0) {
    iVar2 = *piVar5;
    FUN_0c9c1eac(piVar5,0x10);
    piVar5 = (int *)iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x1dc);
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x1e0) << 2);
  }
  if (*(int *)(param_1 + 0x1d4) != 0) {
    FUN_0c41b4ac();
  }
  if (*(int *)(param_1 + 0x1b0) != 0) {
    piVar5 = *(int **)(param_1 + 0x1ac);
    piVar3 = *(int **)(*(int *)(param_1 + 0x1a8) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    while (piVar5 != (int *)(param_1 + 0x1a8)) {
      piVar3 = (int *)piVar5[1];
      FUN_0c9c1eac(piVar5,0xc);
      piVar5 = piVar3;
    }
  }
  if (*(int *)(param_1 + 0x174) != 0) {
    piVar5 = *(int **)(param_1 + 0x170);
    piVar3 = *(int **)(*(int *)(param_1 + 0x16c) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x174) = 0;
    while (piVar5 != (int *)(param_1 + 0x16c)) {
      piVar3 = (int *)piVar5[6];
      piVar6 = (int *)piVar5[1];
      if (piVar3 == piVar5 + 2) {
        (**(code **)(*piVar3 + 0x10))();
      }
      else if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
      FUN_0c9c1eac(piVar5,0x20);
      piVar5 = piVar6;
    }
  }
  FUN_0c402b80(param_1 + 0xcc);
  if (*(int *)(param_1 + 0xa8) != 0) {
    piVar5 = *(int **)(param_1 + 0xa4);
    piVar3 = *(int **)(*(int *)(param_1 + 0xa0) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    while (piVar5 != (int *)(param_1 + 0xa0)) {
      piVar3 = (int *)piVar5[1];
      if (piVar5[5] != 0) {
        piVar6 = (int *)piVar5[4];
        piVar4 = *(int **)(piVar5[3] + 4);
        *(int **)(*piVar6 + 4) = piVar4;
        *piVar4 = *piVar6;
        piVar5[5] = 0;
        while (piVar4 = piVar6, piVar6 != piVar5 + 3) {
          while( true ) {
            piVar1 = (int *)piVar4[6];
            piVar6 = (int *)piVar4[1];
            if (piVar1 != piVar4 + 2) break;
            (**(code **)(*piVar1 + 0x10))();
            FUN_0c9c1eac(piVar4,0x20);
            piVar4 = piVar6;
            if (piVar5 + 3 == piVar6) goto LAB_0c41b950;
          }
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x14))();
          }
          FUN_0c9c1eac(piVar4,0x20);
        }
      }
LAB_0c41b950:
      FUN_0c9c1eac(piVar5,0x18);
      piVar5 = piVar3;
    }
  }
  piVar5 = (int *)*(int *)(param_1 + 0x94);
  while (piVar5 != (int *)0x0) {
    iVar2 = *piVar5;
    FUN_0c9c1eac(piVar5,0xc);
    piVar5 = (int *)iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x90) << 2);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    piVar5 = *(int **)(param_1 + 0x50);
    piVar3 = *(int **)(*(int *)(param_1 + 0x4c) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x54) = 0;
    while (piVar5 != (int *)(param_1 + 0x4c)) {
      piVar3 = (int *)piVar5[6];
      piVar6 = (int *)piVar5[1];
      if (piVar3 == piVar5 + 2) {
        (**(code **)(*piVar3 + 0x10))();
      }
      else if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
      FUN_0c9c1eac(piVar5,0x20);
      piVar5 = piVar6;
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    piVar5 = *(int **)(param_1 + 0x44);
    piVar3 = *(int **)(*(int *)(param_1 + 0x40) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x48) = 0;
    while (piVar5 != (int *)(param_1 + 0x40)) {
      piVar3 = (int *)piVar5[1];
      FUN_0c9c1eac(piVar5,0xc);
      piVar5 = piVar3;
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    piVar5 = *(int **)(param_1 + 0x38);
    piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    while (piVar5 != (int *)(param_1 + 0x34)) {
      piVar3 = (int *)piVar5[1];
      FUN_0c9c1eac(piVar5,0xc);
      piVar5 = piVar3;
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar5 = *(int **)(param_1 + 0x2c);
    piVar3 = *(int **)(*(int *)(param_1 + 0x28) + 4);
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x30) = 0;
    while (piVar5 != (int *)(param_1 + 0x28)) {
      piVar3 = (int *)piVar5[1];
      FUN_0c9c1eac(piVar5,0xc);
      piVar5 = piVar3;
    }
  }
  FUN_0c4b31b4(param_1 + 0x10);
  FUN_0c4b241c(param_1);
  return param_1;
}


