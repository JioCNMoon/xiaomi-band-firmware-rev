//  @ 0xc418ca0  (thumb)

void FUN_0c418ca0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  uint uVar14;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  
  uVar18 = CONCAT44(param_2,unaff_r8);
  do {
    uVar12 = (uint)uVar18;
    if (!(bool)in_CY || (bool)in_ZR) {
      param_3 = param_3 - unaff_r6 * (int)((ulonglong)uVar18 >> 0x20);
    }
    while( true ) {
      if (unaff_r5 != param_3) goto LAB_0c418ca6;
      do {
        bVar1 = *(byte *)(unaff_r10 + 2);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = unaff_r10[3];
        }
        bVar2 = *unaff_r4;
        pcVar5 = (char *)(bVar2 & 1);
        if ((bVar2 & 1) == 0) {
          uVar14 = (uint)(bVar2 >> 1);
        }
        else {
          uVar14 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar7 == uVar14) {
          if ((bVar1 & 1) == 0) {
            pcVar3 = (char *)((int)unaff_r10 + 9);
          }
          else {
            pcVar3 = (char *)unaff_r10[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar6 = *(int *)(unaff_r7 + 0xc);
          }
          else {
            iVar6 = *(int *)(unaff_r4 + 8);
          }
          pbVar13 = unaff_r4;
          if ((bVar1 & 1) == 0) {
            pcVar5 = (char *)(iVar6 + -1);
            pcVar8 = pcVar3 + uVar7;
            while( true ) {
              if (pcVar3 == pcVar8) goto LAB_0c418c82;
              pcVar5 = pcVar5 + 1;
              if (*pcVar3 != *pcVar5) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            uVar18 = func_0x0c06ee02();
            pcVar5 = (char *)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 == 0) goto LAB_0c418c82;
          }
        }
        uVar18 = CONCAT44(pcVar5,uVar12);
        unaff_r10 = (int *)*unaff_r10;
        while (uVar12 = (uint)uVar18, unaff_r10 == (int *)0x0) {
LAB_0c418ca6:
          do {
            do {
              piVar4 = (int *)func_0x0c4916d8(0x18);
              if (piVar4 + 2 != (int *)0x0) {
                func_0x0c47256a(piVar4 + 2,unaff_r4);
              }
              *piVar4 = 0;
              fVar16 = (float)unaff_r9[4];
              fVar15 = (float)(unaff_r9[3] + 1);
              fVar17 = (float)unaff_r6 * fVar16;
              piVar4[1] = uVar12;
              if ((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) ||
                 (unaff_r6 == 0)) {
                func_0x0c488238(fVar15 / fVar16);
                func_0x0c34ff16();
                unaff_r6 = unaff_r9[1];
                if ((unaff_r6 & unaff_r6 - 1) == 0) {
                  unaff_r5 = uVar12 & unaff_r6 - 1;
                }
                else {
                  unaff_r5 = uVar12;
                  if (unaff_r6 <= uVar12) {
                    unaff_r5 = uVar12 - unaff_r6 * (uVar12 / unaff_r6);
                  }
                }
              }
              iVar6 = *unaff_r9;
              piVar10 = *(int **)(iVar6 + unaff_r5 * 4);
              if (piVar10 == (int *)0x0) {
                iVar11 = unaff_r9[2];
                unaff_r9[2] = (int)piVar4;
                *piVar4 = iVar11;
                *(undefined4 *)(iVar6 + unaff_r5 * 4) = 0x200d620c;
                if (*piVar4 != 0) {
                  uVar12 = *(uint *)(*piVar4 + 4);
                  if ((unaff_r6 & unaff_r6 - 1) == 0) {
                    uVar12 = uVar12 & unaff_r6 - 1;
                  }
                  else if (unaff_r6 <= uVar12) {
                    uVar12 = uVar12 - unaff_r6 * (uVar12 / unaff_r6);
                  }
                  *(int **)(*unaff_r9 + uVar12 * 4) = piVar4;
                }
              }
              else {
                *piVar4 = *piVar10;
                *piVar10 = (int)piVar4;
              }
              unaff_r9[3] = unaff_r9[3] + 1;
              pbVar13 = unaff_r4;
LAB_0c418c82:
              unaff_r4 = pbVar13 + 0x10;
              if (*(byte **)(unaff_r7 + 0x10) == unaff_r4) {
                return;
              }
              uVar18 = func_0x0c434d3e(unaff_r4);
              uVar12 = (uint)uVar18;
              unaff_r6 = unaff_r9[1];
            } while (unaff_r6 == 0);
            unaff_r11 = unaff_r6 - 1;
            *(uint *)(unaff_r7 + 0x14) = unaff_r6 & unaff_r11;
            if ((unaff_r6 & unaff_r11) == 0) {
              unaff_r5 = uVar12 & unaff_r11;
            }
            else {
              unaff_r5 = uVar12;
              if (unaff_r6 <= uVar12) {
                unaff_r5 = uVar12 - unaff_r6 * (uVar12 / unaff_r6);
              }
            }
            puVar9 = *(undefined4 **)(*unaff_r9 + unaff_r5 * 4);
          } while (puVar9 == (undefined4 *)0x0);
          unaff_r10 = (int *)*puVar9;
          *(byte **)(unaff_r7 + 0xc) = pbVar13 + 0x11;
        }
        param_3 = unaff_r10[1];
      } while (uVar12 == param_3);
      if (*(int *)(unaff_r7 + 0x14) != 0) break;
      param_3 = param_3 & unaff_r11;
    }
    in_CY = param_3 <= unaff_r6;
    in_ZR = unaff_r6 == param_3;
    if (!(bool)in_CY || (bool)in_ZR) {
      uVar18 = CONCAT44(param_3 / unaff_r6,uVar12);
    }
  } while( true );
}


