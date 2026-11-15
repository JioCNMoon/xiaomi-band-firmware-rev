//  @ 0xc418c44  (thumb)

void FUN_0c418c44(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  byte *unaff_r4;
  byte *pbVar11;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  uint in_lr;
  float fVar12;
  float fVar13;
  float fVar14;
  
code_r0x0c418c44:
  if (param_3 == in_lr) {
    if (param_4 == 0) {
      pcVar2 = (char *)(param_1 + 1);
    }
    else {
      pcVar2 = *(char **)(param_1 + 8);
    }
    if (param_2 == 0) {
      iVar4 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      iVar4 = *(int *)(unaff_r4 + 8);
    }
    pbVar11 = unaff_r4;
    if (param_4 == 0) {
      pcVar5 = (char *)(iVar4 + -1);
      pcVar7 = pcVar2 + param_3;
      while( true ) {
        if (pcVar2 == pcVar7) goto LAB_0c418c82;
        pcVar5 = pcVar5 + 1;
        if (*pcVar2 != *pcVar5) break;
        pcVar2 = pcVar2 + 1;
      }
    }
    else {
      iVar4 = func_0x0c06ee02();
      if (iVar4 == 0) goto LAB_0c418c82;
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
      else if (unaff_r6 <= uVar6) {
        uVar6 = uVar6 - unaff_r6 * (uVar6 / unaff_r6);
      }
      if (unaff_r5 == uVar6) break;
    }
    do {
      do {
        piVar3 = (int *)func_0x0c4916d8(0x18);
        if (piVar3 + 2 != (int *)0x0) {
          func_0x0c47256a(piVar3 + 2,unaff_r4);
        }
        *piVar3 = 0;
        fVar13 = (float)unaff_r9[4];
        fVar12 = (float)(unaff_r9[3] + 1);
        fVar14 = (float)unaff_r6 * fVar13;
        piVar3[1] = unaff_r8;
        if ((fVar12 != fVar14 && fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14))) || (unaff_r6 == 0)
           ) {
          func_0x0c488238(fVar12 / fVar13);
          func_0x0c34ff16();
          unaff_r6 = unaff_r9[1];
          if ((unaff_r6 & unaff_r6 - 1) == 0) {
            unaff_r5 = unaff_r8 & unaff_r6 - 1;
          }
          else {
            unaff_r5 = unaff_r8;
            if (unaff_r6 <= unaff_r8) {
              unaff_r5 = unaff_r8 - unaff_r6 * (unaff_r8 / unaff_r6);
            }
          }
        }
        iVar4 = *unaff_r9;
        piVar9 = *(int **)(iVar4 + unaff_r5 * 4);
        if (piVar9 == (int *)0x0) {
          iVar10 = unaff_r9[2];
          unaff_r9[2] = (int)piVar3;
          *piVar3 = iVar10;
          *(undefined4 *)(iVar4 + unaff_r5 * 4) = 0x200d620c;
          if (*piVar3 != 0) {
            uVar6 = *(uint *)(*piVar3 + 4);
            if ((unaff_r6 & unaff_r6 - 1) == 0) {
              uVar6 = uVar6 & unaff_r6 - 1;
            }
            else if (unaff_r6 <= uVar6) {
              uVar6 = uVar6 - unaff_r6 * (uVar6 / unaff_r6);
            }
            *(int **)(*unaff_r9 + uVar6 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar9;
          *piVar9 = (int)piVar3;
        }
        unaff_r9[3] = unaff_r9[3] + 1;
        pbVar11 = unaff_r4;
LAB_0c418c82:
        unaff_r4 = pbVar11 + 0x10;
        if (*(byte **)(unaff_r7 + 0x10) == unaff_r4) {
          return;
        }
        unaff_r8 = func_0x0c434d3e(unaff_r4);
        unaff_r6 = unaff_r9[1];
      } while (unaff_r6 == 0);
      unaff_r11 = unaff_r6 - 1;
      *(uint *)(unaff_r7 + 0x14) = unaff_r6 & unaff_r11;
      if ((unaff_r6 & unaff_r11) == 0) {
        unaff_r5 = unaff_r8 & unaff_r11;
      }
      else {
        unaff_r5 = unaff_r8;
        if (unaff_r6 <= unaff_r8) {
          unaff_r5 = unaff_r8 - unaff_r6 * (unaff_r8 / unaff_r6);
        }
      }
      puVar8 = *(undefined4 **)(*unaff_r9 + unaff_r5 * 4);
    } while (puVar8 == (undefined4 *)0x0);
    unaff_r10 = (int *)*puVar8;
    *(byte **)(unaff_r7 + 0xc) = pbVar11 + 0x11;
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
  bVar1 = *unaff_r4;
  param_2 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    in_lr = (uint)(bVar1 >> 1);
  }
  else {
    in_lr = *(uint *)(unaff_r4 + 4);
  }
  goto code_r0x0c418c44;
}


