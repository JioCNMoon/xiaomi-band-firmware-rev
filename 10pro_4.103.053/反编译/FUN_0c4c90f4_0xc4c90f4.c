// FUN_0c4c90f4 @ 0xc4c90f4  (thumb)

void FUN_0c4c90f4(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 0x154) != 0) {
    FUN_0ca4ef40(3,0,0x2cc1f590,0x2cc1f580,0xbb,*(int *)(param_1 + 0x154),
                 *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2);
    piVar2 = *(int **)(param_1 + 0x14c);
joined_r0x0c4c927a:
    if (piVar2 != (int *)(param_1 + 0x150)) {
      FUN_0ca4ef40(4,0,0x2cc1f5d4,0x2cc1f580,0xc4,*(undefined4 *)(param_1 + 4),
                   *(undefined4 *)(piVar2[5] + 4));
      FUN_0c4d4aa0(param_1,piVar2[5]);
      piVar4 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) {
        do {
          piVar4 = (int *)piVar2[2];
          bVar5 = piVar2 == (int *)*piVar4;
          piVar2 = piVar4;
          if (bVar5) break;
          piVar2 = (int *)piVar4[2];
        } while (piVar4 != (int *)*piVar2);
      }
      else {
        do {
          piVar2 = piVar4;
          piVar4 = (int *)*piVar2;
        } while (piVar4 != (int *)0x0);
      }
      goto joined_r0x0c4c927a;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x164) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c4c81c8();
      }
      piVar4 = (int *)piVar2[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c4c81c8();
        }
        if (piVar4[1] != 0) {
          FUN_0c4c81c8();
        }
        FUN_0c9c1eac(piVar4,0x18);
      }
      FUN_0c9c1eac(piVar2,0x18);
    }
    puVar3 = (undefined4 *)puVar1[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar3;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c4c81c8();
        }
        if (piVar2[1] != 0) {
          FUN_0c4c81c8();
        }
        FUN_0c9c1eac(piVar2,0x18);
      }
      if (puVar3[1] != 0) {
        FUN_0c4c81c8();
      }
      FUN_0c9c1eac(puVar3,0x18);
    }
    FUN_0c9c1eac(puVar1,0x18);
  }
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 **)(param_1 + 0x14c) = (undefined4 *)(param_1 + 0x150);
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c4d4aa0(param_1);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x15c);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c4c84f0();
      }
      if (piVar2[1] != 0) {
        FUN_0c4c84f0();
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar2,0x20);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c4c84f0();
      }
      piVar4 = (int *)piVar2[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c4c84f0();
        }
        if (piVar4[1] != 0) {
          FUN_0c4c84f0();
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar4[6],piVar4[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar4,0x20);
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar2,0x20);
    }
    if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar1[6],puVar1[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar1,0x20);
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(int *)(param_1 + 0x158) = param_1 + 0x15c;
  return;
}


