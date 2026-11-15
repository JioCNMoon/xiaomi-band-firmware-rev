//  @ 0xc465bb0  (thumb)

void FUN_0c465bb0(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  uint uVar12;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar13;
  float fVar14;
  float fVar15;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      param_3 = param_3 - unaff_r4 * (param_3 / unaff_r4);
    }
    while( true ) {
      if (unaff_r6 != param_3) goto LAB_0c465bbc;
      do {
        bVar1 = *(byte *)(param_4 + 2);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = param_4[3];
        }
        bVar2 = *unaff_r9;
        if ((bVar2 & 1) == 0) {
          uVar12 = (uint)(bVar2 >> 1);
        }
        else {
          uVar12 = *(uint *)(unaff_r9 + 4);
        }
        if (uVar7 == uVar12) {
          if ((bVar1 & 1) == 0) {
            pcVar3 = (char *)((int)param_4 + 9);
          }
          else {
            pcVar3 = (char *)param_4[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar5 = *(int *)(unaff_r7 + 0xc);
          }
          else {
            iVar5 = *(int *)(unaff_r9 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pcVar6 = (char *)(iVar5 + -1);
            pcVar8 = pcVar3 + uVar7;
            while( true ) {
              if (pcVar3 == pcVar8) goto LAB_0c465ba4;
              pcVar6 = pcVar6 + 1;
              if (*pcVar3 != *pcVar6) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            *(int **)(unaff_r7 + 4) = param_4;
            iVar5 = func_0x0c06ee02();
            param_4 = *(int **)(unaff_r7 + 4);
            if (iVar5 == 0) goto LAB_0c465ba4;
          }
        }
        param_4 = (int *)*param_4;
        while (param_4 == (int *)0x0) {
LAB_0c465bbc:
          do {
            do {
              piVar4 = (int *)func_0x0c4916d8(0x18);
              if (piVar4 + 2 != (int *)0x0) {
                *(int **)(unaff_r7 + 0x14) = piVar4;
                func_0x0c47256a(piVar4 + 2,unaff_r9);
                piVar4 = *(int **)(unaff_r7 + 0x14);
              }
              fVar14 = (float)unaff_r5[4];
              fVar13 = (float)(unaff_r5[3] + 1);
              fVar15 = (float)unaff_r4 * fVar14;
              *piVar4 = unaff_r10;
              piVar4[1] = unaff_r8;
              if ((fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15))) ||
                 (unaff_r4 == 0)) {
                *(int **)(unaff_r7 + 0x14) = piVar4;
                func_0x0c488238(fVar13 / fVar14);
                func_0x0c34ff16();
                unaff_r4 = unaff_r5[1];
                piVar4 = *(int **)(unaff_r7 + 0x14);
                if ((unaff_r4 & unaff_r4 - 1) == 0) {
                  unaff_r6 = unaff_r8 & unaff_r4 - 1;
                }
                else {
                  unaff_r6 = unaff_r8;
                  if (unaff_r4 <= unaff_r8) {
                    unaff_r6 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
                  }
                }
              }
              iVar5 = *unaff_r5;
              piVar9 = *(int **)(iVar5 + unaff_r6 * 4);
              if (piVar9 == (int *)0x0) {
                iVar10 = unaff_r5[2];
                unaff_r5[2] = (int)piVar4;
                *piVar4 = iVar10;
                *(undefined4 *)(iVar5 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 8);
                if (*piVar4 != 0) {
                  uVar7 = *(uint *)(*piVar4 + 4);
                  if ((unaff_r4 & unaff_r4 - 1) == 0) {
                    uVar7 = uVar7 & unaff_r4 - 1;
                  }
                  else if (unaff_r4 <= uVar7) {
                    uVar7 = uVar7 - unaff_r4 * (uVar7 / unaff_r4);
                  }
                  *(int **)(*unaff_r5 + uVar7 * 4) = piVar4;
                }
              }
              else {
                *piVar4 = *piVar9;
                *piVar9 = (int)piVar4;
              }
              unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c465ba4:
              unaff_r11 = (int *)*unaff_r11;
              if (unaff_r11 == (int *)0x0) {
                return;
              }
              unaff_r9 = (byte *)(unaff_r11 + 2);
              unaff_r8 = FUN_0c434d3e(unaff_r9);
              unaff_r4 = unaff_r5[1];
            } while (unaff_r4 == 0);
            *(uint *)(unaff_r7 + 0x14) = unaff_r4 - 1;
            uVar7 = unaff_r4 - 1 & unaff_r4;
            *(uint *)(unaff_r7 + 0x10) = uVar7;
            if (uVar7 == 0) {
              unaff_r6 = unaff_r8 & *(uint *)(unaff_r7 + 0x14);
            }
            else {
              unaff_r6 = unaff_r8;
              if (unaff_r4 <= unaff_r8) {
                unaff_r6 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
              }
            }
            puVar11 = *(undefined4 **)(*unaff_r5 + unaff_r6 * 4);
          } while (puVar11 == (undefined4 *)0x0);
          param_4 = (int *)*puVar11;
          *(int *)(unaff_r7 + 0xc) = (int)unaff_r11 + 9;
        }
        param_3 = param_4[1];
      } while (unaff_r8 == param_3);
      if (*(int *)(unaff_r7 + 0x10) != 0) break;
      param_3 = param_3 & *(uint *)(unaff_r7 + 0x14);
    }
    in_CY = param_3 <= unaff_r4;
    in_ZR = unaff_r4 == param_3;
  } while( true );
}


