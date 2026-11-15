//  @ 0xc465c18  (thumb)

void FUN_0c465c18(float param_1)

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
  uint uVar11;
  int *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  byte *pbVar12;
  int unaff_r10;
  int *unaff_r11;
  uint uVar13;
  float fVar14;
  float fVar15;
  
  do {
    *(int **)(unaff_r7 + 0x14) = in_r3;
    func_0x0c488238(param_1);
    func_0x0c34ff16();
    uVar11 = unaff_r5[1];
    in_r3 = *(int **)(unaff_r7 + 0x14);
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_r8 = unaff_r8 & uVar11 - 1;
    }
    else if (uVar11 <= unaff_r8) {
      unaff_r8 = unaff_r8 - uVar11 * (unaff_r8 / uVar11);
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
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar9 = uVar9 & uVar11 - 1;
          }
          else if (uVar11 <= uVar9) {
            uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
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
      pbVar12 = (byte *)(unaff_r11 + 2);
      uVar9 = FUN_0c434d3e(pbVar12);
      uVar11 = unaff_r5[1];
      if (uVar11 != 0) {
        *(uint *)(unaff_r7 + 0x14) = uVar11 - 1;
        uVar10 = uVar11 - 1 & uVar11;
        *(uint *)(unaff_r7 + 0x10) = uVar10;
        if (uVar10 == 0) {
          unaff_r8 = uVar9 & *(uint *)(unaff_r7 + 0x14);
        }
        else {
          unaff_r8 = uVar9;
          if (uVar11 <= uVar9) {
            unaff_r8 = uVar9 - uVar11 * (uVar9 / uVar11);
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
              else if (uVar11 <= uVar10) {
                uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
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
            bVar2 = *pbVar12;
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = unaff_r11[3];
            }
            if (uVar10 == uVar13) {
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
        func_0x0c47256a(in_r3 + 2,pbVar12);
        in_r3 = *(int **)(unaff_r7 + 0x14);
      }
      fVar14 = (float)unaff_r5[4];
      param_1 = (float)(unaff_r5[3] + 1);
      fVar15 = (float)uVar11 * fVar14;
      *in_r3 = unaff_r10;
      in_r3[1] = uVar9;
    } while ((param_1 == fVar15 || param_1 < fVar15 != (NAN(param_1) || NAN(fVar15))) &&
            (uVar11 != 0));
    param_1 = param_1 / fVar14;
    unaff_r8 = uVar9;
  } while( true );
}


