// FUN_0c9c53d8 @ 0xc9c53d8  (thumb)

void FUN_0c9c53d8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  puVar7 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 == puVar7) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c);
    uVar3 = *(int *)(param_1 + 0x20) + uVar1;
    piVar8 = (int *)(puVar4[uVar3 / 0x38] + (uVar3 % 0x38) * 0x48);
    piVar5 = (int *)(puVar4[uVar1 / 0x38] + (uVar1 % 0x38) * 0x48);
    piVar9 = puVar4 + uVar1 / 0x38;
    if (piVar5 != piVar8) {
      do {
        while( true ) {
          if (*piVar5 != 0) {
            FUN_0c9c4dc0();
            iVar2 = FUN_0ca3e3ec(*piVar5);
            if (iVar2 == -1) {
              FUN_0ca40254();
              FUN_0c9c4d78();
            }
            *piVar5 = 0;
          }
          if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
            FUN_0c9c1eac(piVar5[6],piVar5[4] & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(piVar5 + 1) << 0x1f) < 0) {
            FUN_0c9c1eac(piVar5[3],piVar5[1] & 0xfffffffe);
          }
          piVar5 = piVar5 + 0x12;
          if ((int)piVar5 - *piVar9 == 0xfc0) break;
          if (piVar8 == piVar5) goto LAB_0c9c5466;
        }
        piVar5 = (int *)piVar9[1];
        piVar9 = piVar9 + 1;
      } while (piVar8 != piVar5);
LAB_0c9c5466:
      puVar4 = *(undefined4 **)(param_1 + 0x10);
      puVar7 = *(undefined4 **)(param_1 + 0x14);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    uVar1 = (int)puVar7 - (int)puVar4;
    while (8 < uVar1) {
      FUN_0c9c1eac(*puVar4,0xfc0);
      puVar7 = *(undefined4 **)(param_1 + 0x14);
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + 4);
      *(undefined4 **)(param_1 + 0x10) = puVar4;
      uVar1 = (int)puVar7 - (int)puVar4;
    }
  }
  if ((int)uVar1 >> 2 == 1) {
    *(undefined4 *)(param_1 + 0x1c) = 0x1c;
  }
  else if ((int)uVar1 >> 2 == 2) {
    *(undefined4 *)(param_1 + 0x1c) = 0x38;
  }
  if (puVar4 == puVar7) goto LAB_0c9c54c0;
  do {
    puVar6 = puVar4 + 1;
    FUN_0c9c1eac(*puVar4,0xfc0);
    puVar4 = puVar6;
  } while (puVar7 != puVar6);
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  puVar7 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 != puVar7) {
    do {
      puVar7 = puVar7 + -1;
      *(undefined4 **)(param_1 + 0x14) = puVar7;
LAB_0c9c54c0:
    } while (puVar4 != puVar7);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    FUN_0c9c1e9c(iVar2,*(int *)(param_1 + 0x18) - iVar2);
    return;
  }
  return;
}


