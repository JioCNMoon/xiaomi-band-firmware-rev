// FUN_0c3659d0 @ 0xc3659d0  (thumb)

void FUN_0c3659d0(undefined4 *param_1)

{
  byte *pbVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar2 = (uint *)*param_1;
  FUN_0c0f9e48(puVar2[3]);
  if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
    pbVar1 = (byte *)puVar2[2];
  }
  else {
    pbVar1 = (byte *)((int)puVar2 + 1);
  }
  FUN_0c130d20(6,0x2cb71454,0x2cb71344,pbVar1);
  puVar3 = (undefined4 *)puVar2[0x28];
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar4;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c365080();
        }
        if (piVar5[1] != 0) {
          FUN_0c365080();
        }
        FUN_0c688864(piVar5,0x18);
      }
      piVar5 = (int *)puVar4[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c365080();
        }
        if (piVar5[1] != 0) {
          FUN_0c365080();
        }
        FUN_0c688864(piVar5,0x18);
      }
      FUN_0c688864(puVar4,0x18);
    }
    puVar4 = (undefined4 *)puVar3[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar4;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c365080();
        }
        if (piVar5[1] != 0) {
          FUN_0c365080();
        }
        FUN_0c688864(piVar5,0x18);
      }
      piVar5 = (int *)puVar4[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c365080();
        }
        if (piVar5[1] != 0) {
          FUN_0c365080();
        }
        FUN_0c688864(piVar5,0x18);
      }
      FUN_0c688864(puVar4,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
    FUN_0c688864(puVar2[2],*puVar2 & 0xfffffffe);
    FUN_0c688864(puVar2,0xac);
    return;
  }
  FUN_0c688864(puVar2,0xac);
  return;
}


