// FUN_0c5176f8 @ 0xc5176f8  (thumb)

void FUN_0c5176f8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_30;
  undefined4 uStack_28;
  
  uStack_28 = 0x69;
  FUN_0ca4ef40(6,0,0x2cc27fa0,0x2cc5fba4);
  puVar2 = *(undefined4 **)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x48) = 6;
  if ((undefined4 *)(param_1 + 8) != puVar2) {
    puVar7 = (undefined4 *)*puVar2;
    do {
      (**(code **)(puVar2[-1] + 8))(puVar2 + -1,param_1 + 4,0x12f,0);
      bVar9 = (undefined4 *)(param_1 + 8) != puVar7;
      puVar2 = puVar7;
      puVar7 = (undefined4 *)*puVar7;
    } while (bVar9);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x50);
  puVar7 = *(undefined4 **)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  for (; puVar7 != puVar2; puVar2 = puVar2 + 1) {
    FUN_0c4f256c(*puVar2);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c4f24c8(*(int *)(param_1 + 0x4c),param_1);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  FUN_0c4c0444(auStack_48,*(undefined4 *)(param_1 + 0x10),uVar5,uVar6);
  while (iVar1 = FUN_0c4c04a8(auStack_48), iVar1 != 0) {
    uVar3 = *(undefined4 *)(iStack_38 + iStack_30 * 8 + 4);
    FUN_0c4c1ef4(*(undefined4 *)(param_1 + 0x10),uVar3,uVar5,uVar6,uVar3,0);
  }
  FUN_0c4c051c(auStack_48);
  uVar10 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar5,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 3;
    uVar5 = extraout_r1_00;
  }
  piVar8 = *(int **)(param_1 + 0x24);
  do {
    while( true ) {
      if (piVar8 == (int *)(param_1 + 0x28)) {
        puVar2 = *(undefined4 **)(param_1 + 0x28);
        if (puVar2 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)*puVar2;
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
          puVar7 = (undefined4 *)puVar2[1];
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
          iVar1 = puVar2[7];
          if (iVar1 != 0) {
            puVar2[8] = iVar1;
            FUN_0c9c1eac(iVar1,puVar2[9] - iVar1);
          }
          if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(puVar2[6],puVar2[4] & 0xfffffffe);
          }
          FUN_0c9c1eac(puVar2,0x28);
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
      for (puVar2 = (undefined4 *)piVar8[7]; puVar7 != puVar2; puVar2 = puVar2 + 2) {
        FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar5,*puVar2,puVar2[1]);
        uVar5 = extraout_r1;
      }
      piVar4 = (int *)piVar8[1];
      if ((int *)piVar8[1] == (int *)0x0) break;
      do {
        piVar8 = piVar4;
        piVar4 = (int *)*piVar8;
      } while (piVar4 != (int *)0x0);
    }
    do {
      piVar4 = (int *)piVar8[2];
      bVar9 = piVar8 == (int *)*piVar4;
      piVar8 = piVar4;
      if (bVar9) break;
      piVar8 = (int *)piVar4[2];
    } while (piVar4 != (int *)*piVar8);
  } while( true );
}


