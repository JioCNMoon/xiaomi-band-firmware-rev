// FUN_0c5663b0 @ 0xc5663b0  (thumb)

int FUN_0c5663b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c5664f8();
        }
        if (piVar3[1] != 0) {
          FUN_0c5664f8();
        }
        FUN_0c9c1eac(piVar3,0x14);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c5664f8();
        }
        if (piVar3[1] != 0) {
          FUN_0c5664f8();
        }
        FUN_0c9c1eac(piVar3,0x14);
      }
      FUN_0c9c1eac(puVar2,0x14);
    }
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c5664f8();
        }
        if (piVar3[1] != 0) {
          FUN_0c5664f8();
        }
        FUN_0c9c1eac(piVar3,0x14);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c5664f8();
        }
        if (piVar3[1] != 0) {
          FUN_0c5664f8();
        }
        FUN_0c9c1eac(piVar3,0x14);
      }
      FUN_0c9c1eac(puVar2,0x14);
    }
    FUN_0c9c1eac(puVar1,0x14);
  }
  return param_1;
}


