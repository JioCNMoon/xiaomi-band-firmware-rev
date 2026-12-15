// FUN_0c550f28 @ 0xc550f28  (thumb)

void FUN_0c550f28(undefined4 *param_1)

{
  uint *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar1 = (uint *)*param_1;
  FUN_0c54c260(puVar1[3]);
  if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
    pbVar2 = (byte *)puVar1[2];
  }
  else {
    pbVar2 = (byte *)((int)puVar1 + 1);
  }
  FUN_0ca4ef40(6,0,0x2cc2ee90,0x2cc2ee20,pbVar2);
  puVar3 = (undefined4 *)puVar1[0x1d];
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar4;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c550d94();
        }
        if (piVar5[1] != 0) {
          FUN_0c550d94();
        }
        FUN_0c9c1eac(piVar5,0x14);
      }
      piVar5 = (int *)puVar4[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c550d94();
        }
        if (piVar5[1] != 0) {
          FUN_0c550d94();
        }
        FUN_0c9c1eac(piVar5,0x14);
      }
      FUN_0c9c1eac(puVar4,0x14);
    }
    puVar4 = (undefined4 *)puVar3[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar4;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c550d94();
        }
        if (piVar5[1] != 0) {
          FUN_0c550d94();
        }
        FUN_0c9c1eac(piVar5,0x14);
      }
      piVar5 = (int *)puVar4[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c550d94();
        }
        if (piVar5[1] != 0) {
          FUN_0c550d94();
        }
        FUN_0c9c1eac(piVar5,0x14);
      }
      FUN_0c9c1eac(puVar4,0x14);
    }
    FUN_0c9c1eac(puVar3,0x14);
  }
  if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar1[2],*puVar1 & 0xfffffffe);
  }
  FUN_0c9c1e9c(puVar1,0x84);
  return;
}


