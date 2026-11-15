//  @ 0xc465e40  (thumb)

void FUN_0c465e40(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte *pbVar10;
  int unaff_r10;
  int *unaff_r11;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  do {
    if (param_3 == (int *)0x0) {
      iVar6 = unaff_r5[2];
      unaff_r5[2] = (int)param_4;
      *param_4 = iVar6;
      *(undefined4 *)(param_2 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 8);
      if (*param_4 != 0) {
        uVar7 = *(uint *)(*param_4 + 4);
        if ((unaff_r4 & unaff_r4 - 1) == 0) {
          uVar7 = uVar7 & unaff_r4 - 1;
        }
        else if (unaff_r4 <= uVar7) {
          uVar7 = uVar7 - unaff_r4 * (uVar7 / unaff_r4);
        }
        *(int **)(*unaff_r5 + uVar7 * 4) = param_4;
      }
    }
    else {
      *param_4 = *param_3;
      *param_3 = (int)param_4;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c465d9c:
    unaff_r11 = (int *)*unaff_r11;
    if (unaff_r11 == (int *)0x0) {
      return;
    }
    pbVar10 = (byte *)(unaff_r11 + 2);
    uVar7 = FUN_0c434d3e(pbVar10);
    unaff_r4 = unaff_r5[1];
    if (unaff_r4 != 0) {
      *(uint *)(unaff_r7 + 0x14) = unaff_r4 - 1;
      uVar8 = unaff_r4 - 1 & unaff_r4;
      *(uint *)(unaff_r7 + 0x10) = uVar8;
      if (uVar8 == 0) {
        unaff_r6 = uVar7 & *(uint *)(unaff_r7 + 0x14);
      }
      else {
        unaff_r6 = uVar7;
        if (unaff_r4 <= uVar7) {
          unaff_r6 = uVar7 - unaff_r4 * (uVar7 / unaff_r4);
        }
      }
      piVar9 = *(int **)(*unaff_r5 + unaff_r6 * 4);
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)*piVar9;
        *(int *)(unaff_r7 + 0xc) = (int)unaff_r11 + 9;
        do {
          if (piVar9 == (int *)0x0) break;
          uVar8 = piVar9[1];
          if (uVar7 != uVar8) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar8 = uVar8 & *(uint *)(unaff_r7 + 0x14);
            }
            else if (unaff_r4 <= uVar8) {
              uVar8 = uVar8 - unaff_r4 * (uVar8 / unaff_r4);
            }
            if (unaff_r6 != uVar8) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = piVar9[3];
          }
          bVar2 = *pbVar10;
          if ((bVar2 & 1) == 0) {
            uVar11 = (uint)(bVar2 >> 1);
          }
          else {
            uVar11 = unaff_r11[3];
          }
          if (uVar8 == uVar11) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar9 + 9);
            }
            else {
              pcVar3 = (char *)piVar9[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar6 = *(int *)(unaff_r7 + 0xc);
            }
            else {
              iVar6 = unaff_r11[4];
            }
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)(iVar6 + -1);
              pcVar5 = pcVar3 + uVar8;
              while( true ) {
                if (pcVar3 == pcVar5) goto LAB_0c465d9c;
                pcVar4 = pcVar4 + 1;
                if (*pcVar3 != *pcVar4) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              *(int **)(unaff_r7 + 4) = piVar9;
              iVar6 = func_0x0c06ee02();
              piVar9 = *(int **)(unaff_r7 + 4);
              if (iVar6 == 0) goto LAB_0c465d9c;
            }
          }
          piVar9 = (int *)*piVar9;
        } while( true );
      }
    }
    param_4 = (int *)func_0x0c4916d8(0x18);
    if (param_4 + 2 != (int *)0x0) {
      *(int **)(unaff_r7 + 0x14) = param_4;
      func_0x0c47256a(param_4 + 2,pbVar10);
      param_4 = *(int **)(unaff_r7 + 0x14);
    }
    fVar13 = (float)unaff_r5[4];
    fVar12 = (float)(unaff_r5[3] + 1);
    fVar14 = (float)unaff_r4 * fVar13;
    *param_4 = unaff_r10;
    param_4[1] = uVar7;
    if ((fVar12 != fVar14 && fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14))) || (unaff_r4 == 0)) {
      *(int **)(unaff_r7 + 0x14) = param_4;
      func_0x0c488238(fVar12 / fVar13);
      func_0x0c34ff16();
      unaff_r4 = unaff_r5[1];
      param_4 = *(int **)(unaff_r7 + 0x14);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        unaff_r6 = uVar7 & unaff_r4 - 1;
      }
      else {
        unaff_r6 = uVar7;
        if (unaff_r4 <= uVar7) {
          unaff_r6 = uVar7 - unaff_r4 * (uVar7 / unaff_r4);
        }
      }
    }
    param_2 = *unaff_r5;
    param_3 = *(int **)(param_2 + unaff_r6 * 4);
  } while( true );
}


