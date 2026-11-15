//  @ 0xc3a2e54  (thumb)

void FUN_0c3a2e54(char *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  byte *unaff_r5;
  byte *pbVar11;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  float fVar12;
  float fVar13;
  float fVar14;
  
code_r0x0c3a2e54:
  pcVar5 = (char *)(param_2 + -1);
  pcVar7 = param_1 + param_3;
  while( true ) {
    pbVar11 = unaff_r5;
    if (param_1 == pcVar7) goto LAB_0c3a2e7a;
    pcVar5 = pcVar5 + 1;
    if (*param_1 != *pcVar5) break;
    param_1 = param_1 + 1;
  }
LAB_0c3a2e8a:
  unaff_r10 = (int *)*unaff_r10;
LAB_0c3a2df4:
  if (unaff_r10 == (int *)0x0) goto LAB_0c3a2e9e;
  uVar6 = unaff_r10[1];
  if (unaff_r9 != uVar6) {
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      uVar6 = uVar6 & unaff_r11;
    }
    else if (unaff_r8 <= uVar6) {
      uVar6 = uVar6 - unaff_r8 * (uVar6 / unaff_r8);
    }
    if (unaff_r6 != uVar6) goto LAB_0c3a2e9e;
  }
  bVar1 = *(byte *)(unaff_r10 + 2);
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = unaff_r10[3];
  }
  bVar2 = *unaff_r5;
  if ((bVar2 & 1) == 0) {
    uVar6 = (uint)(bVar2 >> 1);
  }
  else {
    uVar6 = *(uint *)(unaff_r5 + 4);
  }
  if (param_3 == uVar6) {
    if ((bVar1 & 1) == 0) {
      param_1 = (char *)((int)unaff_r10 + 9);
    }
    else {
      param_1 = (char *)unaff_r10[4];
    }
    if ((bVar2 & 1) == 0) {
      param_2 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      param_2 = *(int *)(unaff_r5 + 8);
    }
    if ((bVar1 & 1) == 0) goto code_r0x0c3a2e54;
    iVar3 = func_0x0c06ee02();
    pbVar11 = unaff_r5;
    if (iVar3 == 0) {
LAB_0c3a2e7a:
      do {
        unaff_r5 = pbVar11 + 0x10;
        if (unaff_r5 == *(byte **)(unaff_r7 + 0x18)) {
          return;
        }
        unaff_r9 = func_0x0c434d3e(unaff_r5);
        unaff_r8 = unaff_r4[1];
        if (unaff_r8 != 0) {
          unaff_r11 = unaff_r8 - 1;
          *(uint *)(unaff_r7 + 0x1c) = unaff_r8 & unaff_r11;
          if ((unaff_r8 & unaff_r11) == 0) {
            unaff_r6 = unaff_r9 & unaff_r11;
          }
          else {
            unaff_r6 = unaff_r9;
            if (unaff_r8 <= unaff_r9) {
              unaff_r6 = unaff_r9 - unaff_r8 * (unaff_r9 / unaff_r8);
            }
          }
          puVar8 = *(undefined4 **)(*unaff_r4 + unaff_r6 * 4);
          if (puVar8 != (undefined4 *)0x0) goto code_r0x0c3a2dec;
        }
LAB_0c3a2e9e:
        piVar4 = (int *)func_0x0c4916d8(0x18);
        if (piVar4 + 2 != (int *)0x0) {
          func_0x0c07813e(piVar4 + 2,unaff_r5);
          *(byte *)(piVar4 + 5) = unaff_r5[0xc];
        }
        *piVar4 = 0;
        fVar13 = (float)unaff_r4[4];
        fVar12 = (float)(unaff_r4[3] + 1);
        fVar14 = (float)unaff_r8 * fVar13;
        piVar4[1] = unaff_r9;
        if ((fVar12 != fVar14 && fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14))) || (unaff_r8 == 0)
           ) {
          func_0x0c488238(fVar12 / fVar13);
          func_0x0c34ff16();
          unaff_r8 = unaff_r4[1];
          if ((unaff_r8 & unaff_r8 - 1) == 0) {
            unaff_r6 = unaff_r9 & unaff_r8 - 1;
          }
          else {
            unaff_r6 = unaff_r9;
            if (unaff_r8 <= unaff_r9) {
              unaff_r6 = unaff_r9 - unaff_r8 * (unaff_r9 / unaff_r8);
            }
          }
        }
        iVar3 = *unaff_r4;
        piVar9 = *(int **)(iVar3 + unaff_r6 * 4);
        if (piVar9 == (int *)0x0) {
          iVar10 = unaff_r4[2];
          unaff_r4[2] = (int)piVar4;
          *piVar4 = iVar10;
          *(undefined4 *)(iVar3 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 0x10);
          if (*piVar4 != 0) {
            uVar6 = *(uint *)(*piVar4 + 4);
            if ((unaff_r8 & unaff_r8 - 1) == 0) {
              uVar6 = uVar6 & unaff_r8 - 1;
            }
            else if (unaff_r8 <= uVar6) {
              uVar6 = uVar6 - unaff_r8 * (uVar6 / unaff_r8);
            }
            *(int **)(*unaff_r4 + uVar6 * 4) = piVar4;
          }
        }
        else {
          *piVar4 = *piVar9;
          *piVar9 = (int)piVar4;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        pbVar11 = unaff_r5;
      } while( true );
    }
  }
  goto LAB_0c3a2e8a;
code_r0x0c3a2dec:
  unaff_r10 = (int *)*puVar8;
  *(byte **)(unaff_r7 + 0x14) = pbVar11 + 0x11;
  goto LAB_0c3a2df4;
}


