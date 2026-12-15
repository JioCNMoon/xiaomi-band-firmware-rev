// FUN_0c4f67c8 @ 0xc4f67c8  (thumb)

int FUN_0c4f67c8(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c4f6530();
    }
    if (piVar1[1] != 0) {
      FUN_0c4f6530();
    }
    puVar2 = (undefined4 *)piVar1[8];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c4f6038();
        }
        if (piVar3[1] != 0) {
          FUN_0c4f6038();
        }
        if ((int)((uint)*(byte *)(piVar3 + 7) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[9],piVar3[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x28);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c4f6038();
        }
        piVar4 = (int *)piVar3[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c4f6038();
          }
          if (piVar4[1] != 0) {
            FUN_0c4f6038();
          }
          if ((int)((uint)*(byte *)(piVar4 + 7) << 0x1f) < 0) {
            FUN_0c9c1eac(piVar4[9],piVar4[7] & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
          }
          FUN_0c9c1eac(piVar4,0x28);
        }
        if ((int)((uint)*(byte *)(piVar3 + 7) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[9],piVar3[7] & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x28);
      }
      if ((int)((uint)*(byte *)(puVar2 + 7) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar2[9],puVar2[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar2[6],puVar2[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar2,0x28);
    }
    if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(piVar1[6],piVar1[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(piVar1,0x28);
  }
  return param_1;
}


