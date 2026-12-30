// FUN_0c7ae520 @ 0xc7ae520  (thumb)

int * FUN_0c7ae520(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  
  piVar6 = (int *)*param_1;
  do {
    while( true ) {
      if (piVar6 == param_1 + 1) {
        puVar4 = (undefined4 *)param_1[1];
        if (puVar4 != (undefined4 *)0x0) {
          piVar6 = (int *)*puVar4;
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != 0) {
              FUN_0c7ae218();
            }
            if (piVar6[1] != 0) {
              FUN_0c7ae218();
            }
            if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar6,0x24);
          }
          piVar6 = (int *)puVar4[1];
          if (piVar6 != (int *)0x0) {
            if (*piVar6 != 0) {
              FUN_0c7ae218();
            }
            if (piVar6[1] != 0) {
              FUN_0c7ae218();
            }
            if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar6,0x24);
          }
          if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar4,0x24);
        }
        param_1[1] = 0;
        param_1[2] = 0;
        *param_1 = (int)(param_1 + 1);
        if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
          FUN_0c688864(param_1[5],param_1[3] & 0xfffffffe);
          puVar4 = (undefined4 *)param_1[1];
          if (puVar4 != (undefined4 *)0x0) {
            piVar6 = (int *)*puVar4;
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != 0) {
                FUN_0c7ae218();
              }
              piVar3 = (int *)piVar6[1];
              if (piVar3 != (int *)0x0) {
                if (*piVar3 != 0) {
                  FUN_0c7ae218();
                }
                if (piVar3[1] != 0) {
                  FUN_0c7ae218();
                }
                if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
                  FUN_0c688864(piVar3[6],piVar3[4] & 0xfffffffe);
                }
                FUN_0c688864(piVar3,0x24);
              }
              if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar6,0x24);
            }
            puVar5 = (undefined4 *)puVar4[1];
            if (puVar5 != (undefined4 *)0x0) {
              piVar6 = (int *)*puVar5;
              if (piVar6 != (int *)0x0) {
                if (*piVar6 != 0) {
                  FUN_0c7ae218();
                }
                if (piVar6[1] != 0) {
                  FUN_0c7ae218();
                }
                if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                  FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
                }
                FUN_0c688864(piVar6,0x24);
              }
              piVar6 = (int *)puVar5[1];
              if (piVar6 != (int *)0x0) {
                if (*piVar6 != 0) {
                  FUN_0c7ae218();
                }
                if (piVar6[1] != 0) {
                  FUN_0c7ae218();
                }
                if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                  FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
                }
                FUN_0c688864(piVar6,0x24);
              }
              if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
                FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
              }
              FUN_0c688864(puVar5,0x24);
            }
            if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
              FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
            }
            FUN_0c688864(puVar4,0x24);
            return param_1;
          }
        }
        return param_1;
      }
      iVar2 = piVar6[7];
      if (((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 0x10) + 0x14), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(iVar2 + 4));
      }
      piVar3 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) break;
      do {
        piVar6 = piVar3;
        piVar3 = (int *)*piVar6;
      } while (piVar3 != (int *)0x0);
    }
    do {
      piVar3 = (int *)piVar6[2];
      bVar7 = piVar6 == (int *)*piVar3;
      piVar6 = piVar3;
      if (bVar7) break;
      piVar6 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar6);
  } while( true );
}


