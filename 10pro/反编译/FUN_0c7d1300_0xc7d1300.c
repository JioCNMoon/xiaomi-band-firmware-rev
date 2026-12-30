// FUN_0c7d1300 @ 0xc7d1300  (thumb)

undefined4 *
FUN_0c7d1300(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  bool bVar10;
  
  puVar6 = (undefined4 *)param_1[1];
  do {
    while( true ) {
      if (puVar6 == param_1 + 2) {
        puVar6 = (undefined4 *)param_1[2];
        if (puVar6 != (undefined4 *)0x0) {
          piVar8 = (int *)*puVar6;
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != 0) {
              FUN_0c7cf48c();
            }
            if (piVar8[1] != 0) {
              FUN_0c7cf48c();
            }
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar8[6],piVar8[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar8,0x20);
          }
          piVar8 = (int *)puVar6[1];
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != 0) {
              FUN_0c7cf48c();
            }
            if (piVar8[1] != 0) {
              FUN_0c7cf48c();
            }
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar8[6],piVar8[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar8,0x20);
          }
          if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar6[6],puVar6[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar6,0x20);
        }
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[1] = param_1 + 2;
        FUN_0c7a28f4(*param_1);
        puVar6 = (undefined4 *)param_1[2];
        if (puVar6 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar6;
          if (puVar5 != (undefined4 *)0x0) {
            piVar8 = (int *)*puVar5;
            if (piVar8 != (int *)0x0) {
              if (*piVar8 != 0) {
                FUN_0c7cf48c();
              }
              if (piVar8[1] != 0) {
                FUN_0c7cf48c();
              }
              if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar8[6],piVar8[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar8,0x20);
            }
            if (puVar5[1] != 0) {
              FUN_0c7cf48c();
            }
            if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
              FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
            }
            FUN_0c688864(puVar5,0x20);
          }
          piVar8 = (int *)puVar6[1];
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != 0) {
              FUN_0c7cf48c();
            }
            if (piVar8[1] != 0) {
              FUN_0c7cf48c();
            }
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar8[6],piVar8[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar8,0x20);
          }
          if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar6[6],puVar6[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar6,0x20);
        }
        return param_1;
      }
      puVar9 = (uint *)puVar6[7];
      if (puVar9 != (uint *)0x0) {
        puVar4 = (uint *)puVar9[5];
        if (puVar9 + 4 != puVar4) {
          puVar3 = puVar4 + -2;
          puVar7 = (uint *)(puVar4[1] - 8);
          do {
            FUN_0c7d0ce8(0,puVar3[1],puVar3,puVar4,param_4);
            pbVar1 = (byte *)((int)puVar9 + 1);
            if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
              pbVar1 = (byte *)puVar9[2];
            }
            FUN_0c7cfe4c(pbVar1);
            puVar2 = puVar7 + 2;
            puVar4 = (uint *)(puVar7[3] - 8);
            puVar3 = puVar7;
            puVar7 = puVar4;
          } while (puVar9 + 4 != puVar2);
        }
        if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
          FUN_0c688864(puVar9[2],*puVar9 & 0xfffffffe);
        }
        FUN_0c688864(puVar9,0x18);
      }
      puVar5 = (undefined4 *)puVar6[1];
      if ((undefined4 *)puVar6[1] == (undefined4 *)0x0) break;
      do {
        puVar6 = puVar5;
        puVar5 = (undefined4 *)*puVar6;
      } while (puVar5 != (undefined4 *)0x0);
    }
    do {
      puVar5 = (undefined4 *)puVar6[2];
      bVar10 = puVar6 == (undefined4 *)*puVar5;
      puVar6 = puVar5;
      if (bVar10) break;
      puVar6 = (undefined4 *)puVar5[2];
    } while (puVar5 != (undefined4 *)*puVar6);
  } while( true );
}


