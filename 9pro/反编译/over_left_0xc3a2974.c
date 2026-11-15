// over_left @ 0xc3a2974  (thumb)

void over_left(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint unaff_r4;
  byte *unaff_r5;
  byte *pbVar12;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
code_r0x0c3a2974:
  do {
    if (unaff_r9 == (int *)0x0) goto LAB_0c3a2a92;
    uVar6 = unaff_r9[1];
    if (unaff_r6 != uVar6) {
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        uVar6 = uVar6 & unaff_r10;
      }
      else if (unaff_r4 <= uVar6) {
        uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
      }
      if (*(uint *)(unaff_r7 + 0x14) != uVar6) goto LAB_0c3a2a92;
    }
    bVar1 = *(byte *)(unaff_r9 + 2);
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
    }
    else {
      uVar6 = unaff_r9[3];
    }
    bVar2 = *unaff_r5;
    if ((bVar2 & 1) == 0) {
      uVar13 = (uint)(bVar2 >> 1);
    }
    else {
      uVar13 = *(uint *)(unaff_r5 + 4);
    }
    if (uVar6 == uVar13) {
      if ((bVar1 & 1) == 0) {
        pbVar3 = (byte *)((int)unaff_r9 + 9);
      }
      else {
        pbVar3 = (byte *)unaff_r9[4];
      }
      pbVar5 = unaff_r11;
      if ((bVar2 & 1) != 0) {
        pbVar5 = *(byte **)(unaff_r5 + 8);
      }
      pbVar12 = unaff_r5;
      if ((bVar1 & 1) == 0) {
        pbVar5 = pbVar5 + -1;
        pbVar7 = pbVar3 + uVar6;
        for (; pbVar3 != pbVar7; pbVar3 = pbVar3 + 1) {
          pbVar5 = pbVar5 + 1;
          if (*pbVar3 != *pbVar5) goto LAB_0c3a2a7e;
        }
LAB_0c3a2a02:
        do {
          unaff_r5 = pbVar12 + 0x14;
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
          unaff_r6 = func_0x0c434d3e(unaff_r5);
          unaff_r4 = unaff_r8[1];
          if (unaff_r4 != 0) {
            unaff_r10 = unaff_r4 - 1;
            *(uint *)(unaff_r7 + 0x10) = unaff_r4 & unaff_r10;
            if ((unaff_r4 & unaff_r10) == 0) {
              uVar6 = unaff_r6 & unaff_r10;
LAB_0c3a295a:
              *(uint *)(unaff_r7 + 0x14) = uVar6;
            }
            else {
              if (unaff_r4 <= unaff_r6) {
                uVar6 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
                goto LAB_0c3a295a;
              }
              *(uint *)(unaff_r7 + 0x14) = unaff_r6;
            }
            puVar9 = *(undefined4 **)(*unaff_r8 + *(int *)(unaff_r7 + 0x14) * 4);
            if (puVar9 != (undefined4 *)0x0) goto code_r0x0c3a296c;
          }
LAB_0c3a2a92:
          piVar4 = (int *)func_0x0c4916d8(0x1c);
          if (piVar4 + 2 != (int *)0x0) {
            func_0x0c47257c(piVar4 + 2,unaff_r5);
          }
          *piVar4 = 0;
          fVar15 = (float)unaff_r8[4];
          fVar14 = (float)(unaff_r8[3] + 1);
          fVar16 = (float)unaff_r4 * fVar15;
          piVar4[1] = unaff_r6;
          if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) ||
             (unaff_r4 == 0)) {
            func_0x0c488238(fVar14 / fVar15);
            func_0x0c34ff16();
            unaff_r4 = unaff_r8[1];
            if ((unaff_r4 & unaff_r4 - 1) == 0) {
              uVar6 = unaff_r4 - 1 & unaff_r6;
            }
            else {
              if (unaff_r6 < unaff_r4) {
                *(uint *)(unaff_r7 + 0x14) = unaff_r6;
                goto LAB_0c3a2b1a;
              }
              uVar6 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
            }
            *(uint *)(unaff_r7 + 0x14) = uVar6;
          }
LAB_0c3a2b1a:
          iVar8 = *unaff_r8;
          piVar10 = *(int **)(iVar8 + *(int *)(unaff_r7 + 0x14) * 4);
          if (piVar10 == (int *)0x0) {
            *piVar4 = unaff_r8[2];
            iVar11 = *(int *)(unaff_r7 + 0x14);
            unaff_r8[2] = (int)piVar4;
            *(undefined4 *)(iVar8 + iVar11 * 4) = 0x200d61a8;
            if (*piVar4 != 0) {
              uVar6 = *(uint *)(*piVar4 + 4);
              if ((unaff_r4 & unaff_r4 - 1) == 0) {
                uVar6 = uVar6 & unaff_r4 - 1;
              }
              else if (unaff_r4 <= uVar6) {
                uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
              }
              *(int **)(*unaff_r8 + uVar6 * 4) = piVar4;
            }
          }
          else {
            *piVar4 = *piVar10;
            *piVar10 = (int)piVar4;
          }
          unaff_r8[3] = unaff_r8[3] + 1;
          pbVar12 = unaff_r5;
        } while( true );
      }
      iVar8 = func_0x0c06ee02();
      if (iVar8 == 0) goto LAB_0c3a2a02;
    }
LAB_0c3a2a7e:
    unaff_r9 = (int *)*unaff_r9;
  } while( true );
code_r0x0c3a296c:
  unaff_r9 = (int *)*puVar9;
  unaff_r11 = pbVar12 + 0x15;
  goto code_r0x0c3a2974;
}


