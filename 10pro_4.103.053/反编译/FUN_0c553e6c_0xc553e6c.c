// FUN_0c553e6c @ 0xc553e6c  (thumb)

int FUN_0c553e6c(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x94) = 0;
  if (iVar1 != 0) {
    FUN_0c9c1eac(iVar1,0x20);
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    piVar3 = *(int **)(param_1 + 0x8c);
    piVar2 = *(int **)(*(int *)(param_1 + 0x88) + 4);
    *(int **)(*piVar3 + 4) = piVar2;
    *piVar2 = *piVar3;
    *(undefined4 *)(param_1 + 0x90) = 0;
    while (piVar3 != (int *)(param_1 + 0x88)) {
      piVar2 = (int *)piVar3[1];
      FUN_0c9c1eac(piVar3,0x14);
      piVar3 = piVar2;
    }
  }
  puVar4 = *(undefined4 **)(param_1 + 0x80);
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar4;
    if (puVar5 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar5;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c5539bc();
        }
        if (piVar3[1] != 0) {
          FUN_0c5539bc();
        }
        FUN_0c9c1eac(piVar3,0x1c);
      }
      piVar3 = (int *)puVar5[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c5539bc();
        }
        if (piVar3[1] != 0) {
          FUN_0c5539bc();
        }
        FUN_0c9c1eac(piVar3,0x1c);
      }
      FUN_0c9c1eac(puVar5,0x1c);
    }
    puVar5 = (undefined4 *)puVar4[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar5;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c5539bc();
        }
        if (piVar3[1] != 0) {
          FUN_0c5539bc();
        }
        FUN_0c9c1eac(piVar3,0x1c);
      }
      piVar3 = (int *)puVar5[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c5539bc();
        }
        if (piVar3[1] != 0) {
          FUN_0c5539bc();
        }
        FUN_0c9c1eac(piVar3,0x1c);
      }
      FUN_0c9c1eac(puVar5,0x1c);
    }
    FUN_0c9c1eac(puVar4,0x1c);
  }
  return param_1;
}


