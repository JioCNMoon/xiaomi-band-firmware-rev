// FUN_0c4b241c @ 0xc4b241c  (thumb)

int * FUN_0c4b241c(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c4b20f4();
        }
        if (piVar3[1] != 0) {
          FUN_0c4b20f4();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x20);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c4b20f4();
        }
        if (piVar3[1] != 0) {
          FUN_0c4b20f4();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x20);
      }
      if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar2[6],puVar2[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar2,0x20);
    }
    piVar3 = (int *)puVar1[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c4b20f4();
      }
      piVar4 = (int *)piVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c4b20f4();
        }
        if (piVar4[1] != 0) {
          FUN_0c4b20f4();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar4,0x20);
      }
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar3,0x20);
    }
    if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar1[6],puVar1[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar1,0x20);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = (int)(param_1 + 2);
  if (*param_1 != 0) {
    func_0x0c596bc8();
    FUN_0c2859c4(*param_1);
    puVar1 = (undefined4 *)param_1[2];
    *param_1 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar1;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c4b20f4();
        }
        if (piVar3[1] != 0) {
          FUN_0c4b20f4();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x20);
      }
      piVar3 = (int *)puVar1[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c4b20f4();
        }
        if (piVar3[1] != 0) {
          FUN_0c4b20f4();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x20);
      }
      if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar1[6],puVar1[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar1,0x20);
    }
  }
  return param_1;
}


