//  @ 0xc419014  (thumb)

void FUN_0c419014(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r11;
  uint uVar12;
  char in_CY;
  float fVar13;
  float fVar14;
  float fVar15;
  
code_r0x0c419014:
  uVar11 = param_1;
  if (in_CY != '\0') {
    uVar11 = param_1 - unaff_r6 * unaff_r5;
  }
LAB_0c418fca:
  param_1 = unaff_r8;
  piVar8 = *(int **)(*unaff_r9 + uVar11 * 4);
  unaff_r5 = uVar11;
  if (piVar8 == (int *)0x0) goto LAB_0c419092;
  piVar8 = (int *)*piVar8;
  *(byte **)(unaff_r7 + 0xc) = unaff_r4 + 1;
  do {
    if (piVar8 == (int *)0x0) goto LAB_0c419092;
    uVar6 = piVar8[1];
    if (param_1 != uVar6) {
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        uVar6 = uVar6 & unaff_r11;
      }
      else if (unaff_r6 <= uVar6) {
        uVar6 = uVar6 - unaff_r6 * (uVar6 / unaff_r6);
      }
      if (uVar11 != uVar6) goto LAB_0c419092;
    }
    bVar1 = *(byte *)(piVar8 + 2);
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
    }
    else {
      uVar6 = piVar8[3];
    }
    bVar2 = *unaff_r4;
    if ((bVar2 & 1) == 0) {
      uVar12 = (uint)(bVar2 >> 1);
    }
    else {
      uVar12 = *(uint *)(unaff_r4 + 4);
    }
    if (uVar6 == uVar12) {
      if ((bVar1 & 1) == 0) {
        pcVar3 = (char *)((int)piVar8 + 9);
      }
      else {
        pcVar3 = (char *)piVar8[4];
      }
      if ((bVar2 & 1) == 0) {
        iVar4 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        iVar4 = *(int *)(unaff_r4 + 8);
      }
      if ((bVar1 & 1) == 0) {
        pcVar5 = (char *)(iVar4 + -1);
        pcVar7 = pcVar3 + uVar6;
        while( true ) {
          if (pcVar3 == pcVar7) goto LAB_0c41906e;
          pcVar5 = pcVar5 + 1;
          if (*pcVar3 != *pcVar5) break;
          pcVar3 = pcVar3 + 1;
        }
      }
      else {
        iVar4 = func_0x0c06ee02();
        if (iVar4 == 0) break;
      }
    }
    piVar8 = (int *)*piVar8;
  } while( true );
LAB_0c41906e:
  while( true ) {
    unaff_r4 = unaff_r4 + 0x10;
    if (*(byte **)(unaff_r7 + 0x10) == unaff_r4) {
      return;
    }
    param_1 = func_0x0c434d3e(unaff_r4);
    unaff_r6 = unaff_r9[1];
    if (unaff_r6 != 0) break;
LAB_0c419092:
    piVar8 = (int *)func_0x0c4916d8(0x18);
    if (piVar8 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar8 + 2,unaff_r4);
    }
    *piVar8 = 0;
    fVar14 = (float)unaff_r9[4];
    fVar13 = (float)(unaff_r9[3] + 1);
    fVar15 = (float)unaff_r6 * fVar14;
    piVar8[1] = param_1;
    if ((fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15))) || (unaff_r6 == 0)) {
      func_0x0c488238(fVar13 / fVar14);
      func_0x0c34ff16();
      unaff_r6 = unaff_r9[1];
      if ((unaff_r6 & unaff_r6 - 1) == 0) {
        unaff_r5 = param_1 & unaff_r6 - 1;
      }
      else {
        unaff_r5 = param_1;
        if (unaff_r6 <= param_1) {
          unaff_r5 = param_1 - unaff_r6 * (param_1 / unaff_r6);
        }
      }
    }
    iVar4 = *unaff_r9;
    piVar9 = *(int **)(iVar4 + unaff_r5 * 4);
    if (piVar9 == (int *)0x0) {
      iVar10 = unaff_r9[2];
      unaff_r9[2] = (int)piVar8;
      *piVar8 = iVar10;
      *(undefined4 *)(iVar4 + unaff_r5 * 4) = 0x200d5d30;
      if (*piVar8 != 0) {
        uVar11 = *(uint *)(*piVar8 + 4);
        if ((unaff_r6 & unaff_r6 - 1) == 0) {
          uVar11 = uVar11 & unaff_r6 - 1;
        }
        else if (unaff_r6 <= uVar11) {
          uVar11 = uVar11 - unaff_r6 * (uVar11 / unaff_r6);
        }
        *(int **)(*unaff_r9 + uVar11 * 4) = piVar8;
      }
    }
    else {
      *piVar8 = *piVar9;
      *piVar9 = (int)piVar8;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
  }
  unaff_r11 = unaff_r6 - 1;
  *(uint *)(unaff_r7 + 0x14) = unaff_r6 & unaff_r11;
  unaff_r8 = param_1;
  if ((unaff_r6 & unaff_r11) != 0) goto LAB_0c41900c;
  uVar11 = param_1 & unaff_r11;
  goto LAB_0c418fca;
LAB_0c41900c:
  in_CY = unaff_r6 <= param_1;
  if ((bool)in_CY) {
    unaff_r5 = param_1 / unaff_r6;
  }
  goto code_r0x0c419014;
}


