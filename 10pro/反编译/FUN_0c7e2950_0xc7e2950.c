// FUN_0c7e2950 @ 0xc7e2950  (thumb)

void FUN_0c7e2950(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_0c85475c(3,0x2cc98200,0x2cc981f0,0xba,*(int *)(param_1 + 0x148),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2);
    piVar3 = *(int **)(param_1 + 0x140);
joined_r0x0c7e2ad0:
    if (piVar3 != (int *)(param_1 + 0x144)) {
      FUN_0c85475c(2,0x2cc98240,0x2cc981f0,0xbc,*(undefined4 *)(param_1 + 4),
                   *(undefined4 *)(piVar3[5] + 4));
      Sep(param_1,piVar3[5]);
      piVar1 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar3[2];
          bVar5 = piVar3 == (int *)*piVar1;
          piVar3 = piVar1;
          if (bVar5) break;
          piVar3 = (int *)piVar1[2];
        } while (piVar1 != (int *)*piVar3);
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while (piVar1 != (int *)0x0);
      }
      goto joined_r0x0c7e2ad0;
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x144);
  *(undefined4 *)(param_1 + 0x158) = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar2;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c7e1bc0();
      }
      if (piVar3[1] != 0) {
        FUN_0c7e1bc0();
      }
      FUN_0c688864(piVar3,0x18);
    }
    puVar4 = (undefined4 *)puVar2[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar4;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7e1bc0();
        }
        if (piVar3[1] != 0) {
          FUN_0c7e1bc0();
        }
        FUN_0c688864(piVar3,0x18);
      }
      piVar3 = (int *)puVar4[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7e1bc0();
        }
        if (piVar3[1] != 0) {
          FUN_0c7e1bc0();
        }
        FUN_0c688864(piVar3,0x18);
      }
      FUN_0c688864(puVar4,0x18);
    }
    FUN_0c688864(puVar2,0x18);
  }
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 **)(param_1 + 0x140) = (undefined4 *)(param_1 + 0x144);
  if (*(int *)(param_1 + 0x40) != 0) {
    Sep(param_1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x150);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar2;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c7e1d50();
      }
      if (piVar3[1] != 0) {
        FUN_0c7e1d50();
      }
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar3,0x20);
    }
    puVar4 = (undefined4 *)puVar2[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar4;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7e1d50();
        }
        if (piVar3[1] != 0) {
          FUN_0c7e1d50();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar3,0x20);
      }
      if (puVar4[1] != 0) {
        FUN_0c7e1d50();
      }
      if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar4,0x20);
    }
    if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar2,0x20);
  }
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(int *)(param_1 + 0x14c) = param_1 + 0x150;
  return;
}


