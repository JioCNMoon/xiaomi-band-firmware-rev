//  @ 0xc418bf6  (thumb)

void FUN_0c418bf6(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  byte *unaff_r4;
  byte *pbVar12;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  uint uVar13;
  char in_ZR;
  float fVar14;
  float fVar15;
  float fVar16;
  
code_r0x0c418bf6:
  if (in_ZR != '\0') goto LAB_0c418ca6;
  uVar7 = unaff_r10[1];
  if (unaff_r8 != uVar7) {
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      uVar7 = uVar7 & unaff_r11;
    }
    else if (unaff_r6 <= uVar7) {
      uVar7 = uVar7 - unaff_r6 * (uVar7 / unaff_r6);
    }
    if (unaff_r5 != uVar7) goto LAB_0c418ca6;
  }
  bVar1 = *(byte *)(unaff_r10 + 2);
  if ((bVar1 & 1) == 0) {
    uVar7 = (uint)(bVar1 >> 1);
  }
  else {
    uVar7 = unaff_r10[3];
  }
  bVar2 = *unaff_r4;
  if ((bVar2 & 1) == 0) {
    uVar13 = (uint)(bVar2 >> 1);
  }
  else {
    uVar13 = *(uint *)(unaff_r4 + 4);
  }
  if (uVar7 == uVar13) {
    if ((bVar1 & 1) == 0) {
      pcVar3 = (char *)((int)unaff_r10 + 9);
    }
    else {
      pcVar3 = (char *)unaff_r10[4];
    }
    if ((bVar2 & 1) == 0) {
      iVar5 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      iVar5 = *(int *)(unaff_r4 + 8);
    }
    pbVar12 = unaff_r4;
    if ((bVar1 & 1) == 0) {
      pcVar6 = (char *)(iVar5 + -1);
      pcVar8 = pcVar3 + uVar7;
      for (; pcVar3 != pcVar8; pcVar3 = pcVar3 + 1) {
        pcVar6 = pcVar6 + 1;
        if (*pcVar3 != *pcVar6) goto LAB_0c418c92;
      }
LAB_0c418c82:
      do {
        unaff_r4 = pbVar12 + 0x10;
        if (*(byte **)(unaff_r7 + 0x10) == unaff_r4) {
          return;
        }
        unaff_r8 = func_0x0c434d3e(unaff_r4);
        unaff_r6 = unaff_r9[1];
        if (unaff_r6 != 0) {
          unaff_r11 = unaff_r6 - 1;
          *(uint *)(unaff_r7 + 0x14) = unaff_r6 & unaff_r11;
          if ((unaff_r6 & unaff_r11) == 0) {
            unaff_r5 = unaff_r8 & unaff_r11;
          }
          else {
            unaff_r5 = unaff_r8;
            if (unaff_r6 <= unaff_r8) {
              unaff_r5 = unaff_r8 - unaff_r6 * (unaff_r8 / unaff_r6);
            }
          }
          puVar9 = *(undefined4 **)(*unaff_r9 + unaff_r5 * 4);
          if (puVar9 != (undefined4 *)0x0) goto code_r0x0c418bea;
        }
LAB_0c418ca6:
        piVar4 = (int *)func_0x0c4916d8(0x18);
        if (piVar4 + 2 != (int *)0x0) {
          func_0x0c47256a(piVar4 + 2,unaff_r4);
        }
        *piVar4 = 0;
        fVar15 = (float)unaff_r9[4];
        fVar14 = (float)(unaff_r9[3] + 1);
        fVar16 = (float)unaff_r6 * fVar15;
        piVar4[1] = unaff_r8;
        if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (unaff_r6 == 0)
           ) {
          func_0x0c488238(fVar14 / fVar15);
          func_0x0c34ff16();
          unaff_r6 = unaff_r9[1];
          if ((unaff_r6 & unaff_r6 - 1) == 0) {
            unaff_r5 = unaff_r8 & unaff_r6 - 1;
          }
          else {
            unaff_r5 = unaff_r8;
            if (unaff_r6 <= unaff_r8) {
              unaff_r5 = unaff_r8 - unaff_r6 * (unaff_r8 / unaff_r6);
            }
          }
        }
        iVar5 = *unaff_r9;
        piVar10 = *(int **)(iVar5 + unaff_r5 * 4);
        if (piVar10 == (int *)0x0) {
          iVar11 = unaff_r9[2];
          unaff_r9[2] = (int)piVar4;
          *piVar4 = iVar11;
          *(undefined4 *)(iVar5 + unaff_r5 * 4) = 0x200d620c;
          if (*piVar4 != 0) {
            uVar7 = *(uint *)(*piVar4 + 4);
            if ((unaff_r6 & unaff_r6 - 1) == 0) {
              uVar7 = uVar7 & unaff_r6 - 1;
            }
            else if (unaff_r6 <= uVar7) {
              uVar7 = uVar7 - unaff_r6 * (uVar7 / unaff_r6);
            }
            *(int **)(*unaff_r9 + uVar7 * 4) = piVar4;
          }
        }
        else {
          *piVar4 = *piVar10;
          *piVar10 = (int)piVar4;
        }
        unaff_r9[3] = unaff_r9[3] + 1;
        pbVar12 = unaff_r4;
      } while( true );
    }
    iVar5 = func_0x0c06ee02();
    if (iVar5 == 0) goto LAB_0c418c82;
  }
LAB_0c418c92:
  unaff_r10 = (int *)*unaff_r10;
  goto LAB_0c418bf2;
code_r0x0c418bea:
  unaff_r10 = (int *)*puVar9;
  *(byte **)(unaff_r7 + 0xc) = pbVar12 + 0x11;
LAB_0c418bf2:
  in_ZR = unaff_r10 == (int *)0x0;
  goto code_r0x0c418bf6;
}


