// FUN_0c81ea68 @ 0xc81ea68  (thumb)

void FUN_0c81ea68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0c7d62a8(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar2,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 3;
    uVar2 = extraout_r1_00;
  }
  piVar6 = *(int **)(param_1 + 0x24);
  do {
    while( true ) {
      if (piVar6 == (int *)(param_1 + 0x28)) {
        puVar4 = *(undefined4 **)(param_1 + 0x28);
        if (puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar4;
          if (puVar5 != (undefined4 *)0x0) {
            piVar6 = (int *)*puVar5;
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != 0) {
                FUN_0c81e5f8();
              }
              if (piVar6[1] != 0) {
                FUN_0c81e5f8();
              }
              iVar1 = piVar6[7];
              if (iVar1 != 0) {
                piVar6[8] = iVar1;
                FUN_0c688864(iVar1,piVar6[9] - iVar1);
              }
              if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar6,0x28);
            }
            piVar6 = (int *)puVar5[1];
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != 0) {
                FUN_0c81e5f8();
              }
              if (piVar6[1] != 0) {
                FUN_0c81e5f8();
              }
              iVar1 = piVar6[7];
              if (iVar1 != 0) {
                piVar6[8] = iVar1;
                FUN_0c688864(iVar1,piVar6[9] - iVar1);
              }
              if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar6,0x28);
            }
            iVar1 = puVar5[7];
            if (iVar1 != 0) {
              puVar5[8] = iVar1;
              FUN_0c688864(iVar1,puVar5[9] - iVar1);
            }
            if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
              FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
            }
            FUN_0c688864(puVar5,0x28);
          }
          puVar5 = (undefined4 *)puVar4[1];
          if (puVar5 != (undefined4 *)0x0) {
            piVar6 = (int *)*puVar5;
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != 0) {
                FUN_0c81e5f8();
              }
              if (piVar6[1] != 0) {
                FUN_0c81e5f8();
              }
              iVar1 = piVar6[7];
              if (iVar1 != 0) {
                piVar6[8] = iVar1;
                FUN_0c688864(iVar1,piVar6[9] - iVar1);
              }
              if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar6,0x28);
            }
            piVar6 = (int *)puVar5[1];
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != 0) {
                FUN_0c81e5f8();
              }
              if (piVar6[1] != 0) {
                FUN_0c81e5f8();
              }
              iVar1 = piVar6[7];
              if (iVar1 != 0) {
                piVar6[8] = iVar1;
                FUN_0c688864(iVar1,piVar6[9] - iVar1);
              }
              if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar6,0x28);
            }
            iVar1 = puVar5[7];
            if (iVar1 != 0) {
              puVar5[8] = iVar1;
              FUN_0c688864(iVar1,puVar5[9] - iVar1);
            }
            if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
              FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
            }
            FUN_0c688864(puVar5,0x28);
          }
          iVar1 = puVar4[7];
          if (iVar1 != 0) {
            puVar4[8] = iVar1;
            FUN_0c688864(iVar1,puVar4[9] - iVar1);
          }
          if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar4,0x28);
        }
        piVar6 = *(int **)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(int **)(param_1 + 0x24) = (int *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x20) = 0;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))();
        }
        return;
      }
      puVar5 = (undefined4 *)piVar6[8];
      for (puVar4 = (undefined4 *)piVar6[7]; puVar5 != puVar4; puVar4 = puVar4 + 2) {
        FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar2,*puVar4,puVar4[1]);
        uVar2 = extraout_r1;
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


