// FUN_0c7fa9d8 @ 0xc7fa9d8  (thumb)

int FUN_0c7fa9d8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c688864(*(int *)(param_1 + 0xc),0xc);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x14);
    if (puVar2 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar2;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7fa524();
        }
        if (piVar4[1] != 0) {
          FUN_0c7fa524();
        }
        FUN_0c688864(piVar4,0x18);
      }
      piVar4 = (int *)puVar2[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7fa524();
        }
        if (piVar4[1] != 0) {
          FUN_0c7fa524();
        }
        FUN_0c688864(piVar4,0x18);
      }
      FUN_0c688864(puVar2,0x18);
    }
    FUN_0c688864(iVar1,0x1c);
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7fa6b4();
        }
        if (piVar4[1] != 0) {
          FUN_0c7fa6b4();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar4,0x24);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7fa6b4();
        }
        if (piVar4[1] != 0) {
          FUN_0c7fa6b4();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar4,0x24);
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar3,0x24);
    }
    puVar3 = (undefined4 *)puVar2[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7fa6b4();
        }
        if (piVar4[1] != 0) {
          FUN_0c7fa6b4();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar4,0x24);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c7fa6b4();
        }
        if (piVar4[1] != 0) {
          FUN_0c7fa6b4();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar4,0x24);
      }
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar3[6],puVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar3,0x24);
    }
    if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar2,0x24);
  }
  return param_1;
}


