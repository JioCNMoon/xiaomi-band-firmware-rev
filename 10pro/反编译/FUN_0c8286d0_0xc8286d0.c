// FUN_0c8286d0 @ 0xc8286d0  (thumb)

int FUN_0c8286d0(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  puVar4 = *(uint **)(param_1 + 0xc);
  if (puVar4 != (uint *)0x0) {
    puVar2 = *(uint **)(param_1 + 0x10);
    if (puVar4 != puVar2) {
      do {
        while (puVar1 = puVar2 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar2 = puVar1;
          if (puVar4 == puVar1) goto LAB_0c8286f0;
        }
        FUN_0c688864(puVar2[-1],*puVar1 & 0xfffffffe);
        puVar2 = puVar1;
      } while (puVar4 != puVar1);
LAB_0c8286f0:
      puVar2 = *(uint **)(param_1 + 0xc);
    }
    *(uint **)(param_1 + 0x10) = puVar4;
    FUN_0c688864(puVar2,*(int *)(param_1 + 0x14) - (int)puVar2);
  }
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar3;
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar5;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c8283c8();
        }
        if (piVar6[1] != 0) {
          FUN_0c8283c8();
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar6,0x20);
      }
      piVar6 = (int *)puVar5[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c8283c8();
        }
        if (piVar6[1] != 0) {
          FUN_0c8283c8();
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar6,0x20);
      }
      if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar5,0x20);
    }
    puVar5 = (undefined4 *)puVar3[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar5;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c8283c8();
        }
        if (piVar6[1] != 0) {
          FUN_0c8283c8();
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar6,0x20);
      }
      piVar6 = (int *)puVar5[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c8283c8();
        }
        if (piVar6[1] != 0) {
          FUN_0c8283c8();
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar6,0x20);
      }
      if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar5,0x20);
    }
    if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar3,0x20);
  }
  return param_1;
}


