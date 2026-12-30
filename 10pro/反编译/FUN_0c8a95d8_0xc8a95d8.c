// FUN_0c8a95d8 @ 0xc8a95d8  (thumb)

int FUN_0c8a95d8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (*(int *)(param_1 + 0x268) == 0) {
LAB_0c8a9604:
    if (*(int *)(param_1 + 0x25c) == 0) goto LAB_0c8a9672;
LAB_0c8a960c:
    piVar4 = *(int **)(param_1 + 600);
    piVar2 = *(int **)(*(int *)(param_1 + 0x254) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    while (piVar4 != (int *)(param_1 + 0x254)) {
      piVar2 = (int *)piVar4[6];
      piVar6 = (int *)piVar4[1];
      if (piVar2 == piVar4 + 2) {
        (**(code **)(*piVar2 + 0x10))();
      }
      else if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      FUN_0c688864(piVar4,0x20);
      piVar4 = piVar6;
    }
  }
  else {
    piVar4 = *(int **)(param_1 + 0x264);
    piVar2 = *(int **)(*(int *)(param_1 + 0x260) + 4);
    piVar6 = (int *)(param_1 + 0x260);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x268) = 0;
    if (piVar4 == piVar6) goto LAB_0c8a9604;
    do {
      while( true ) {
        piVar2 = (int *)piVar4[6];
        piVar3 = (int *)piVar4[1];
        if (piVar2 != piVar4 + 2) break;
        (**(code **)(*piVar2 + 0x10))();
        FUN_0c688864(piVar4,0x20);
        piVar4 = piVar3;
        if (piVar6 == piVar3) goto LAB_0c8a98ba;
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      FUN_0c688864(piVar4,0x20);
      piVar4 = piVar3;
    } while (piVar6 != piVar3);
LAB_0c8a98ba:
    if (*(int *)(param_1 + 0x25c) != 0) goto LAB_0c8a960c;
  }
  if (*(int *)(param_1 + 0x268) != 0) {
    piVar4 = *(int **)(param_1 + 0x264);
    piVar2 = *(int **)(*(int *)(param_1 + 0x260) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x268) = 0;
    while (piVar4 != (int *)(param_1 + 0x260)) {
      piVar2 = (int *)piVar4[6];
      piVar6 = (int *)piVar4[1];
      if (piVar2 == piVar4 + 2) {
        (**(code **)(*piVar2 + 0x10))();
      }
      else if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      FUN_0c688864(piVar4,0x20);
      piVar4 = piVar6;
    }
  }
  if (*(int *)(param_1 + 0x25c) != 0) {
    piVar4 = *(int **)(param_1 + 600);
    piVar2 = *(int **)(*(int *)(param_1 + 0x254) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    while (piVar4 != (int *)(param_1 + 0x254)) {
      piVar2 = (int *)piVar4[6];
      piVar6 = (int *)piVar4[1];
      if (piVar2 == piVar4 + 2) {
        (**(code **)(*piVar2 + 0x10))();
      }
      else if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      FUN_0c688864(piVar4,0x20);
      piVar4 = piVar6;
    }
  }
LAB_0c8a9672:
  if ((int)((uint)*(byte *)(param_1 + 0x244) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x24c),*(uint *)(param_1 + 0x244) & 0xfffffffe);
  }
  piVar4 = (int *)*(int *)(param_1 + 0x238);
  while (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    FUN_0c688864(piVar4,0x10);
    piVar4 = (int *)iVar5;
  }
  iVar5 = *(int *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x230) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(param_1 + 0x234) << 2);
  }
  if (*(int *)(param_1 + 0x228) != 0) {
    FUN_0c8a930c();
  }
  if (*(int *)(param_1 + 0x204) != 0) {
    piVar4 = *(int **)(param_1 + 0x200);
    piVar2 = *(int **)(*(int *)(param_1 + 0x1fc) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x204) = 0;
    while (piVar4 != (int *)(param_1 + 0x1fc)) {
      piVar2 = (int *)piVar4[1];
      FUN_0c688864(piVar4,0xc);
      piVar4 = piVar2;
    }
  }
  if (*(int *)(param_1 + 0x1c8) != 0) {
    piVar4 = *(int **)(param_1 + 0x1c4);
    piVar2 = *(int **)(*(int *)(param_1 + 0x1c0) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    while (piVar4 != (int *)(param_1 + 0x1c0)) {
      piVar2 = (int *)piVar4[6];
      piVar6 = (int *)piVar4[1];
      if (piVar2 == piVar4 + 2) {
        (**(code **)(*piVar2 + 0x10))();
      }
      else if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      FUN_0c688864(piVar4,0x20);
      piVar4 = piVar6;
    }
  }
  AI_GVA(param_1 + 200);
  if (*(int *)(param_1 + 0xa4) != 0) {
    piVar4 = *(int **)(param_1 + 0xa0);
    piVar2 = *(int **)(*(int *)(param_1 + 0x9c) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    while (piVar4 != (int *)(param_1 + 0x9c)) {
      piVar2 = (int *)piVar4[1];
      if (piVar4[5] != 0) {
        piVar6 = (int *)piVar4[4];
        piVar3 = *(int **)(piVar4[3] + 4);
        *(int **)(*piVar6 + 4) = piVar3;
        *piVar3 = *piVar6;
        piVar4[5] = 0;
        while (piVar3 = piVar6, piVar6 != piVar4 + 3) {
          while( true ) {
            piVar1 = (int *)piVar3[6];
            piVar6 = (int *)piVar3[1];
            if (piVar1 != piVar3 + 2) break;
            (**(code **)(*piVar1 + 0x10))();
            FUN_0c688864(piVar3,0x20);
            piVar3 = piVar6;
            if (piVar4 + 3 == piVar6) goto LAB_0c8a9798;
          }
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x14))();
          }
          FUN_0c688864(piVar3,0x20);
        }
      }
LAB_0c8a9798:
      FUN_0c688864(piVar4,0x18);
      piVar4 = piVar2;
    }
  }
  piVar4 = (int *)*(int *)(param_1 + 0x90);
  while (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    FUN_0c688864(piVar4,0xc);
    piVar4 = (int *)iVar5;
  }
  iVar5 = *(int *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(param_1 + 0x8c) << 2);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    piVar4 = *(int **)(param_1 + 0x50);
    piVar2 = *(int **)(*(int *)(param_1 + 0x4c) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x54) = 0;
    while (piVar4 != (int *)(param_1 + 0x4c)) {
      piVar2 = (int *)piVar4[6];
      piVar6 = (int *)piVar4[1];
      if (piVar2 == piVar4 + 2) {
        (**(code **)(*piVar2 + 0x10))();
      }
      else if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      FUN_0c688864(piVar4,0x20);
      piVar4 = piVar6;
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    piVar4 = *(int **)(param_1 + 0x44);
    piVar2 = *(int **)(*(int *)(param_1 + 0x40) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x48) = 0;
    while (piVar4 != (int *)(param_1 + 0x40)) {
      piVar2 = (int *)piVar4[1];
      FUN_0c688864(piVar4,0xc);
      piVar4 = piVar2;
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    piVar4 = *(int **)(param_1 + 0x38);
    piVar2 = *(int **)(*(int *)(param_1 + 0x34) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    while (piVar4 != (int *)(param_1 + 0x34)) {
      piVar2 = (int *)piVar4[1];
      FUN_0c688864(piVar4,0xc);
      piVar4 = piVar2;
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar4 = *(int **)(param_1 + 0x2c);
    piVar2 = *(int **)(*(int *)(param_1 + 0x28) + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x30) = 0;
    while (piVar4 != (int *)(param_1 + 0x28)) {
      piVar2 = (int *)piVar4[1];
      FUN_0c688864(piVar4,0xc);
      piVar4 = piVar2;
    }
  }
  FUN_0c9798e0(param_1 + 0x10);
  FUN_0c978b54(param_1);
  return param_1;
}


