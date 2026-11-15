//  @ 0xc3a2a04  (thumb)

void FUN_0c3a2a04(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  byte *unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  do {
    if (unaff_r5 == (byte *)(unaff_r7 + 0x3c)) {
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c0761d8(unaff_r7 + 0x1c);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380c06(unaff_r7 + 0x28,0x200d60c0,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380c06(unaff_r7 + 0x28,0x200d6268,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380ec0(unaff_r7 + 0x28,0x200d61a0,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar3 = func_0x0c434d3e(unaff_r5);
    uVar12 = unaff_r8[1];
    if (uVar12 != 0) {
      uVar13 = uVar12 - 1;
      *(uint *)(unaff_r7 + 0x10) = uVar12 & uVar13;
      if ((uVar12 & uVar13) == 0) {
        uVar8 = uVar3 & uVar13;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar8;
      }
      else {
        if (uVar12 <= uVar3) {
          uVar8 = uVar3 - uVar12 * (uVar3 / uVar12);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar3;
      }
      piVar9 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar8 = piVar9[1];
          if (uVar3 != uVar8) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar8 = uVar8 & uVar13;
            }
            else if (uVar12 <= uVar8) {
              uVar8 = uVar8 - uVar12 * (uVar8 / uVar12);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar8) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = piVar9[3];
          }
          bVar2 = *unaff_r5;
          if ((bVar2 & 1) == 0) {
            uVar14 = (uint)(bVar2 >> 1);
          }
          else {
            uVar14 = *(uint *)(unaff_r5 + 4);
          }
          if (uVar8 == uVar14) {
            if ((bVar1 & 1) == 0) {
              pbVar4 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar4 = (byte *)piVar9[4];
            }
            pbVar6 = unaff_r5 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar6 = *(byte **)(unaff_r5 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar6 = pbVar6 + -1;
              pbVar7 = pbVar4 + uVar8;
              while( true ) {
                if (pbVar4 == pbVar7) goto LAB_0c3a2a02;
                pbVar6 = pbVar6 + 1;
                if (*pbVar4 != *pbVar6) break;
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x1c);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar9 + 2,unaff_r5);
    }
    *piVar9 = 0;
    fVar16 = (float)unaff_r8[4];
    fVar15 = (float)(unaff_r8[3] + 1);
    fVar17 = (float)uVar12 * fVar16;
    piVar9[1] = uVar3;
    if ((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) || (uVar12 == 0)) {
      func_0x0c488238(fVar15 / fVar16);
      func_0x0c34ff16();
      uVar12 = unaff_r8[1];
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar3 = uVar12 - 1 & uVar3;
      }
      else {
        if (uVar3 < uVar12) {
          *(uint *)(unaff_r7 + 0x14) = uVar3;
          goto LAB_0c3a2b1a;
        }
        uVar3 = uVar3 - uVar12 * (uVar3 / uVar12);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar3;
    }
LAB_0c3a2b1a:
    iVar5 = *unaff_r8;
    piVar10 = *(int **)(iVar5 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar9 = unaff_r8[2];
      iVar11 = *(int *)(unaff_r7 + 0x14);
      unaff_r8[2] = (int)piVar9;
      *(undefined4 *)(iVar5 + iVar11 * 4) = 0x200d61a8;
      if (*piVar9 != 0) {
        uVar3 = *(uint *)(*piVar9 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar3 = uVar3 & uVar12 - 1;
        }
        else if (uVar12 <= uVar3) {
          uVar3 = uVar3 - uVar12 * (uVar3 / uVar12);
        }
        *(int **)(*unaff_r8 + uVar3 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar10;
      *piVar10 = (int)piVar9;
    }
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c3a2a02:
    unaff_r5 = unaff_r5 + 0x14;
  } while( true );
}


