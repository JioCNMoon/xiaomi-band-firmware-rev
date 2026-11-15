//  @ 0xc465c38  (thumb)

void FUN_0c465c38(void)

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
  int *in_r3;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  byte *pbVar11;
  int unaff_r10;
  int *unaff_r11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  do {
    if ((unaff_r4 & unaff_r4 - 1) == 0) {
      unaff_r8 = unaff_r8 & unaff_r4 - 1;
    }
    else if (unaff_r4 <= unaff_r8) {
      unaff_r8 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
    }
    do {
      iVar5 = *unaff_r5;
      piVar7 = *(int **)(iVar5 + unaff_r8 * 4);
      if (piVar7 == (int *)0x0) {
        iVar8 = unaff_r5[2];
        unaff_r5[2] = (int)in_r3;
        *in_r3 = iVar8;
        *(undefined4 *)(iVar5 + unaff_r8 * 4) = *(undefined4 *)(unaff_r7 + 8);
        if (*in_r3 != 0) {
          uVar9 = *(uint *)(*in_r3 + 4);
          if ((unaff_r4 & unaff_r4 - 1) == 0) {
            uVar9 = uVar9 & unaff_r4 - 1;
          }
          else if (unaff_r4 <= uVar9) {
            uVar9 = uVar9 - unaff_r4 * (uVar9 / unaff_r4);
          }
          *(int **)(*unaff_r5 + uVar9 * 4) = in_r3;
        }
      }
      else {
        *in_r3 = *piVar7;
        *piVar7 = (int)in_r3;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c465ba4:
      unaff_r11 = (int *)*unaff_r11;
      if (unaff_r11 == (int *)0x0) {
        return;
      }
      pbVar11 = (byte *)(unaff_r11 + 2);
      uVar9 = FUN_0c434d3e(pbVar11);
      unaff_r4 = unaff_r5[1];
      if (unaff_r4 != 0) {
        *(uint *)(unaff_r7 + 0x14) = unaff_r4 - 1;
        uVar10 = unaff_r4 - 1 & unaff_r4;
        *(uint *)(unaff_r7 + 0x10) = uVar10;
        if (uVar10 == 0) {
          unaff_r8 = uVar9 & *(uint *)(unaff_r7 + 0x14);
        }
        else {
          unaff_r8 = uVar9;
          if (unaff_r4 <= uVar9) {
            unaff_r8 = uVar9 - unaff_r4 * (uVar9 / unaff_r4);
          }
        }
        piVar7 = *(int **)(*unaff_r5 + unaff_r8 * 4);
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)*piVar7;
          *(int *)(unaff_r7 + 0xc) = (int)unaff_r11 + 9;
          do {
            if (piVar7 == (int *)0x0) break;
            uVar10 = piVar7[1];
            if (uVar9 != uVar10) {
              if (*(int *)(unaff_r7 + 0x10) == 0) {
                uVar10 = uVar10 & *(uint *)(unaff_r7 + 0x14);
              }
              else if (unaff_r4 <= uVar10) {
                uVar10 = uVar10 - unaff_r4 * (uVar10 / unaff_r4);
              }
              if (unaff_r8 != uVar10) break;
            }
            bVar1 = *(byte *)(piVar7 + 2);
            if ((bVar1 & 1) == 0) {
              uVar10 = (uint)(bVar1 >> 1);
            }
            else {
              uVar10 = piVar7[3];
            }
            bVar2 = *pbVar11;
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
            }
            else {
              uVar12 = unaff_r11[3];
            }
            if (uVar10 == uVar12) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar7 + 9);
              }
              else {
                pcVar3 = (char *)piVar7[4];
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
                  if (pcVar3 == pcVar6) goto LAB_0c465ba4;
                  pcVar4 = pcVar4 + 1;
                  if (*pcVar3 != *pcVar4) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(int **)(unaff_r7 + 4) = piVar7;
                iVar5 = func_0x0c06ee02();
                piVar7 = *(int **)(unaff_r7 + 4);
                if (iVar5 == 0) goto LAB_0c465ba4;
              }
            }
            piVar7 = (int *)*piVar7;
          } while( true );
        }
      }
      in_r3 = (int *)func_0x0c4916d8(0x18);
      if (in_r3 + 2 != (int *)0x0) {
        *(int **)(unaff_r7 + 0x14) = in_r3;
        func_0x0c47256a(in_r3 + 2,pbVar11);
        in_r3 = *(int **)(unaff_r7 + 0x14);
      }
      fVar14 = (float)unaff_r5[4];
      fVar13 = (float)(unaff_r5[3] + 1);
      fVar15 = (float)unaff_r4 * fVar14;
      *in_r3 = unaff_r10;
      in_r3[1] = uVar9;
    } while ((fVar13 == fVar15 || fVar13 < fVar15 != (NAN(fVar13) || NAN(fVar15))) &&
            (unaff_r4 != 0));
    *(int **)(unaff_r7 + 0x14) = in_r3;
    func_0x0c488238(fVar13 / fVar14);
    func_0x0c34ff16();
    unaff_r4 = unaff_r5[1];
    in_r3 = *(int **)(unaff_r7 + 0x14);
    unaff_r8 = uVar9;
  } while( true );
}


