//  @ 0xc465558  (thumb)

void FUN_0c465558(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  uint uVar12;
  char in_CY;
  float fVar13;
  float fVar14;
  float fVar15;
  
code_r0x0c465558:
  uVar10 = param_1;
  if (in_CY != '\0') {
    uVar10 = param_1 - unaff_r4 * (param_1 / unaff_r4);
  }
LAB_0c46551c:
  param_1 = unaff_r8;
  piVar11 = *(int **)(*unaff_r5 + uVar10 * 4);
  if (piVar11 == (int *)0x0) goto LAB_0c4655d4;
  piVar11 = (int *)*piVar11;
  *(byte **)(unaff_r7 + 0xc) = unaff_r9 + 1;
  do {
    if (piVar11 == (int *)0x0) goto LAB_0c4655d4;
    uVar6 = piVar11[1];
    if (param_1 != uVar6) {
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        uVar6 = uVar6 & *(uint *)(unaff_r7 + 0x14);
      }
      else if (unaff_r4 <= uVar6) {
        uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
      }
      if (uVar10 != uVar6) goto LAB_0c4655d4;
    }
    bVar1 = *(byte *)(piVar11 + 2);
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
    }
    else {
      uVar6 = piVar11[3];
    }
    bVar2 = *unaff_r9;
    if ((bVar2 & 1) == 0) {
      uVar12 = (uint)(bVar2 >> 1);
    }
    else {
      uVar12 = *(uint *)(unaff_r9 + 4);
    }
    if (uVar6 == uVar12) {
      if ((bVar1 & 1) == 0) {
        pcVar3 = (char *)((int)piVar11 + 9);
      }
      else {
        pcVar3 = (char *)piVar11[4];
      }
      if ((bVar2 & 1) == 0) {
        iVar4 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        iVar4 = *(int *)(unaff_r9 + 8);
      }
      if ((bVar1 & 1) == 0) {
        pcVar5 = (char *)(iVar4 + -1);
        pcVar7 = pcVar3 + uVar6;
        while( true ) {
          if (pcVar3 == pcVar7) goto LAB_0c4655bc;
          pcVar5 = pcVar5 + 1;
          if (*pcVar3 != *pcVar5) break;
          pcVar3 = pcVar3 + 1;
        }
      }
      else {
        *(int **)(unaff_r7 + 4) = piVar11;
        iVar4 = func_0x0c06ee02();
        piVar11 = *(int **)(unaff_r7 + 4);
        if (iVar4 == 0) break;
      }
    }
    piVar11 = (int *)*piVar11;
  } while( true );
LAB_0c4655bc:
  while( true ) {
    unaff_r11 = (int *)*unaff_r11;
    if (unaff_r11 == (int *)0x0) {
      return;
    }
    unaff_r9 = (byte *)(unaff_r11 + 2);
    param_1 = FUN_0c434d3e(unaff_r9);
    unaff_r4 = unaff_r5[1];
    if (unaff_r4 != 0) break;
LAB_0c4655d4:
    piVar11 = (int *)func_0x0c4916d8(0x18);
    if (piVar11 + 2 != (int *)0x0) {
      *(int **)(unaff_r7 + 0x14) = piVar11;
      func_0x0c47256a(piVar11 + 2,unaff_r9);
      piVar11 = *(int **)(unaff_r7 + 0x14);
    }
    fVar14 = (float)unaff_r5[4];
    fVar13 = (float)(unaff_r5[3] + 1);
    fVar15 = (float)unaff_r4 * fVar14;
    *piVar11 = unaff_r10;
    piVar11[1] = param_1;
    if ((fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15))) || (unaff_r4 == 0)) {
      *(int **)(unaff_r7 + 0x14) = piVar11;
      func_0x0c488238(fVar13 / fVar14);
      func_0x0c34ff16();
      unaff_r4 = unaff_r5[1];
      piVar11 = *(int **)(unaff_r7 + 0x14);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar10 = param_1 & unaff_r4 - 1;
      }
      else {
        uVar10 = param_1;
        if (unaff_r4 <= param_1) {
          uVar10 = param_1 - unaff_r4 * (param_1 / unaff_r4);
        }
      }
    }
    iVar4 = *unaff_r5;
    piVar8 = *(int **)(iVar4 + uVar10 * 4);
    if (piVar8 == (int *)0x0) {
      iVar9 = unaff_r5[2];
      unaff_r5[2] = (int)piVar11;
      *piVar11 = iVar9;
      *(undefined4 *)(iVar4 + uVar10 * 4) = *(undefined4 *)(unaff_r7 + 8);
      if (*piVar11 != 0) {
        uVar6 = *(uint *)(*piVar11 + 4);
        if ((unaff_r4 & unaff_r4 - 1) == 0) {
          uVar6 = uVar6 & unaff_r4 - 1;
        }
        else if (unaff_r4 <= uVar6) {
          uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
        }
        *(int **)(*unaff_r5 + uVar6 * 4) = piVar11;
      }
    }
    else {
      *piVar11 = *piVar8;
      *piVar8 = (int)piVar11;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
  }
  *(uint *)(unaff_r7 + 0x14) = unaff_r4 - 1;
  uVar10 = unaff_r4 - 1 & unaff_r4;
  *(uint *)(unaff_r7 + 0x10) = uVar10;
  unaff_r8 = param_1;
  if (uVar10 != 0) goto LAB_0c465556;
  uVar10 = param_1 & *(uint *)(unaff_r7 + 0x14);
  goto LAB_0c46551c;
LAB_0c465556:
  in_CY = unaff_r4 <= param_1;
  goto code_r0x0c465558;
}


