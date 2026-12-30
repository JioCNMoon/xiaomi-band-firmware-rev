// FUN_0c978b54 @ 0xc978b54  (thumb)

int * FUN_0c978b54(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c978830();
      }
      if (piVar2[1] != 0) {
        FUN_0c978830();
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar2,0x20);
    }
    puVar3 = (undefined4 *)puVar1[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar3;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c978830();
        }
        if (piVar2[1] != 0) {
          FUN_0c978830();
        }
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar2,0x20);
      }
      if (puVar3[1] != 0) {
        FUN_0c978830();
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar3,0x20);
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
    puVar1 = (undefined4 *)param_1[2];
    *param_1 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar1;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c978830();
        }
        piVar4 = (int *)piVar2[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c978830();
          }
          if (piVar4[1] != 0) {
            FUN_0c978830();
          }
          if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
            FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar4,0x20);
        }
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar2,0x20);
      }
      piVar2 = (int *)puVar1[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c978830();
        }
        piVar4 = (int *)piVar2[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c978830();
          }
          if (piVar4[1] != 0) {
            FUN_0c978830();
          }
          if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
            FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
          }
          FUN_0c688864(piVar4,0x20);
        }
        if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar2,0x20);
      }
      if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar1[6],puVar1[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar1,0x20);
    }
  }
  return param_1;
}


