// FUN_0c7b4c58 @ 0xc7b4c58  (thumb)

void FUN_0c7b4c58(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    FUN_0c7a1eac(param_1,0);
    *(undefined4 *)(iVar1 + 8) = 0;
    if (*(char *)(iVar1 + 0xc) != '\0') {
      iVar2 = *(int *)(iVar1 + 0x4c);
      **(int **)(iVar1 + 0x50) = iVar2;
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 0;
      if ((int)((uint)*(byte *)(iVar1 + 0x58) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar1 + 0x60),*(uint *)(iVar1 + 0x58) & 0xfffffffe);
      }
      puVar3 = *(undefined4 **)(iVar1 + 0x44);
      if (puVar3 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar3;
        if (puVar4 != (undefined4 *)0x0) {
          piVar5 = (int *)*puVar4;
          if (piVar5 != (int *)0x0) {
            if (*piVar5 != 0) {
              FUN_0c7b4768();
            }
            if (piVar5[1] != 0) {
              FUN_0c7b4768();
            }
            FUN_0c688864(piVar5,0x14);
          }
          piVar5 = (int *)puVar4[1];
          if (piVar5 != (int *)0x0) {
            if (*piVar5 != 0) {
              FUN_0c7b4768();
            }
            if (piVar5[1] != 0) {
              FUN_0c7b4768();
            }
            FUN_0c688864(piVar5,0x14);
          }
          FUN_0c688864(puVar4,0x14);
        }
        piVar5 = (int *)puVar3[1];
        if (piVar5 != (int *)0x0) {
          if (*piVar5 != 0) {
            FUN_0c7b4768();
          }
          piVar6 = (int *)piVar5[1];
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != 0) {
              FUN_0c7b4768();
            }
            if (piVar6[1] != 0) {
              FUN_0c7b4768();
            }
            FUN_0c688864(piVar6,0x14);
          }
          FUN_0c688864(piVar5,0x14);
        }
        FUN_0c688864(puVar3,0x14);
      }
      FUN_0c688864(iVar1,0x68);
      return;
    }
  }
  return;
}


