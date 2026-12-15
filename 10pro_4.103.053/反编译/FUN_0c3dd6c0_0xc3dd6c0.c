// FUN_0c3dd6c0 @ 0xc3dd6c0  (thumb)

undefined4 *
FUN_0c3dd6c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  bool bVar11;
  
  puVar5 = (undefined4 *)param_1[1];
  do {
    while( true ) {
      if (puVar5 == param_1 + 2) {
        puVar5 = (undefined4 *)param_1[2];
        if (puVar5 != (undefined4 *)0x0) {
          piVar8 = (int *)*puVar5;
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != 0) {
              FUN_0c3dbc7c();
            }
            if (piVar8[1] != 0) {
              FUN_0c3dbc7c();
            }
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(piVar8,0x20);
          }
          piVar8 = (int *)puVar5[1];
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != 0) {
              FUN_0c3dbc7c();
            }
            if (piVar8[1] != 0) {
              FUN_0c3dbc7c();
            }
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(piVar8,0x20);
          }
          if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
          }
          FUN_0c9c1eac(puVar5,0x20);
        }
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[1] = param_1 + 2;
        FUN_0c3a1188(*param_1);
        puVar5 = (undefined4 *)param_1[2];
        if (puVar5 != (undefined4 *)0x0) {
          piVar8 = (int *)*puVar5;
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != 0) {
              FUN_0c3dbc7c();
            }
            if (piVar8[1] != 0) {
              FUN_0c3dbc7c();
            }
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(piVar8,0x20);
          }
          piVar8 = (int *)puVar5[1];
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != 0) {
              FUN_0c3dbc7c();
            }
            piVar10 = (int *)piVar8[1];
            if (piVar10 != (int *)0x0) {
              if (*piVar10 != 0) {
                FUN_0c3dbc7c();
              }
              if (piVar10[1] != 0) {
                FUN_0c3dbc7c();
              }
              if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
                FUN_0c9c1eac(piVar10[6],piVar10[4] & 0xfffffffe);
              }
              FUN_0c9c1eac(piVar10,0x20);
            }
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(piVar8,0x20);
          }
          if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
          }
          FUN_0c9c1eac(puVar5,0x20);
        }
        return param_1;
      }
      puVar9 = (uint *)puVar5[7];
      if (puVar9 != (uint *)0x0) {
        puVar4 = (uint *)puVar9[5];
        if (puVar9 + 4 != puVar4) {
          puVar3 = puVar4 + -2;
          puVar7 = (uint *)(puVar4[1] - 8);
          do {
            FUN_0c3dd0a0(0,puVar3[1],puVar3,puVar4,param_4);
            pbVar1 = (byte *)((int)puVar9 + 1);
            if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
              pbVar1 = (byte *)puVar9[2];
            }
            FUN_0c3dc638(pbVar1);
            puVar2 = puVar7 + 2;
            puVar4 = (uint *)(puVar7[3] - 8);
            puVar3 = puVar7;
            puVar7 = puVar4;
          } while (puVar9 + 4 != puVar2);
        }
        if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
        }
        FUN_0c9c1eac(puVar9,0x18);
      }
      puVar6 = (undefined4 *)puVar5[1];
      if ((undefined4 *)puVar5[1] == (undefined4 *)0x0) break;
      do {
        puVar5 = puVar6;
        puVar6 = (undefined4 *)*puVar5;
      } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
    }
    do {
      puVar6 = (undefined4 *)puVar5[2];
      bVar11 = puVar5 == (undefined4 *)*puVar6;
      puVar5 = puVar6;
      if (bVar11) break;
      puVar5 = (undefined4 *)puVar6[2];
    } while (puVar6 != (undefined4 *)*puVar5);
  } while( true );
}


