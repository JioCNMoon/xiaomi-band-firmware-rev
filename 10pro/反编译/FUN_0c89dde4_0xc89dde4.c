// FUN_0c89dde4 @ 0xc89dde4  (thumb)

void FUN_0c89dde4(int *param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *unaff_r4;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_r5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar1 = *param_1;
    *(int **)(unaff_r7 + 4) = param_1;
    (**(code **)(iVar1 + 8))();
    FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
  }
  FUN_0c688864();
  piVar8 = (int *)unaff_r4[7];
  if ((piVar8 != (int *)0x0) && (iVar1 = piVar8[1], piVar8[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c15ca60(piVar8);
  }
  piVar8 = (int *)unaff_r4[4];
  if (piVar8 == unaff_r4) {
    (**(code **)(*unaff_r4 + 0x10))();
  }
  else if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x14))();
  }
  FUN_0c688864();
  func_0x0c4c94d8(*(undefined4 *)(unaff_r5 + 0x20),0);
  *(undefined1 *)(unaff_r8 + 0x18) = 0;
  func_0x0c4c90c8(*(undefined4 *)(unaff_r5 + 0x18));
  func_0x0c4c90c8(*(undefined4 *)(unaff_r5 + 0x1c));
  piVar8 = *(int **)(unaff_r8 + 0x10);
  if (piVar8 != (int *)0x0) {
    puVar4 = (undefined4 *)piVar8[1];
    puVar6 = (undefined4 *)piVar8[2];
    piVar8[5] = 0;
    uVar2 = (int)puVar6 - (int)puVar4;
    while (8 < uVar2) {
      FUN_0c688864(*puVar4,0xfc0);
      puVar6 = (undefined4 *)piVar8[2];
      puVar4 = (undefined4 *)(piVar8[1] + 4);
      piVar8[1] = (int)puVar4;
      uVar2 = (int)puVar6 - (int)puVar4;
    }
    if ((int)uVar2 >> 2 == 1) {
      piVar8[4] = 0x1c;
    }
    else if ((int)uVar2 >> 2 == 2) {
      piVar8[4] = 0x38;
    }
    if (puVar6 != puVar4) {
      do {
        puVar5 = puVar4 + 1;
        FUN_0c688864(*puVar4,0xfc0);
        puVar4 = puVar5;
      } while (puVar6 != puVar5);
      puVar4 = (undefined4 *)piVar8[1];
      puVar6 = (undefined4 *)piVar8[2];
    }
    while (puVar6 != puVar4) {
      puVar6 = puVar6 + -1;
      piVar8[2] = (int)puVar6;
    }
    iVar1 = *piVar8;
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,piVar8[3] - iVar1);
    }
    FUN_0c688864(piVar8,0x28);
  }
  iVar1 = *(int *)(unaff_r8 + 0x1c);
  if (iVar1 != 0) {
    *(int *)(unaff_r8 + 0x20) = iVar1;
    FUN_0c688864(iVar1,*(int *)(unaff_r8 + 0x24) - iVar1);
  }
  piVar8 = *(int **)(unaff_r8 + 0x14);
  *(undefined4 *)(unaff_r8 + 0x14) = 0;
  if (piVar8 == (int *)0x0) {
    return;
  }
  piVar7 = (int *)piVar8[0xc];
  if (piVar7 == piVar8 + 8) {
    pcVar3 = *(code **)(*piVar7 + 0x10);
    if (pcVar3 == (code *)&UNK_0c95bee1) {
      piVar9 = (int *)piVar7[4];
      if ((piVar9 != (int *)0x0) && (iVar1 = piVar9[1], piVar9[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c15ca60(piVar9);
      }
      piVar7 = (int *)piVar7[2];
      if ((piVar7 != (int *)0x0) && (iVar1 = piVar7[1], piVar7[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c15ca60(piVar7);
      }
      goto LAB_0c89df5e;
    }
  }
  else {
    if (piVar7 == (int *)0x0) goto LAB_0c89df5e;
    pcVar3 = *(code **)(*piVar7 + 0x14);
    if (pcVar3 == (code *)&UNK_0c95bf35) {
      piVar9 = (int *)piVar7[4];
      if ((piVar9 != (int *)0x0) && (iVar1 = piVar9[1], piVar9[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c15ca60(piVar9);
      }
      piVar9 = (int *)piVar7[2];
      if ((piVar9 != (int *)0x0) && (iVar1 = piVar9[1], piVar9[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c15ca60(piVar9);
      }
      FUN_0c688864(piVar7,0x18);
      goto LAB_0c89df5e;
    }
  }
  (*pcVar3)(piVar7);
LAB_0c89df5e:
  piVar7 = (int *)piVar8[7];
  if ((piVar7 != (int *)0x0) && (iVar1 = piVar7[1], piVar7[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c15ca60(piVar7);
  }
  piVar7 = (int *)piVar8[4];
  if (piVar7 == piVar8) {
    (**(code **)(*piVar8 + 0x10))(piVar8);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x14))();
  }
  FUN_0c688864(piVar8,0x38);
  return;
}


