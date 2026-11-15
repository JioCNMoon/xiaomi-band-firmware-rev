//  @ 0xc3b96a4  (thumb)

void FUN_0c3b96a4(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte *unaff_r4;
  uint uVar13;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  do {
    func_0x0c34ff16();
    uVar13 = unaff_r9[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_r8 = unaff_r8 & uVar13 - 1;
    }
    else if (uVar13 <= unaff_r8) {
      unaff_r8 = unaff_r8 - uVar13 * (unaff_r8 / uVar13);
    }
    do {
      iVar7 = *unaff_r9;
      piVar9 = *(int **)(iVar7 + unaff_r8 * 4);
      if (piVar9 == (int *)0x0) {
        iVar10 = unaff_r9[2];
        unaff_r9[2] = (int)unaff_r10;
        *unaff_r10 = iVar10;
        *(undefined4 *)(iVar7 + unaff_r8 * 4) = 0x200d60b4;
        if (*unaff_r10 != 0) {
          uVar11 = *(uint *)(*unaff_r10 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar11 = uVar11 & uVar13 - 1;
          }
          else if (uVar13 <= uVar11) {
            uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
          }
          *(int **)(*unaff_r9 + uVar11 * 4) = unaff_r10;
        }
      }
      else {
        *unaff_r10 = *piVar9;
        *piVar9 = (int)unaff_r10;
      }
      unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c3b95ec:
      pbVar12 = unaff_r4;
      unaff_r4 = pbVar12 + 0x10;
      pbVar8 = (byte *)(unaff_r7 + 0x928);
      if (unaff_r4 == pbVar8) {
        do {
          pbVar8 = pbVar8 + -0x10;
          func_0x0c0761d8(pbVar8);
        } while (pbVar8 != (byte *)(unaff_r7 + 0x18));
        return;
      }
      uVar11 = func_0x0c434d3e(unaff_r4);
      uVar13 = unaff_r9[1];
      if (uVar13 != 0) {
        uVar14 = uVar13 - 1;
        *(uint *)(unaff_r7 + 0x14) = uVar13 & uVar14;
        if ((uVar13 & uVar14) == 0) {
          unaff_r8 = uVar11 & uVar14;
        }
        else {
          unaff_r8 = uVar11;
          if (uVar13 <= uVar11) {
            unaff_r8 = uVar11 - uVar13 * (uVar11 / uVar13);
          }
        }
        piVar9 = *(int **)(*unaff_r9 + unaff_r8 * 4);
        if (piVar9 != (int *)0x0) {
          piVar9 = (int *)*piVar9;
          *(byte **)(unaff_r7 + 0x10) = pbVar12 + 0x11;
          do {
            if (piVar9 == (int *)0x0) break;
            uVar5 = piVar9[1];
            if (uVar11 != uVar5) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                uVar5 = uVar5 & uVar14;
              }
              else if (uVar13 <= uVar5) {
                uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
              }
              if (unaff_r8 != uVar5) break;
            }
            bVar1 = *(byte *)(piVar9 + 2);
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
            }
            else {
              uVar5 = piVar9[3];
            }
            bVar2 = *unaff_r4;
            if ((bVar2 & 1) == 0) {
              uVar15 = (uint)(bVar2 >> 1);
            }
            else {
              uVar15 = *(uint *)(pbVar12 + 0x14);
            }
            if (uVar5 == uVar15) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar3 = (char *)piVar9[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar7 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar7 = *(int *)(pbVar12 + 0x18);
              }
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)(iVar7 + -1);
                pcVar6 = pcVar3 + uVar5;
                while( true ) {
                  if (pcVar3 == pcVar6) goto LAB_0c3b95ec;
                  pcVar4 = pcVar4 + 1;
                  if (*pcVar3 != *pcVar4) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                iVar7 = func_0x0c06ee02();
                if (iVar7 == 0) goto LAB_0c3b95ec;
              }
            }
            piVar9 = (int *)*piVar9;
          } while( true );
        }
      }
      unaff_r10 = (int *)func_0x0c4916d8(0x18);
      if (unaff_r10 + 2 != (int *)0x0) {
        func_0x0c07813e(unaff_r10 + 2,unaff_r4);
        unaff_r10[5] = *(int *)(pbVar12 + 0x1c);
      }
      *unaff_r10 = 0;
      fVar17 = (float)unaff_r9[4];
      fVar16 = (float)(unaff_r9[3] + 1);
      fVar18 = (float)uVar13 * fVar17;
      unaff_r10[1] = uVar11;
    } while ((fVar16 == fVar18 || fVar16 < fVar18 != (NAN(fVar16) || NAN(fVar18))) && (uVar13 != 0))
    ;
    func_0x0c488238(fVar16 / fVar17);
    unaff_r8 = uVar11;
  } while( true );
}


