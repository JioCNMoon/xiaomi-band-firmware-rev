//  @ 0xc3b931c  (thumb)

void FUN_0c3b931c(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  int *piVar11;
  byte *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  
  func_0x0c422908();
  do {
    pbVar10 = (byte *)(unaff_r7 + 0x928);
    if (unaff_r4 == pbVar10) {
      do {
        pbVar10 = pbVar10 + -0x10;
        func_0x0c0761d8(pbVar10);
      } while (pbVar10 != (byte *)(unaff_r7 + 0x18));
      return;
    }
    uVar3 = func_0x0c434d3e(unaff_r4);
    uVar17 = uRam200d60b0;
    if (uRam200d60b0 != 0) {
      uVar12 = uRam200d60b0 - 1;
      uVar8 = uRam200d60b0 & uVar12;
      *(uint *)(unaff_r7 + 0x14) = uVar8;
      if (uVar8 == 0) {
        unaff_r6 = uVar3 & uVar12;
      }
      else {
        unaff_r6 = uVar3;
        if (uVar17 <= uVar3) {
          unaff_r6 = uVar3 - uVar17 * (uVar3 / uVar17);
        }
      }
      piVar9 = *(int **)(iRam200d60ac + unaff_r6 * 4);
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)*piVar9;
        *(byte **)(unaff_r7 + 0x10) = unaff_r4 + 1;
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar8 = piVar9[1];
          if (uVar3 != uVar8) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar8 = uVar8 & uVar12;
            }
            else if (uVar17 <= uVar8) {
              uVar8 = uVar8 - uVar17 * (uVar8 / uVar17);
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
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar8 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar9 + 9);
            }
            else {
              pcVar4 = (char *)piVar9[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar5 = *(int *)(unaff_r7 + 0x10);
            }
            else {
              iVar5 = *(int *)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(iVar5 + -1);
              pcVar7 = pcVar4 + uVar8;
              while( true ) {
                if (pcVar4 == pcVar7) goto LAB_0c3b95ec;
                pcVar6 = pcVar6 + 1;
                if (*pcVar4 != *pcVar6) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c3b95ec;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar9 + 2,unaff_r4);
      piVar9[5] = *(int *)(unaff_r4 + 0xc);
    }
    *piVar9 = 0;
    fVar15 = fRam200d60bc;
    fVar14 = (float)(iRam200d60b8 + 1);
    fVar16 = (float)uVar17 * fRam200d60bc;
    piVar9[1] = uVar3;
    if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar8 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      uVar8 = (uVar8 ^ 1) + uVar17 * 2;
      fVar15 = (float)func_0x0c488238(fVar14 / fVar15);
      uVar17 = (uint)(0.0 < fVar15) * (int)fVar15;
      if (uVar17 < uVar8) {
        uVar17 = uVar8;
      }
      func_0x0c34ff16(0x200d60ac,uVar17);
      uVar17 = uRam200d60b0;
      if ((uRam200d60b0 & uRam200d60b0 - 1) == 0) {
        unaff_r6 = uVar3 & uRam200d60b0 - 1;
      }
      else {
        unaff_r6 = uVar3;
        if (uRam200d60b0 <= uVar3) {
          unaff_r6 = uVar3 - uRam200d60b0 * (uVar3 / uRam200d60b0);
        }
      }
    }
    iVar5 = iRam200d60ac;
    piVar11 = *(int **)(iRam200d60ac + unaff_r6 * 4);
    if (piVar11 == (int *)0x0) {
      piVar11 = piVar9;
      *piVar9 = (int)piRam200d60b4;
      piRam200d60b4 = piVar11;
      *(undefined4 *)(iVar5 + unaff_r6 * 4) = 0x200d60b4;
      if (*piVar9 != 0) {
        uVar3 = *(uint *)(*piVar9 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar3 = uVar3 & uVar17 - 1;
        }
        else if (uVar17 <= uVar3) {
          uVar3 = uVar3 - uVar17 * (uVar3 / uVar17);
        }
        *(int **)(iRam200d60ac + uVar3 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar11;
      *piVar11 = (int)piVar9;
    }
    iRam200d60b8 = iRam200d60b8 + 1;
LAB_0c3b95ec:
    unaff_r4 = unaff_r4 + 0x10;
  } while( true );
}


