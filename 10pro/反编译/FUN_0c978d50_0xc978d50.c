// FUN_0c978d50 @ 0xc978d50  (thumb)

void FUN_0c978d50(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c978830();
        }
        if (piVar3[1] != 0) {
          FUN_0c978830();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x20);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c978830();
        }
        if (piVar3[1] != 0) {
          FUN_0c978830();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x20);
      }
      if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar2,0x20);
    }
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c978830();
        }
        if (piVar3[1] != 0) {
          FUN_0c978830();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x20);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c978830();
        }
        if (piVar3[1] != 0) {
          FUN_0c978830();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x20);
      }
      if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar2,0x20);
    }
    if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar1[6],puVar1[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar1,0x20);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = (int)(param_1 + 2);
  if (*param_1 != 0) {
    func_0x0ca00be0();
    FUN_0c227bc8(*param_1);
    *param_1 = 0;
  }
  return;
}


