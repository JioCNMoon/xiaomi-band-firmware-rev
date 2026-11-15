//  @ 0xc418dd0  (thumb)

void thunk_FUN_0c419070(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  byte *unaff_r4;
  uint unaff_r5;
  uint uVar12;
  int unaff_r7;
  int *unaff_r9;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  do {
    if (*(byte **)(unaff_r7 + 0x10) == unaff_r4) {
      return;
    }
    uVar3 = func_0x0c434d3e(unaff_r4);
    uVar12 = unaff_r9[1];
    if (uVar12 != 0) {
      uVar13 = uVar12 - 1;
      *(uint *)(unaff_r7 + 0x14) = uVar12 & uVar13;
      if ((uVar12 & uVar13) == 0) {
        unaff_r5 = uVar3 & uVar13;
      }
      else {
        unaff_r5 = uVar3;
        if (uVar12 <= uVar3) {
          unaff_r5 = uVar3 - uVar12 * (uVar3 / uVar12);
        }
      }
      piVar9 = *(int **)(*unaff_r9 + unaff_r5 * 4);
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)*piVar9;
        *(byte **)(unaff_r7 + 0xc) = unaff_r4 + 1;
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar7 = piVar9[1];
          if (uVar3 != uVar7) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar7 = uVar7 & uVar13;
            }
            else if (uVar12 <= uVar7) {
              uVar7 = uVar7 - uVar12 * (uVar7 / uVar12);
            }
            if (unaff_r5 != uVar7) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar7 = (uint)(bVar1 >> 1);
          }
          else {
            uVar7 = piVar9[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar14 = (uint)(bVar2 >> 1);
          }
          else {
            uVar14 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar7 == uVar14) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar9 + 9);
            }
            else {
              pcVar4 = (char *)piVar9[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar5 = *(int *)(unaff_r7 + 0xc);
            }
            else {
              iVar5 = *(int *)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(iVar5 + -1);
              pcVar8 = pcVar4 + uVar7;
              while( true ) {
                if (pcVar4 == pcVar8) goto LAB_0c41906e;
                pcVar6 = pcVar6 + 1;
                if (*pcVar4 != *pcVar6) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c41906e;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar9 + 2,unaff_r4);
    }
    *piVar9 = 0;
    fVar16 = (float)unaff_r9[4];
    fVar15 = (float)(unaff_r9[3] + 1);
    fVar17 = (float)uVar12 * fVar16;
    piVar9[1] = uVar3;
    if ((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) || (uVar12 == 0)) {
      func_0x0c488238(fVar15 / fVar16);
      func_0x0c34ff16();
      uVar12 = unaff_r9[1];
      if ((uVar12 & uVar12 - 1) == 0) {
        unaff_r5 = uVar3 & uVar12 - 1;
      }
      else {
        unaff_r5 = uVar3;
        if (uVar12 <= uVar3) {
          unaff_r5 = uVar3 - uVar12 * (uVar3 / uVar12);
        }
      }
    }
    iVar5 = *unaff_r9;
    piVar10 = *(int **)(iVar5 + unaff_r5 * 4);
    if (piVar10 == (int *)0x0) {
      iVar11 = unaff_r9[2];
      unaff_r9[2] = (int)piVar9;
      *piVar9 = iVar11;
      *(undefined4 *)(iVar5 + unaff_r5 * 4) = 0x200d5d30;
      if (*piVar9 != 0) {
        uVar3 = *(uint *)(*piVar9 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar3 = uVar3 & uVar12 - 1;
        }
        else if (uVar12 <= uVar3) {
          uVar3 = uVar3 - uVar12 * (uVar3 / uVar12);
        }
        *(int **)(*unaff_r9 + uVar3 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar10;
      *piVar10 = (int)piVar9;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c41906e:
    unaff_r4 = unaff_r4 + 0x10;
  } while( true );
}


