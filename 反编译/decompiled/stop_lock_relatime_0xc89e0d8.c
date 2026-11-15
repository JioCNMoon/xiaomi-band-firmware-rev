/* stop_lock_relatime @ 0xc89e0d8 */

void stop_lock_relatime(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  code *in_r3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *unaff_r4;
  undefined4 *puVar7;
  int *piVar8;
  int unaff_r5;
  int *piVar9;
  int unaff_r8;
  
  (*in_r3)();
  func_0x0c15cab4();
  piVar1 = (int *)unaff_r4[4];
  if (piVar1 == unaff_r4) {
    (**(code **)(*unaff_r4 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  func_0x0c6888b8();
  func_0x0c4c952c(*(undefined4 *)(unaff_r5 + 0x20),0);
  *(undefined1 *)(unaff_r8 + 0x18) = 0;
  func_0x0c4c911c(*(undefined4 *)(unaff_r5 + 0x18));
  func_0x0c4c911c(*(undefined4 *)(unaff_r5 + 0x1c));
  piVar1 = *(int **)(unaff_r8 + 0x10);
  if (piVar1 != (int *)0x0) {
    puVar5 = (undefined4 *)piVar1[1];
    puVar7 = (undefined4 *)piVar1[2];
    piVar1[5] = 0;
    uVar3 = (int)puVar7 - (int)puVar5;
    while (8 < uVar3) {
      func_0x0c6888b8(*puVar5,0xfc0);
      puVar7 = (undefined4 *)piVar1[2];
      puVar5 = (undefined4 *)(piVar1[1] + 4);
      piVar1[1] = (int)puVar5;
      uVar3 = (int)puVar7 - (int)puVar5;
    }
    if ((int)uVar3 >> 2 == 1) {
      piVar1[4] = 0x1c;
    }
    else if ((int)uVar3 >> 2 == 2) {
      piVar1[4] = 0x38;
    }
    if (puVar7 != puVar5) {
      do {
        puVar6 = puVar5 + 1;
        func_0x0c6888b8(*puVar5,0xfc0);
        puVar5 = puVar6;
      } while (puVar7 != puVar6);
      puVar5 = (undefined4 *)piVar1[1];
      puVar7 = (undefined4 *)piVar1[2];
    }
    while (puVar7 != puVar5) {
      puVar7 = puVar7 + -1;
      piVar1[2] = (int)puVar7;
    }
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      func_0x0c6888b8(iVar2,piVar1[3] - iVar2);
    }
    func_0x0c6888b8(piVar1,0x28);
  }
  iVar2 = *(int *)(unaff_r8 + 0x1c);
  if (iVar2 != 0) {
    *(int *)(unaff_r8 + 0x20) = iVar2;
    func_0x0c6888b8(iVar2,*(int *)(unaff_r8 + 0x24) - iVar2);
  }
  piVar1 = *(int **)(unaff_r8 + 0x14);
  *(undefined4 *)(unaff_r8 + 0x14) = 0;
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar8 = (int *)piVar1[0xc];
  if (piVar8 == piVar1 + 8) {
    pcVar4 = *(code **)(*piVar8 + 0x10);
    if (pcVar4 == pcRam0c89e05c) {
      piVar9 = (int *)piVar8[4];
      if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        func_0x0c15cab4(piVar9);
      }
      piVar8 = (int *)piVar8[2];
      if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar8 + 8))(piVar8);
        func_0x0c15cab4(piVar8);
      }
      goto code_r0x0c89dfb2;
    }
  }
  else {
    if (piVar8 == (int *)0x0) goto code_r0x0c89dfb2;
    pcVar4 = *(code **)(*piVar8 + 0x14);
    if (pcVar4 == pcRam0c89e058) {
      piVar9 = (int *)piVar8[4];
      if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        func_0x0c15cab4(piVar9);
      }
      piVar9 = (int *)piVar8[2];
      if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar9 + 8))(piVar9);
        func_0x0c15cab4(piVar9);
      }
      func_0x0c6888b8(piVar8,0x18);
      goto code_r0x0c89dfb2;
    }
  }
  (*pcVar4)(piVar8);
code_r0x0c89dfb2:
  piVar8 = (int *)piVar1[7];
  if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    func_0x0c15cab4(piVar8);
  }
  piVar8 = (int *)piVar1[4];
  if (piVar8 == piVar1) {
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  else if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x14))();
  }
  func_0x0c6888b8(piVar1,0x38);
  return;
}

