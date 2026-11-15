//  @ 0xc3b95b4  (thumb)

void FUN_0c3b95b4(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  byte *pbVar9;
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
  uint in_lr;
  char in_ZR;
  float fVar13;
  float fVar14;
  float fVar15;
  
code_r0x0c3b95b4:
  if (in_ZR != '\0') {
    in_lr = in_lr >> 1;
  }
  if (param_3 == in_lr) {
    if (param_4 == 0) {
      pcVar2 = (char *)(param_1 + 1);
    }
    else {
      pcVar2 = *(char **)(param_1 + 8);
    }
    if (param_2 == 0) {
      iVar4 = *(int *)(unaff_r7 + 0x10);
    }
    else {
      iVar4 = *(int *)(unaff_r4 + 8);
    }
    pbVar12 = unaff_r4;
    if (param_4 == 0) {
      pcVar5 = (char *)(iVar4 + -1);
      pcVar7 = pcVar2 + param_3;
      while( true ) {
        if (pcVar2 == pcVar7) goto LAB_0c3b95ec;
        pcVar5 = pcVar5 + 1;
        if (*pcVar2 != *pcVar5) break;
        pcVar2 = pcVar2 + 1;
      }
    }
    else {
      iVar4 = func_0x0c06ee02();
      if (iVar4 == 0) goto LAB_0c3b95ec;
    }
  }
  unaff_r10 = (int *)*unaff_r10;
  do {
    if (unaff_r10 != (int *)0x0) {
      uVar6 = unaff_r10[1];
      if (unaff_r8 == uVar6) break;
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        uVar6 = uVar6 & unaff_r11;
      }
      else if (unaff_r5 <= uVar6) {
        uVar6 = uVar6 - unaff_r5 * (uVar6 / unaff_r5);
      }
      if (unaff_r6 == uVar6) break;
    }
    do {
      do {
        piVar3 = (int *)func_0x0c4916d8(0x18);
        if (piVar3 + 2 != (int *)0x0) {
          func_0x0c07813e(piVar3 + 2,unaff_r4);
          piVar3[5] = *(int *)(unaff_r4 + 0xc);
        }
        *piVar3 = 0;
        fVar14 = (float)unaff_r9[4];
        fVar13 = (float)(unaff_r9[3] + 1);
        fVar15 = (float)unaff_r5 * fVar14;
        piVar3[1] = unaff_r8;
        if ((fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15))) || (unaff_r5 == 0)
           ) {
          func_0x0c488238(fVar13 / fVar14);
          func_0x0c34ff16();
          unaff_r5 = unaff_r9[1];
          if ((unaff_r5 & unaff_r5 - 1) == 0) {
            unaff_r6 = unaff_r8 & unaff_r5 - 1;
          }
          else {
            unaff_r6 = unaff_r8;
            if (unaff_r5 <= unaff_r8) {
              unaff_r6 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
            }
          }
        }
        iVar4 = *unaff_r9;
        piVar10 = *(int **)(iVar4 + unaff_r6 * 4);
        if (piVar10 == (int *)0x0) {
          iVar11 = unaff_r9[2];
          unaff_r9[2] = (int)piVar3;
          *piVar3 = iVar11;
          *(undefined4 *)(iVar4 + unaff_r6 * 4) = 0x200d60b4;
          if (*piVar3 != 0) {
            uVar6 = *(uint *)(*piVar3 + 4);
            if ((unaff_r5 & unaff_r5 - 1) == 0) {
              uVar6 = uVar6 & unaff_r5 - 1;
            }
            else if (unaff_r5 <= uVar6) {
              uVar6 = uVar6 - unaff_r5 * (uVar6 / unaff_r5);
            }
            *(int **)(*unaff_r9 + uVar6 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar10;
          *piVar10 = (int)piVar3;
        }
        unaff_r9[3] = unaff_r9[3] + 1;
        pbVar12 = unaff_r4;
LAB_0c3b95ec:
        unaff_r4 = pbVar12 + 0x10;
        pbVar9 = (byte *)(unaff_r7 + 0x928);
        if (unaff_r4 == pbVar9) {
          do {
            pbVar9 = pbVar9 + -0x10;
            func_0x0c0761d8(pbVar9);
          } while (pbVar9 != (byte *)(unaff_r7 + 0x18));
          return;
        }
        unaff_r8 = func_0x0c434d3e(unaff_r4);
        unaff_r5 = unaff_r9[1];
      } while (unaff_r5 == 0);
      unaff_r11 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x14) = unaff_r5 & unaff_r11;
      if ((unaff_r5 & unaff_r11) == 0) {
        unaff_r6 = unaff_r8 & unaff_r11;
      }
      else {
        unaff_r6 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          unaff_r6 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
        }
      }
      puVar8 = *(undefined4 **)(*unaff_r9 + unaff_r6 * 4);
    } while (puVar8 == (undefined4 *)0x0);
    unaff_r10 = (int *)*puVar8;
    *(byte **)(unaff_r7 + 0x10) = pbVar12 + 0x11;
  } while( true );
  bVar1 = *(byte *)(unaff_r10 + 2);
  param_1 = (int)(unaff_r10 + 2);
  param_4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = unaff_r10[3];
  }
  in_lr = (uint)*unaff_r4;
  param_2 = in_lr & 1;
  in_ZR = (*unaff_r4 & 1) == 0;
  if (!(bool)in_ZR) {
    in_lr = *(uint *)(unaff_r4 + 4);
  }
  goto code_r0x0c3b95b4;
}


