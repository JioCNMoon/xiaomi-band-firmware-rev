// align_content @ 0xc3ae674  (thumb)

void align_content(void)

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
  int iVar10;
  uint in_r3;
  uint uVar11;
  byte *pbVar12;
  byte *unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  do {
    *(int **)(*unaff_r8 + in_r3 * 4) = unaff_r9;
LAB_0c3ae646:
    do {
      unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c3ae4e6:
      pbVar12 = unaff_r5;
      unaff_r5 = pbVar12 + 0x14;
      if (unaff_r5 == (byte *)(unaff_r7 + 0x58)) {
        func_0x0c0761d8(unaff_r7 + 0x44);
        func_0x0c0761d8(unaff_r7 + 0x30);
        func_0x0c0761d8(unaff_r7 + 0x24);
        func_0x0c0761d8(unaff_r7 + 0x18);
        func_0x0c07813e(unaff_r7 + 0x30,0x200d647c);
        func_0x0c380c06(unaff_r7 + 0x30,0x200d6160,0x200d5980);
        func_0x0c0761d8(unaff_r7 + 0x30);
        func_0x0c07813e(unaff_r7 + 0x30,0x200d647c);
        func_0x0c380c06(unaff_r7 + 0x30,0x200d6330,0x200d5980);
        func_0x0c0761d8(unaff_r7 + 0x30);
        func_0x0c07813e(unaff_r7 + 0x30,0x200d647c);
        func_0x0c380ec0(unaff_r7 + 0x30,0x200d6394,0x200d59a0);
        func_0x0c0761d8(unaff_r7 + 0x30);
        return;
      }
      uVar3 = func_0x0c434d3e(unaff_r5);
      uVar11 = unaff_r8[1];
      if (uVar11 != 0) {
        uVar13 = uVar11 - 1;
        *(uint *)(unaff_r7 + 0x10) = uVar11 & uVar13;
        if ((uVar11 & uVar13) == 0) {
          uVar8 = uVar3 & uVar13;
LAB_0c3ae430:
          *(uint *)(unaff_r7 + 0x14) = uVar8;
        }
        else {
          if (uVar11 <= uVar3) {
            uVar8 = uVar3 - uVar11 * (uVar3 / uVar11);
            goto LAB_0c3ae430;
          }
          *(uint *)(unaff_r7 + 0x14) = uVar3;
        }
        piVar9 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x14) * 4);
        if (piVar9 != (int *)0x0) {
          piVar9 = (int *)*piVar9;
          do {
            if (piVar9 == (int *)0x0) break;
            uVar8 = piVar9[1];
            if (uVar3 != uVar8) {
              if (*(int *)(unaff_r7 + 0x10) == 0) {
                uVar8 = uVar8 & uVar13;
              }
              else if (uVar11 <= uVar8) {
                uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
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
              uVar14 = *(uint *)(pbVar12 + 0x18);
            }
            if (uVar8 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pbVar4 = (byte *)((int)piVar9 + 9);
              }
              else {
                pbVar4 = (byte *)piVar9[4];
              }
              pbVar6 = pbVar12 + 0x15;
              if ((bVar2 & 1) != 0) {
                pbVar6 = *(byte **)(pbVar12 + 0x1c);
              }
              if ((bVar1 & 1) == 0) {
                pbVar6 = pbVar6 + -1;
                pbVar7 = pbVar4 + uVar8;
                while( true ) {
                  if (pbVar4 == pbVar7) goto LAB_0c3ae4e6;
                  pbVar6 = pbVar6 + 1;
                  if (*pbVar4 != *pbVar6) break;
                  pbVar4 = pbVar4 + 1;
                }
              }
              else {
                iVar5 = func_0x0c06ee02();
                if (iVar5 == 0) goto LAB_0c3ae4e6;
              }
            }
            piVar9 = (int *)*piVar9;
          } while( true );
        }
      }
      unaff_r9 = (int *)func_0x0c4916d8(0x1c);
      if (unaff_r9 + 2 != (int *)0x0) {
        func_0x0c47257c(unaff_r9 + 2,unaff_r5);
      }
      *unaff_r9 = 0;
      fVar16 = (float)unaff_r8[4];
      fVar15 = (float)(unaff_r8[3] + 1);
      fVar17 = (float)uVar11 * fVar16;
      unaff_r9[1] = uVar3;
      if ((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) || (uVar11 == 0)) {
        func_0x0c488238(fVar15 / fVar16);
        func_0x0c34ff16();
        uVar11 = unaff_r8[1];
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar3 = uVar11 - 1 & uVar3;
        }
        else {
          if (uVar3 < uVar11) {
            *(uint *)(unaff_r7 + 0x14) = uVar3;
            goto LAB_0c3ae60e;
          }
          uVar3 = uVar3 - uVar11 * (uVar3 / uVar11);
        }
        *(uint *)(unaff_r7 + 0x14) = uVar3;
      }
LAB_0c3ae60e:
      iVar5 = *unaff_r8;
      piVar9 = *(int **)(iVar5 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar9 != (int *)0x0) {
        *unaff_r9 = *piVar9;
        *piVar9 = (int)unaff_r9;
        goto LAB_0c3ae646;
      }
      *unaff_r9 = unaff_r8[2];
      iVar10 = *(int *)(unaff_r7 + 0x14);
      unaff_r8[2] = (int)unaff_r9;
      *(undefined4 *)(iVar5 + iVar10 * 4) = 0x200d639c;
    } while (*unaff_r9 == 0);
    in_r3 = *(uint *)(*unaff_r9 + 4);
    if ((uVar11 & uVar11 - 1) == 0) {
      in_r3 = in_r3 & uVar11 - 1;
    }
    else if (uVar11 <= in_r3) {
      in_r3 = in_r3 - uVar11 * (in_r3 / uVar11);
    }
  } while( true );
}


