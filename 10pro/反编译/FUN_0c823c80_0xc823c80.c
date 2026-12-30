// FUN_0c823c80 @ 0xc823c80  (thumb)

void FUN_0c823c80(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  puVar8 = *(undefined4 **)(param_2 + 8);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x28);
  puVar9 = puVar8;
  puVar2 = puVar1;
  do {
    puVar11 = puVar2;
    puVar7 = puVar9;
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    uVar5 = puVar7[3];
    puVar9 = puVar7 + 4;
    *puVar11 = *puVar7;
    puVar11[1] = uVar3;
    puVar11[2] = uVar4;
    puVar11[3] = uVar5;
    puVar2 = puVar11 + 4;
  } while (puVar9 != puVar8 + 8);
  uVar3 = puVar7[5];
  puVar11[4] = *puVar9;
  puVar11[5] = uVar3;
  iVar6 = puVar1[2];
  *(undefined4 **)(param_1 + 8) = puVar1;
  if (0 < iVar6) {
    uVar3 = FUN_0c1306b4(**(undefined4 **)(param_2 + 8));
    *puVar1 = uVar3;
    puVar1 = *(undefined4 **)(param_1 + 8);
  }
  uVar10 = *(uint *)(*(int *)(param_2 + 8) + 0xc);
  puVar9 = *(undefined4 **)(*(int *)(param_2 + 8) + 4);
  if ((int)uVar10 < 1) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (puVar9 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)report_screen_on_count_power_event(uVar10 * 4);
    if ((uVar10 - 1 < 7) || (puVar2 == puVar9 + 1)) {
      puVar9 = puVar9 + -1;
      puVar8 = puVar2 + -1;
      puVar7 = puVar9 + uVar10;
      do {
        puVar9 = puVar9 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar9;
      } while (puVar7 != puVar9);
    }
    else {
      puVar8 = puVar2;
      puVar7 = puVar9;
      do {
        uVar4 = *puVar7;
        uVar3 = puVar7[1];
        puVar7 = puVar7 + 2;
        *puVar8 = uVar4;
        puVar8[1] = uVar3;
        puVar8 = puVar8 + 2;
      } while (puVar7 != puVar9 + (uVar10 & 0xfffffffe));
      if ((int)(uVar10 << 0x1f) < 0) {
        puVar2[uVar10 & 0xfffffffe] = puVar9[uVar10 & 0xfffffffe];
        puVar1[1] = puVar2;
        return;
      }
    }
  }
  puVar1[1] = puVar2;
  return;
}


