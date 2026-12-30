// FUN_0c818072 @ 0xc818072  (thumb)

void FUN_0c818072(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  *(undefined4 *)(param_1 + 0xc) = param_3;
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x50),*(uint *)(param_1 + 0x48) & 0xfffffffe);
    bVar2 = *(byte *)(param_1 + 0x3c);
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x3c);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x44),*(uint *)(param_1 + 0x3c) & 0xfffffffe);
  }
  piVar4 = *(int **)(param_1 + 0x38);
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c15ca60(piVar4);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x28);
  if (puVar8 != (undefined4 *)0x0) {
    puVar7 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar8 != puVar7) {
      do {
        puVar7 = puVar7 + -1;
        piVar4 = (int *)*puVar7;
        *puVar7 = 0;
        if (piVar4 != (int *)0x0) {
          iVar3 = *piVar4;
          while (iVar3 != 0) {
            if (piVar4[2] == iVar3) {
              *(undefined4 *)(iVar3 + 4) = 0;
              break;
            }
            iVar3 = *(int *)(iVar3 + 8);
            aod_alarm_cb();
            *piVar4 = iVar3;
          }
          if (piVar4[4] != 0) {
            FUN_0c688864(piVar4[4],1);
          }
          FUN_0c688864(piVar4,0x14);
        }
      } while (puVar8 != puVar7);
      puVar7 = *(undefined4 **)(param_1 + 0x28);
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar8;
    FUN_0c688864(puVar7,*(int *)(param_1 + 0x30) - (int)puVar7);
  }
  puVar6 = *(uint **)(param_1 + 0x1c);
  if (puVar6 != (uint *)0x0) {
    puVar5 = *(uint **)(param_1 + 0x20);
    if (puVar6 != puVar5) {
      do {
        while (puVar1 = puVar5 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar5[-1],*puVar1 & 0xfffffffe);
          puVar5 = puVar1;
          if (puVar6 == puVar1) goto LAB_0c818126;
        }
        puVar5 = puVar1;
      } while (puVar6 != puVar1);
LAB_0c818126:
      puVar5 = *(uint **)(param_1 + 0x1c);
    }
    *(uint **)(param_1 + 0x20) = puVar6;
    FUN_0c688864(puVar5,*(int *)(param_1 + 0x24) - (int)puVar5);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    anim_deleted();
  }
  return;
}


