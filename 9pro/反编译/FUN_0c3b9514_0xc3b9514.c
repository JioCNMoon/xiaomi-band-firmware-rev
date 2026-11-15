//  @ 0xc3b9514  (thumb)

void FUN_0c3b9514(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  byte *unaff_r4;
  uint unaff_r5;
  uint uVar12;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r11;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
code_r0x0c3b9514:
  *(uint *)(unaff_r7 + 0x14) = unaff_r5 & unaff_r11;
  if ((unaff_r5 & unaff_r11) == 0) {
    uVar12 = param_1 & unaff_r11;
  }
  else {
    uVar12 = param_1;
    if (unaff_r5 <= param_1) {
      uVar12 = param_1 - unaff_r5 * (param_1 / unaff_r5);
    }
  }
  piVar8 = *(int **)(*unaff_r9 + uVar12 * 4);
  param_1 = unaff_r8;
  if (piVar8 == (int *)0x0) goto LAB_0c3b9626;
  piVar8 = (int *)*piVar8;
  *(byte **)(unaff_r7 + 0x10) = unaff_r4 + 1;
  do {
    if (piVar8 == (int *)0x0) goto LAB_0c3b9626;
    uVar6 = piVar8[1];
    if (unaff_r8 != uVar6) {
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        uVar6 = uVar6 & unaff_r11;
      }
      else if (unaff_r5 <= uVar6) {
        uVar6 = uVar6 - unaff_r5 * (uVar6 / unaff_r5);
      }
      if (uVar12 != uVar6) goto LAB_0c3b9626;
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
      uVar13 = (uint)(bVar2 >> 1);
    }
    else {
      uVar13 = *(uint *)(unaff_r4 + 4);
    }
    if (uVar6 == uVar13) {
      if ((bVar1 & 1) == 0) {
        pcVar3 = (char *)((int)piVar8 + 9);
      }
      else {
        pcVar3 = (char *)piVar8[4];
      }
      if ((bVar2 & 1) == 0) {
        iVar4 = *(int *)(unaff_r7 + 0x10);
      }
      else {
        iVar4 = *(int *)(unaff_r4 + 8);
      }
      if ((bVar1 & 1) == 0) {
        pcVar5 = (char *)(iVar4 + -1);
        pcVar7 = pcVar3 + uVar6;
        while( true ) {
          if (pcVar3 == pcVar7) goto LAB_0c3b95ec;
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
LAB_0c3b95ec:
  while( true ) {
    unaff_r4 = unaff_r4 + 0x10;
    pbVar9 = (byte *)(unaff_r7 + 0x928);
    if (unaff_r4 == pbVar9) {
      do {
        pbVar9 = pbVar9 + -0x10;
        func_0x0c0761d8(pbVar9);
      } while (pbVar9 != (byte *)(unaff_r7 + 0x18));
      return;
    }
    param_1 = func_0x0c434d3e(unaff_r4);
    unaff_r5 = unaff_r9[1];
    if (unaff_r5 != 0) break;
LAB_0c3b9626:
    piVar8 = (int *)func_0x0c4916d8(0x18);
    if (piVar8 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar8 + 2,unaff_r4);
      piVar8[5] = *(int *)(unaff_r4 + 0xc);
    }
    *piVar8 = 0;
    fVar15 = (float)unaff_r9[4];
    fVar14 = (float)(unaff_r9[3] + 1);
    fVar16 = (float)unaff_r5 * fVar15;
    piVar8[1] = param_1;
    if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (unaff_r5 == 0)) {
      func_0x0c488238(fVar14 / fVar15);
      func_0x0c34ff16();
      unaff_r5 = unaff_r9[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        uVar12 = param_1 & unaff_r5 - 1;
      }
      else {
        uVar12 = param_1;
        if (unaff_r5 <= param_1) {
          uVar12 = param_1 - unaff_r5 * (param_1 / unaff_r5);
        }
      }
    }
    iVar4 = *unaff_r9;
    piVar10 = *(int **)(iVar4 + uVar12 * 4);
    if (piVar10 == (int *)0x0) {
      iVar11 = unaff_r9[2];
      unaff_r9[2] = (int)piVar8;
      *piVar8 = iVar11;
      *(undefined4 *)(iVar4 + uVar12 * 4) = 0x200d60b4;
      if (*piVar8 != 0) {
        uVar6 = *(uint *)(*piVar8 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar6 = uVar6 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar6) {
          uVar6 = uVar6 - unaff_r5 * (uVar6 / unaff_r5);
        }
        *(int **)(*unaff_r9 + uVar6 * 4) = piVar8;
      }
    }
    else {
      *piVar8 = *piVar10;
      *piVar10 = (int)piVar8;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
  }
  unaff_r11 = unaff_r5 - 1;
  unaff_r8 = param_1;
  goto code_r0x0c3b9514;
}


