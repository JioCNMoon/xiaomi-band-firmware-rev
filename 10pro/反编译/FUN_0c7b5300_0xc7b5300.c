// FUN_0c7b5300 @ 0xc7b5300  (thumb)

void FUN_0c7b5300(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar3 = gattc_mtu_change_callback(param_2);
  piVar4 = (int *)(*(int **)(iVar3 + 0xc))[1];
  piVar2 = *(int **)(iVar3 + 0xc);
  while (piVar1 = piVar4, (int *)(iVar3 + 8) != piVar2) {
    if ((char)piVar2[-0x10] == '\0') {
      piVar2[-0x12] = 0;
    }
    else {
      piVar4 = piVar1;
      if (piVar2[-0x11] != 0) {
        FUN_0c7a1eac(piVar2[-0x11],0);
        piVar4 = (int *)piVar2[1];
        piVar2[-0x11] = 0;
      }
      iVar5 = *piVar2;
      *piVar4 = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      if ((int)((uint)*(byte *)(piVar2 + 3) << 0x1f) < 0) {
        FUN_0c688864(piVar2[5],piVar2[3] & 0xfffffffe);
      }
      puVar7 = (undefined4 *)piVar2[-2];
      if (puVar7 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)*puVar7;
        if (puVar8 != (undefined4 *)0x0) {
          piVar4 = (int *)*puVar8;
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              FUN_0c7b4768();
            }
            piVar6 = (int *)piVar4[1];
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != 0) {
                FUN_0c7b4768();
              }
              if (piVar6[1] != 0) {
                FUN_0c7b4768();
              }
              FUN_0c688864(piVar6,0x14);
            }
            FUN_0c688864(piVar4,0x14);
          }
          piVar4 = (int *)puVar8[1];
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              FUN_0c7b4768();
            }
            if (piVar4[1] != 0) {
              FUN_0c7b4768();
            }
            FUN_0c688864(piVar4,0x14);
          }
          FUN_0c688864(puVar8,0x14);
        }
        puVar8 = (undefined4 *)puVar7[1];
        if (puVar8 != (undefined4 *)0x0) {
          piVar4 = (int *)*puVar8;
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              FUN_0c7b4768();
            }
            if (piVar4[1] != 0) {
              FUN_0c7b4768();
            }
            FUN_0c688864(piVar4,0x14);
          }
          puVar9 = (undefined4 *)puVar8[1];
          if (puVar9 != (undefined4 *)0x0) {
            piVar4 = (int *)*puVar9;
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                FUN_0c7b4768();
              }
              if (piVar4[1] != 0) {
                FUN_0c7b4768();
              }
              FUN_0c688864(piVar4,0x14);
            }
            if (puVar9[1] != 0) {
              FUN_0c7b4768();
            }
            FUN_0c688864(puVar9,0x14);
          }
          FUN_0c688864(puVar8,0x14);
        }
        FUN_0c688864(puVar7,0x14);
      }
      FUN_0c688864(piVar2 + -0x13,0x68);
    }
    piVar4 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  return;
}


