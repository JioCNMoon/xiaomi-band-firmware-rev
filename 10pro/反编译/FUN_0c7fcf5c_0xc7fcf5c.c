// FUN_0c7fcf5c @ 0xc7fcf5c  (thumb)

void FUN_0c7fcf5c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_r6;
  undefined4 *puVar8;
  int unaff_r8;
  int iVar9;
  
code_r0x0c7fcf5c:
  (**(code **)(*unaff_r6 + 8))(unaff_r6);
  FUN_0c15ca60(unaff_r6);
joined_r0x0c7fcf6c:
  if (unaff_r8 != unaff_r5) {
    unaff_r6 = *(int **)(unaff_r5 + -4);
    unaff_r5 = unaff_r5 + -8;
    if ((unaff_r6 == (int *)0x0) || (iVar9 = unaff_r6[1], unaff_r6[1] = iVar9 + -1, iVar9 != 0))
    goto joined_r0x0c7fcf6c;
    goto code_r0x0c7fcf5c;
  }
  unaff_r4[0x18] = unaff_r8;
  FUN_0c688864(unaff_r4[0x17],unaff_r4[0x19] - unaff_r4[0x17]);
  iVar9 = unaff_r4[0x14];
  if (iVar9 != 0) {
    iVar4 = unaff_r4[0x15];
    if (iVar9 != iVar4) {
      do {
        piVar5 = *(int **)(iVar4 + -8);
        iVar4 = iVar4 + -0xc;
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar5 + 8))(piVar5);
          FUN_0c15ca60(piVar5);
        }
      } while (iVar9 != iVar4);
      iVar4 = unaff_r4[0x14];
    }
    unaff_r4[0x15] = iVar9;
    FUN_0c688864(iVar4,unaff_r4[0x16] - iVar4);
  }
  puVar8 = (undefined4 *)unaff_r4[0x11];
  if (puVar8 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)unaff_r4[0xb];
    puVar8 = (undefined4 *)unaff_r4[0xc];
    if (puVar3 == puVar8) {
      unaff_r4[0xf] = 0;
      goto LAB_0c7fd03e;
    }
LAB_0c7fd0f2:
    uVar1 = unaff_r4[0xe];
    iVar4 = puVar3[unaff_r4[0xf] + uVar1 >> 9] + (unaff_r4[0xf] + uVar1 & 0x1ff) * 8;
    iVar9 = puVar3[uVar1 >> 9] + (uVar1 & 0x1ff) * 8;
    piVar5 = puVar3 + (uVar1 >> 9);
    if (iVar9 != iVar4) {
      do {
        while( true ) {
          piVar7 = *(int **)(iVar9 + 4);
          if ((piVar7 != (int *)0x0) && (iVar2 = piVar7[1], piVar7[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar7 + 8))(piVar7);
            FUN_0c15ca60(piVar7);
          }
          iVar9 = iVar9 + 8;
          if (iVar9 - *piVar5 == 0x1000) break;
          if (iVar4 == iVar9) goto LAB_0c7fd146;
        }
        iVar9 = piVar5[1];
        piVar5 = piVar5 + 1;
      } while (iVar4 != iVar9);
LAB_0c7fd146:
      puVar3 = (undefined4 *)unaff_r4[0xb];
      puVar8 = (undefined4 *)unaff_r4[0xc];
    }
    unaff_r4[0xf] = 0;
    uVar1 = (int)puVar8 - (int)puVar3;
    while (8 < uVar1) {
      FUN_0c688864(*puVar3,0x1000);
      puVar8 = (undefined4 *)unaff_r4[0xc];
      puVar3 = (undefined4 *)(unaff_r4[0xb] + 4);
      unaff_r4[0xb] = (int)puVar3;
      uVar1 = (int)puVar8 - (int)puVar3;
    }
  }
  else {
    piVar5 = (int *)*puVar8;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c7fc074();
      }
      if (piVar5[1] != 0) {
        FUN_0c7fc074();
      }
      FUN_0c688864(piVar5,0x18);
    }
    piVar5 = (int *)puVar8[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c7fc074();
      }
      if (piVar5[1] != 0) {
        FUN_0c7fc074();
      }
      FUN_0c688864(piVar5,0x18);
    }
    FUN_0c688864(puVar8,0x18);
    puVar3 = (undefined4 *)unaff_r4[0xb];
    puVar8 = (undefined4 *)unaff_r4[0xc];
    if (puVar3 != puVar8) goto LAB_0c7fd0f2;
    uVar1 = 0;
    unaff_r4[0xf] = 0;
  }
  if ((int)uVar1 >> 2 == 1) {
    unaff_r4[0xe] = 0x100;
  }
  else if ((int)uVar1 >> 2 == 2) {
    unaff_r4[0xe] = 0x200;
  }
LAB_0c7fd03e:
  if (puVar3 != puVar8) {
    do {
      puVar6 = puVar3 + 1;
      FUN_0c688864(*puVar3,0x1000);
      puVar3 = puVar6;
    } while (puVar6 != puVar8);
    puVar3 = (undefined4 *)unaff_r4[0xb];
    puVar8 = (undefined4 *)unaff_r4[0xc];
  }
  while (puVar3 != puVar8) {
    puVar8 = puVar8 + -1;
    unaff_r4[0xc] = (int)puVar8;
  }
  iVar9 = unaff_r4[10];
  if (iVar9 != 0) {
    FUN_0c688864(iVar9,unaff_r4[0xd] - iVar9);
  }
  iVar9 = unaff_r4[7];
  if (iVar9 != 0) {
    unaff_r4[8] = iVar9;
    FUN_0c688864(iVar9,unaff_r4[9] - iVar9);
  }
  puVar8 = (undefined4 *)unaff_r4[1];
  puVar3 = (undefined4 *)unaff_r4[2];
  unaff_r4[5] = 0;
  uVar1 = (int)puVar3 - (int)puVar8;
  while (8 < uVar1) {
    FUN_0c688864(*puVar8,0x1000);
    puVar3 = (undefined4 *)unaff_r4[2];
    puVar8 = (undefined4 *)(unaff_r4[1] + 4);
    unaff_r4[1] = (int)puVar8;
    uVar1 = (int)puVar3 - (int)puVar8;
  }
  if ((int)uVar1 >> 2 == 1) {
    unaff_r4[4] = 0x800;
  }
  else if ((int)uVar1 >> 2 == 2) {
    unaff_r4[4] = 0x1000;
  }
  if (puVar8 == puVar3) goto LAB_0c7fd0d2;
  do {
    puVar6 = puVar8 + 1;
    FUN_0c688864(*puVar8,0x1000);
    puVar8 = puVar6;
  } while (puVar6 != puVar3);
  puVar8 = (undefined4 *)unaff_r4[1];
  puVar3 = (undefined4 *)unaff_r4[2];
  if (puVar8 != puVar3) {
    do {
      puVar3 = puVar3 + -1;
      unaff_r4[2] = (int)puVar3;
LAB_0c7fd0d2:
    } while (puVar8 != puVar3);
  }
  iVar9 = *unaff_r4;
  if (iVar9 != 0) {
    FUN_0c688864(iVar9,unaff_r4[3] - iVar9);
  }
  return;
}


