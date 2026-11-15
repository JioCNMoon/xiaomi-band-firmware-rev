//  @ 0xc465774  (thumb)

void FUN_0c465774(int param_1,uint param_2,uint param_3,int *param_4)

{
  byte bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  uint in_r12;
  char in_ZR;
  float fVar11;
  float fVar12;
  float fVar13;
  
code_r0x0c465774:
  if (in_ZR != '\0') {
    if (in_r12 == 0) {
      pcVar2 = (char *)(param_1 + 1);
    }
    else {
      pcVar2 = *(char **)(param_1 + 8);
    }
    if (param_2 == 0) {
      iVar4 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      iVar4 = *(int *)(unaff_r9 + 8);
    }
    if (in_r12 == 0) {
      pcVar5 = (char *)(iVar4 + -1);
      pcVar7 = pcVar2 + param_3;
      while( true ) {
        if (pcVar2 == pcVar7) goto LAB_0c4657b4;
        pcVar5 = pcVar5 + 1;
        if (*pcVar2 != *pcVar5) break;
        pcVar2 = pcVar2 + 1;
      }
    }
    else {
      *(int **)(unaff_r7 + 4) = param_4;
      iVar4 = func_0x0c06ee02();
      param_4 = *(int **)(unaff_r7 + 4);
      if (iVar4 == 0) goto LAB_0c4657b4;
    }
  }
  param_4 = (int *)*param_4;
  do {
    if (param_4 != (int *)0x0) {
      uVar6 = param_4[1];
      if (unaff_r8 == uVar6) break;
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        uVar6 = uVar6 & *(uint *)(unaff_r7 + 0x14);
      }
      else if (unaff_r4 <= uVar6) {
        uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
      }
      if (unaff_r6 == uVar6) break;
    }
    do {
      do {
        piVar3 = (int *)func_0x0c4916d8(0x18);
        if (piVar3 + 2 != (int *)0x0) {
          *(int **)(unaff_r7 + 0x14) = piVar3;
          func_0x0c47256a(piVar3 + 2,unaff_r9);
          piVar3 = *(int **)(unaff_r7 + 0x14);
        }
        fVar12 = (float)unaff_r5[4];
        fVar11 = (float)(unaff_r5[3] + 1);
        fVar13 = (float)unaff_r4 * fVar12;
        *piVar3 = unaff_r10;
        piVar3[1] = unaff_r8;
        if ((fVar11 != fVar13 && fVar11 < fVar13 == (NAN(fVar11) || NAN(fVar13))) || (unaff_r4 == 0)
           ) {
          *(int **)(unaff_r7 + 0x14) = piVar3;
          func_0x0c488238(fVar11 / fVar12);
          func_0x0c34ff16();
          unaff_r4 = unaff_r5[1];
          piVar3 = *(int **)(unaff_r7 + 0x14);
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
        iVar4 = *unaff_r5;
        piVar8 = *(int **)(iVar4 + unaff_r6 * 4);
        if (piVar8 == (int *)0x0) {
          iVar9 = unaff_r5[2];
          unaff_r5[2] = (int)piVar3;
          *piVar3 = iVar9;
          *(undefined4 *)(iVar4 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 8);
          if (*piVar3 != 0) {
            uVar6 = *(uint *)(*piVar3 + 4);
            if ((unaff_r4 & unaff_r4 - 1) == 0) {
              uVar6 = uVar6 & unaff_r4 - 1;
            }
            else if (unaff_r4 <= uVar6) {
              uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
            }
            *(int **)(*unaff_r5 + uVar6 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar8;
          *piVar8 = (int)piVar3;
        }
        unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c4657b4:
        unaff_r11 = (int *)*unaff_r11;
        if (unaff_r11 == (int *)0x0) {
          return;
        }
        unaff_r9 = (byte *)(unaff_r11 + 2);
        unaff_r8 = FUN_0c434d3e(unaff_r9);
        unaff_r4 = unaff_r5[1];
      } while (unaff_r4 == 0);
      *(uint *)(unaff_r7 + 0x14) = unaff_r4 - 1;
      uVar6 = unaff_r4 - 1 & unaff_r4;
      *(uint *)(unaff_r7 + 0x10) = uVar6;
      if (uVar6 == 0) {
        unaff_r6 = unaff_r8 & *(uint *)(unaff_r7 + 0x14);
      }
      else {
        unaff_r6 = unaff_r8;
        if (unaff_r4 <= unaff_r8) {
          unaff_r6 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
        }
      }
      puVar10 = *(undefined4 **)(*unaff_r5 + unaff_r6 * 4);
    } while (puVar10 == (undefined4 *)0x0);
    param_4 = (int *)*puVar10;
    *(int *)(unaff_r7 + 0xc) = (int)unaff_r11 + 9;
  } while( true );
  bVar1 = *(byte *)(param_4 + 2);
  param_1 = (int)(param_4 + 2);
  in_r12 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = param_4[3];
  }
  bVar1 = *unaff_r9;
  param_2 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar6 = (uint)(bVar1 >> 1);
  }
  else {
    uVar6 = *(uint *)(unaff_r9 + 4);
  }
  in_ZR = param_3 == uVar6;
  goto code_r0x0c465774;
}


