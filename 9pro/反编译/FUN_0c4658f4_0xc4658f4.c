//  @ 0xc4658f4  (thumb)

void FUN_0c4658f4(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  do {
    uVar11 = unaff_r5[1];
    if (uVar11 != 0) {
      *(uint *)(unaff_r7 + 0x14) = uVar11 - 1;
      uVar9 = uVar11 - 1 & uVar11;
      *(uint *)(unaff_r7 + 0x10) = uVar9;
      if (uVar9 == 0) {
        unaff_r6 = param_1 & *(uint *)(unaff_r7 + 0x14);
      }
      else {
        unaff_r6 = param_1;
        if (uVar11 <= param_1) {
          unaff_r6 = param_1 - uVar11 * (param_1 / uVar11);
        }
      }
      piVar10 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar10 != (int *)0x0) {
        piVar10 = (int *)*piVar10;
        *(byte **)(unaff_r7 + 0xc) = unaff_r9 + 1;
        for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar9 = piVar10[1];
          if (param_1 != uVar9) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar9 = uVar9 & *(uint *)(unaff_r7 + 0x14);
            }
            else if (uVar11 <= uVar9) {
              uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
            }
            if (unaff_r6 != uVar9) break;
          }
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar9 = (uint)(bVar1 >> 1);
          }
          else {
            uVar9 = piVar10[3];
          }
          bVar2 = *unaff_r9;
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = *(uint *)(unaff_r9 + 4);
          }
          if (uVar9 == uVar12) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar10 + 9);
            }
            else {
              pcVar3 = (char *)piVar10[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar4 = *(int *)(unaff_r7 + 0xc);
            }
            else {
              iVar4 = *(int *)(unaff_r9 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pcVar5 = (char *)(iVar4 + -1);
              pcVar6 = pcVar3 + uVar9;
              while( true ) {
                if (pcVar3 == pcVar6) goto LAB_0c4659ac;
                pcVar5 = pcVar5 + 1;
                if (*pcVar3 != *pcVar5) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              *(int **)(unaff_r7 + 4) = piVar10;
              iVar4 = func_0x0c06ee02();
              piVar10 = *(int **)(unaff_r7 + 4);
              if (iVar4 == 0) goto LAB_0c4659ac;
            }
          }
        }
      }
    }
    piVar10 = (int *)func_0x0c4916d8(0x18);
    if (piVar10 + 2 != (int *)0x0) {
      *(int **)(unaff_r7 + 0x14) = piVar10;
      func_0x0c47256a(piVar10 + 2,unaff_r9);
      piVar10 = *(int **)(unaff_r7 + 0x14);
    }
    fVar14 = (float)unaff_r5[4];
    fVar13 = (float)(unaff_r5[3] + 1);
    fVar15 = (float)uVar11 * fVar14;
    *piVar10 = unaff_r10;
    piVar10[1] = param_1;
    if ((fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15))) || (uVar11 == 0)) {
      *(int **)(unaff_r7 + 0x14) = piVar10;
      func_0x0c488238(fVar13 / fVar14);
      func_0x0c34ff16();
      uVar11 = unaff_r5[1];
      piVar10 = *(int **)(unaff_r7 + 0x14);
      if ((uVar11 & uVar11 - 1) == 0) {
        unaff_r6 = param_1 & uVar11 - 1;
      }
      else {
        unaff_r6 = param_1;
        if (uVar11 <= param_1) {
          unaff_r6 = param_1 - uVar11 * (param_1 / uVar11);
        }
      }
    }
    iVar4 = *unaff_r5;
    piVar7 = *(int **)(iVar4 + unaff_r6 * 4);
    if (piVar7 == (int *)0x0) {
      iVar8 = unaff_r5[2];
      unaff_r5[2] = (int)piVar10;
      *piVar10 = iVar8;
      *(undefined4 *)(iVar4 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 8);
      if (*piVar10 != 0) {
        uVar9 = *(uint *)(*piVar10 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar9 = uVar9 & uVar11 - 1;
        }
        else if (uVar11 <= uVar9) {
          uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
        }
        *(int **)(*unaff_r5 + uVar9 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar7;
      *piVar7 = (int)piVar10;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c4659ac:
    unaff_r11 = (int *)*unaff_r11;
    if (unaff_r11 == (int *)0x0) {
      return;
    }
    unaff_r9 = (byte *)(unaff_r11 + 2);
    param_1 = FUN_0c434d3e(unaff_r9);
  } while( true );
}


