//  @ 0xc465c88  (thumb)

void FUN_0c465c88(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte *pbVar11;
  int unaff_r10;
  int *unaff_r11;
  uint uVar12;
  char in_CY;
  float fVar13;
  float fVar14;
  float fVar15;
  
code_r0x0c465c88:
  if (in_CY != '\0') {
    param_3 = param_3 - unaff_r4 * (param_3 / unaff_r4);
  }
  do {
    *(int **)(*unaff_r5 + param_3 * 4) = param_4;
LAB_0c465c6a:
    do {
      unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c465ba4:
      unaff_r11 = (int *)*unaff_r11;
      if (unaff_r11 == (int *)0x0) {
        return;
      }
      pbVar11 = (byte *)(unaff_r11 + 2);
      uVar3 = FUN_0c434d3e(pbVar11);
      unaff_r4 = unaff_r5[1];
      if (unaff_r4 != 0) {
        *(uint *)(unaff_r7 + 0x14) = unaff_r4 - 1;
        uVar9 = unaff_r4 - 1 & unaff_r4;
        *(uint *)(unaff_r7 + 0x10) = uVar9;
        if (uVar9 == 0) {
          unaff_r6 = uVar3 & *(uint *)(unaff_r7 + 0x14);
        }
        else {
          unaff_r6 = uVar3;
          if (unaff_r4 <= uVar3) {
            unaff_r6 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
          }
        }
        piVar10 = *(int **)(*unaff_r5 + unaff_r6 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          *(int *)(unaff_r7 + 0xc) = (int)unaff_r11 + 9;
          do {
            if (piVar10 == (int *)0x0) break;
            uVar9 = piVar10[1];
            if (uVar3 != uVar9) {
              if (*(int *)(unaff_r7 + 0x10) == 0) {
                uVar9 = uVar9 & *(uint *)(unaff_r7 + 0x14);
              }
              else if (unaff_r4 <= uVar9) {
                uVar9 = uVar9 - unaff_r4 * (uVar9 / unaff_r4);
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
            bVar2 = *pbVar11;
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
            }
            else {
              uVar12 = unaff_r11[3];
            }
            if (uVar9 == uVar12) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar4 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar5 = *(int *)(unaff_r7 + 0xc);
              }
              else {
                iVar5 = unaff_r11[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar5 + -1);
                pcVar7 = pcVar4 + uVar9;
                while( true ) {
                  if (pcVar4 == pcVar7) goto LAB_0c465ba4;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar4 != *pcVar6) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(int **)(unaff_r7 + 4) = piVar10;
                iVar5 = func_0x0c06ee02();
                piVar10 = *(int **)(unaff_r7 + 4);
                if (iVar5 == 0) goto LAB_0c465ba4;
              }
            }
            piVar10 = (int *)*piVar10;
          } while( true );
        }
      }
      param_4 = (int *)func_0x0c4916d8(0x18);
      if (param_4 + 2 != (int *)0x0) {
        *(int **)(unaff_r7 + 0x14) = param_4;
        func_0x0c47256a(param_4 + 2,pbVar11);
        param_4 = *(int **)(unaff_r7 + 0x14);
      }
      fVar14 = (float)unaff_r5[4];
      fVar13 = (float)(unaff_r5[3] + 1);
      fVar15 = (float)unaff_r4 * fVar14;
      *param_4 = unaff_r10;
      param_4[1] = uVar3;
      if ((fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15))) || (unaff_r4 == 0))
      {
        *(int **)(unaff_r7 + 0x14) = param_4;
        func_0x0c488238(fVar13 / fVar14);
        func_0x0c34ff16();
        unaff_r4 = unaff_r5[1];
        param_4 = *(int **)(unaff_r7 + 0x14);
        if ((unaff_r4 & unaff_r4 - 1) == 0) {
          unaff_r6 = uVar3 & unaff_r4 - 1;
        }
        else {
          unaff_r6 = uVar3;
          if (unaff_r4 <= uVar3) {
            unaff_r6 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
          }
        }
      }
      iVar5 = *unaff_r5;
      piVar10 = *(int **)(iVar5 + unaff_r6 * 4);
      if (piVar10 != (int *)0x0) {
        *param_4 = *piVar10;
        *piVar10 = (int)param_4;
        goto LAB_0c465c6a;
      }
      iVar8 = unaff_r5[2];
      unaff_r5[2] = (int)param_4;
      *param_4 = iVar8;
      *(undefined4 *)(iVar5 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 8);
    } while (*param_4 == 0);
    param_3 = *(uint *)(*param_4 + 4);
    if ((unaff_r4 & unaff_r4 - 1) != 0) break;
    param_3 = param_3 & unaff_r4 - 1;
  } while( true );
  in_CY = unaff_r4 <= param_3;
  goto code_r0x0c465c88;
}


