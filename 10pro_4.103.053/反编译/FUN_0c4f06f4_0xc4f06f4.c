// FUN_0c4f06f4 @ 0xc4f06f4  (thumb)

void FUN_0c4f06f4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_30;
  
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  FUN_0c4c0444(auStack_48,*(undefined4 *)(param_1 + 0x10),uVar4,uVar6);
  while (iVar1 = FUN_0c4c04a8(auStack_48), iVar1 != 0) {
    uVar2 = *(undefined4 *)(iStack_38 + iStack_30 * 8 + 4);
    FUN_0c4c1ef4(*(undefined4 *)(param_1 + 0x10),uVar2,uVar4,uVar6,uVar2,0);
  }
  FUN_0c4c051c(auStack_48);
  uVar10 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar4,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 3;
    uVar4 = extraout_r1_00;
  }
  piVar8 = *(int **)(param_1 + 0x24);
  do {
    while( true ) {
      if (piVar8 == (int *)(param_1 + 0x28)) {
        puVar5 = *(undefined4 **)(param_1 + 0x28);
        if (puVar5 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)*puVar5;
          if (puVar7 != (undefined4 *)0x0) {
            piVar8 = (int *)*puVar7;
            if (piVar8 != (int *)0x0) {
              if (*piVar8 != 0) {
                FUN_0c4f0280();
              }
              if (piVar8[1] != 0) {
                FUN_0c4f0280();
              }
              iVar1 = piVar8[7];
              if (iVar1 != 0) {
                piVar8[8] = iVar1;
                FUN_0c9c1eac(iVar1,piVar8[9] - iVar1);
              }
              if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
                FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
              }
              FUN_0c9c1eac(piVar8,0x28);
            }
            piVar8 = (int *)puVar7[1];
            if (piVar8 != (int *)0x0) {
              if (*piVar8 != 0) {
                FUN_0c4f0280();
              }
              if (piVar8[1] != 0) {
                FUN_0c4f0280();
              }
              iVar1 = piVar8[7];
              if (iVar1 != 0) {
                piVar8[8] = iVar1;
                FUN_0c9c1eac(iVar1,piVar8[9] - iVar1);
              }
              if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
                FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
              }
              FUN_0c9c1eac(piVar8,0x28);
            }
            iVar1 = puVar7[7];
            if (iVar1 != 0) {
              puVar7[8] = iVar1;
              FUN_0c9c1eac(iVar1,puVar7[9] - iVar1);
            }
            if ((int)((uint)*(byte *)(puVar7 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(puVar7[6],puVar7[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(puVar7,0x28);
          }
          puVar7 = (undefined4 *)puVar5[1];
          if (puVar7 != (undefined4 *)0x0) {
            piVar8 = (int *)*puVar7;
            if (piVar8 != (int *)0x0) {
              if (*piVar8 != 0) {
                FUN_0c4f0280();
              }
              if (piVar8[1] != 0) {
                FUN_0c4f0280();
              }
              iVar1 = piVar8[7];
              if (iVar1 != 0) {
                piVar8[8] = iVar1;
                FUN_0c9c1eac(iVar1,piVar8[9] - iVar1);
              }
              if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
                FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
              }
              FUN_0c9c1eac(piVar8,0x28);
            }
            piVar8 = (int *)puVar7[1];
            if (piVar8 != (int *)0x0) {
              if (*piVar8 != 0) {
                FUN_0c4f0280();
              }
              if (piVar8[1] != 0) {
                FUN_0c4f0280();
              }
              iVar1 = piVar8[7];
              if (iVar1 != 0) {
                piVar8[8] = iVar1;
                FUN_0c9c1eac(iVar1,piVar8[9] - iVar1);
              }
              if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
                FUN_0c9c1eac(piVar8[6],piVar8[4] & 0xfffffffe);
              }
              FUN_0c9c1eac(piVar8,0x28);
            }
            iVar1 = puVar7[7];
            if (iVar1 != 0) {
              puVar7[8] = iVar1;
              FUN_0c9c1eac(iVar1,puVar7[9] - iVar1);
            }
            if ((int)((uint)*(byte *)(puVar7 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(puVar7[6],puVar7[4] & 0xfffffffe);
            }
            FUN_0c9c1eac(puVar7,0x28);
          }
          iVar1 = puVar5[7];
          if (iVar1 != 0) {
            puVar5[8] = iVar1;
            FUN_0c9c1eac(iVar1,puVar5[9] - iVar1);
          }
          if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
          }
          FUN_0c9c1eac(puVar5,0x28);
        }
        piVar8 = *(int **)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(int **)(param_1 + 0x24) = (int *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x20) = 0;
        if (piVar8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4f093c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar8 + 4))();
          return;
        }
        return;
      }
      puVar7 = (undefined4 *)piVar8[8];
      for (puVar5 = (undefined4 *)piVar8[7]; puVar7 != puVar5; puVar5 = puVar5 + 2) {
        FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar4,*puVar5,puVar5[1]);
        uVar4 = extraout_r1;
      }
      piVar3 = (int *)piVar8[1];
      if ((int *)piVar8[1] == (int *)0x0) break;
      do {
        piVar8 = piVar3;
        piVar3 = (int *)*piVar8;
      } while (piVar3 != (int *)0x0);
    }
    do {
      piVar3 = (int *)piVar8[2];
      bVar9 = piVar8 == (int *)*piVar3;
      piVar8 = piVar3;
      if (bVar9) break;
      piVar8 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar8);
  } while( true );
}


