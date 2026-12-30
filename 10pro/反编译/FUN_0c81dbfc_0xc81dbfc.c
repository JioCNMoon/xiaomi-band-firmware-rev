// FUN_0c81dbfc @ 0xc81dbfc  (thumb)

int FUN_0c81dbfc(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c81d8f4();
        }
        if (piVar3[1] != 0) {
          FUN_0c81d8f4();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x24);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c81d8f4();
        }
        if (piVar3[1] != 0) {
          FUN_0c81d8f4();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x24);
      }
      if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar2,0x24);
    }
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c81d8f4();
        }
        if (piVar3[1] != 0) {
          FUN_0c81d8f4();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x24);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c81d8f4();
        }
        if (piVar3[1] != 0) {
          FUN_0c81d8f4();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x24);
      }
      if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar2,0x24);
    }
    if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar1[6],puVar1[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar1,0x24);
  }
  FUN_0c81d8b0(param_1);
  return param_1;
}


