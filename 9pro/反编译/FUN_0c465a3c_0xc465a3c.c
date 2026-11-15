//  @ 0xc465a3c  (thumb)

void FUN_0c465a3c(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  byte *pbVar13;
  int unaff_r10;
  int *unaff_r11;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  do {
    uVar12 = unaff_r5[1];
    piVar11 = *(int **)(unaff_r7 + 0x14);
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_r8 = unaff_r8 & uVar12 - 1;
    }
    else if (uVar12 <= unaff_r8) {
      unaff_r8 = unaff_r8 - uVar12 * (unaff_r8 / uVar12);
    }
    do {
      iVar5 = *unaff_r5;
      piVar7 = *(int **)(iVar5 + unaff_r8 * 4);
      if (piVar7 == (int *)0x0) {
        iVar8 = unaff_r5[2];
        unaff_r5[2] = (int)piVar11;
        *piVar11 = iVar8;
        *(undefined4 *)(iVar5 + unaff_r8 * 4) = *(undefined4 *)(unaff_r7 + 8);
        if (*piVar11 != 0) {
          uVar9 = *(uint *)(*piVar11 + 4);
          if ((uVar12 & uVar12 - 1) == 0) {
            uVar9 = uVar9 & uVar12 - 1;
          }
          else if (uVar12 <= uVar9) {
            uVar9 = uVar9 - uVar12 * (uVar9 / uVar12);
          }
          *(int **)(*unaff_r5 + uVar9 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar7;
        *piVar7 = (int)piVar11;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c4659ac:
      unaff_r11 = (int *)*unaff_r11;
      if (unaff_r11 == (int *)0x0) {
        return;
      }
      pbVar13 = (byte *)(unaff_r11 + 2);
      uVar9 = FUN_0c434d3e(pbVar13);
      uVar12 = unaff_r5[1];
      if (uVar12 != 0) {
        *(uint *)(unaff_r7 + 0x14) = uVar12 - 1;
        uVar10 = uVar12 - 1 & uVar12;
        *(uint *)(unaff_r7 + 0x10) = uVar10;
        if (uVar10 == 0) {
          unaff_r8 = uVar9 & *(uint *)(unaff_r7 + 0x14);
        }
        else {
          unaff_r8 = uVar9;
          if (uVar12 <= uVar9) {
            unaff_r8 = uVar9 - uVar12 * (uVar9 / uVar12);
          }
        }
        piVar11 = *(int **)(*unaff_r5 + unaff_r8 * 4);
        if (piVar11 != (int *)0x0) {
          piVar11 = (int *)*piVar11;
          *(int *)(unaff_r7 + 0xc) = (int)unaff_r11 + 9;
          do {
            if (piVar11 == (int *)0x0) break;
            uVar10 = piVar11[1];
            if (uVar9 != uVar10) {
              if (*(int *)(unaff_r7 + 0x10) == 0) {
                uVar10 = uVar10 & *(uint *)(unaff_r7 + 0x14);
              }
              else if (uVar12 <= uVar10) {
                uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
              }
              if (unaff_r8 != uVar10) break;
            }
            bVar1 = *(byte *)(piVar11 + 2);
            if ((bVar1 & 1) == 0) {
              uVar10 = (uint)(bVar1 >> 1);
            }
            else {
              uVar10 = piVar11[3];
            }
            bVar2 = *pbVar13;
            if ((bVar2 & 1) == 0) {
              uVar14 = (uint)(bVar2 >> 1);
            }
            else {
              uVar14 = unaff_r11[3];
            }
            if (uVar10 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar11 + 9);
              }
              else {
                pcVar3 = (char *)piVar11[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar5 = *(int *)(unaff_r7 + 0xc);
              }
              else {
                iVar5 = unaff_r11[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)(iVar5 + -1);
                pcVar6 = pcVar3 + uVar10;
                while( true ) {
                  if (pcVar3 == pcVar6) goto LAB_0c4659ac;
                  pcVar4 = pcVar4 + 1;
                  if (*pcVar3 != *pcVar4) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(int **)(unaff_r7 + 4) = piVar11;
                iVar5 = func_0x0c06ee02();
                piVar11 = *(int **)(unaff_r7 + 4);
                if (iVar5 == 0) goto LAB_0c4659ac;
              }
            }
            piVar11 = (int *)*piVar11;
          } while( true );
        }
      }
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 + 2 != (int *)0x0) {
        *(int **)(unaff_r7 + 0x14) = piVar11;
        func_0x0c47256a(piVar11 + 2,pbVar13);
        piVar11 = *(int **)(unaff_r7 + 0x14);
      }
      fVar16 = (float)unaff_r5[4];
      fVar15 = (float)(unaff_r5[3] + 1);
      fVar17 = (float)uVar12 * fVar16;
      *piVar11 = unaff_r10;
      piVar11[1] = uVar9;
    } while ((fVar15 == fVar17 || fVar15 < fVar17 != (NAN(fVar15) || NAN(fVar17))) && (uVar12 != 0))
    ;
    *(int **)(unaff_r7 + 0x14) = piVar11;
    func_0x0c488238(fVar15 / fVar16);
    func_0x0c34ff16();
    unaff_r8 = uVar9;
  } while( true );
}


