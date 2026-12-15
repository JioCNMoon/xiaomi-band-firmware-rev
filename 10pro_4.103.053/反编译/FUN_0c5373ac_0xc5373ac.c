// FUN_0c5373ac @ 0xc5373ac  (thumb)

int FUN_0c5373ac(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0c279b00();
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_0c9c1eac(*(int *)(param_1 + 0x84),0x10);
    }
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) == (code *)0xc534989) {
      FUN_0c9c1eac(piVar1,4);
    }
    else {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x70);
  if (piVar1 != (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x74);
    if (piVar1 != piVar3) {
      do {
        while( true ) {
          piVar3 = piVar3 + -1;
          piVar2 = (int *)*piVar3;
          *piVar3 = 0;
          if (piVar2 == (int *)0x0) break;
          (**(code **)(*piVar2 + 4))();
          if (piVar1 == piVar3) goto LAB_0c53740e;
        }
      } while (piVar1 != piVar3);
LAB_0c53740e:
      piVar3 = *(int **)(param_1 + 0x70);
    }
    *(int **)(param_1 + 0x74) = piVar1;
    FUN_0c9c1eac(piVar3,*(int *)(param_1 + 0x78) - (int)piVar3);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x68);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = (int *)*puVar4;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c537040();
      }
      if (piVar1[1] != 0) {
        FUN_0c537040();
      }
      if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar1,0x20);
    }
    puVar5 = (undefined4 *)puVar4[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = (int *)*puVar5;
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_0c537040();
        }
        if (piVar1[1] != 0) {
          FUN_0c537040();
        }
        if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar1,0x20);
      }
      piVar1 = (int *)puVar5[1];
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_0c537040();
        }
        if (piVar1[1] != 0) {
          FUN_0c537040();
        }
        if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar1,0x20);
      }
      if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar5,0x20);
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar4[6],puVar4[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar4,0x20);
  }
  piVar1 = *(int **)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x2c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x20) & 0xfffffffe);
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c9c1c5c();
  }
  return param_1;
}


