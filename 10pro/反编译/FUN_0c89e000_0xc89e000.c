// FUN_0c89e000 @ 0xc89e000  (thumb)

void FUN_0c89e000(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *unaff_r4;
  undefined4 *puVar7;
  int *piVar8;
  uint unaff_r5;
  int *piVar9;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if (unaff_r4 < (int *)0xdb) {
    unaff_r5 = param_3 >> 0x12;
  }
  software_bkpt(0xe1);
  if (unaff_r4 < (int *)0xdb) {
    unaff_r5 = param_3 >> 0x12;
  }
  if (*(code **)(*unaff_r6 + 0x10) == (code *)&UNK_0c95bee1) {
    piVar1 = (int *)unaff_r6[4];
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      iVar3 = *piVar1;
      *(int **)(unaff_r7 + 4) = piVar1;
      (**(code **)(iVar3 + 8))();
      FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
    }
    piVar1 = (int *)unaff_r6[2];
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
    }
  }
  else {
    (**(code **)(*unaff_r6 + 0x10))();
  }
  piVar1 = (int *)unaff_r4[7];
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  piVar1 = (int *)unaff_r4[4];
  if (piVar1 == unaff_r4) {
    (**(code **)(*unaff_r4 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  FUN_0c688864();
  func_0x0c4c94d8(*(undefined4 *)(unaff_r5 + 0x20),0);
  *(undefined1 *)(unaff_r8 + 0x18) = 0;
  func_0x0c4c90c8(*(undefined4 *)(unaff_r5 + 0x18));
  func_0x0c4c90c8(*(undefined4 *)(unaff_r5 + 0x1c));
  piVar1 = *(int **)(unaff_r8 + 0x10);
  if (piVar1 != (int *)0x0) {
    puVar5 = (undefined4 *)piVar1[1];
    puVar7 = (undefined4 *)piVar1[2];
    piVar1[5] = 0;
    uVar2 = (int)puVar7 - (int)puVar5;
    while (8 < uVar2) {
      FUN_0c688864(*puVar5,0xfc0);
      puVar7 = (undefined4 *)piVar1[2];
      puVar5 = (undefined4 *)(piVar1[1] + 4);
      piVar1[1] = (int)puVar5;
      uVar2 = (int)puVar7 - (int)puVar5;
    }
    if ((int)uVar2 >> 2 == 1) {
      piVar1[4] = 0x1c;
    }
    else if ((int)uVar2 >> 2 == 2) {
      piVar1[4] = 0x38;
    }
    if (puVar7 != puVar5) {
      do {
        puVar6 = puVar5 + 1;
        FUN_0c688864(*puVar5,0xfc0);
        puVar5 = puVar6;
      } while (puVar7 != puVar6);
      puVar5 = (undefined4 *)piVar1[1];
      puVar7 = (undefined4 *)piVar1[2];
    }
    while (puVar7 != puVar5) {
      puVar7 = puVar7 + -1;
      piVar1[2] = (int)puVar7;
    }
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,piVar1[3] - iVar3);
    }
    FUN_0c688864(piVar1,0x28);
  }
  iVar3 = *(int *)(unaff_r8 + 0x1c);
  if (iVar3 != 0) {
    *(int *)(unaff_r8 + 0x20) = iVar3;
    FUN_0c688864(iVar3,*(int *)(unaff_r8 + 0x24) - iVar3);
  }
  piVar1 = *(int **)(unaff_r8 + 0x14);
  *(undefined4 *)(unaff_r8 + 0x14) = 0;
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar8 = (int *)piVar1[0xc];
  if (piVar8 == piVar1 + 8) {
    pcVar4 = *(code **)(*piVar8 + 0x10);
    if (pcVar4 == (code *)&UNK_0c95bee1) {
      piVar9 = (int *)piVar8[4];
      if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c15ca60(piVar9);
      }
      piVar8 = (int *)piVar8[2];
      if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar8 + 8))(piVar8);
        FUN_0c15ca60(piVar8);
      }
      goto LAB_0c89df5e;
    }
  }
  else {
    if (piVar8 == (int *)0x0) goto LAB_0c89df5e;
    pcVar4 = *(code **)(*piVar8 + 0x14);
    if (pcVar4 == (code *)&UNK_0c95bf35) {
      piVar9 = (int *)piVar8[4];
      if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c15ca60(piVar9);
      }
      piVar9 = (int *)piVar8[2];
      if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        FUN_0c15ca60(piVar9);
      }
      FUN_0c688864(piVar8,0x18);
      goto LAB_0c89df5e;
    }
  }
  (*pcVar4)(piVar8);
LAB_0c89df5e:
  piVar8 = (int *)piVar1[7];
  if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c15ca60(piVar8);
  }
  piVar8 = (int *)piVar1[4];
  if (piVar8 == piVar1) {
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  else if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x14))();
  }
  FUN_0c688864(piVar1,0x38);
  return;
}


