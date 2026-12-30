// FUN_0c1c3150 @ 0xc1c3150  (thumb)

void FUN_0c1c3150(int *param_1)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  int *piVar9;
  short *psVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short sVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  short *psVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  int *piVar30;
  short sVar31;
  int iVar32;
  short sStack_4c;
  int iStack_30;
  
  piVar30 = *(int **)(*piRam200bf4a4 + 0xc);
  iVar27 = *(int *)(*param_1 + 0x60);
  FUN_0c1c13e0(iVar27);
  if ((*piVar30 != 0) && (piVar30[1] != 0)) {
    do {
      iVar13 = *piRam200bf4a4;
      do {
        if (piVar30[4] == 0) {
          if ((int)((uint)*(byte *)(iVar13 + 0x10) << 0x19) < 0) {
            uVar28 = *(undefined4 *)(*(int *)(iVar13 + 0xc) + 8);
            if (*(code **)(iVar13 + 0x20) == (code *)0x0) {
              FUN_0c066740(uVar28,*(int *)(*(int *)(iVar13 + 0xc) + 0xc) << 2);
            }
            else {
              (**(code **)(iVar13 + 0x20))(iVar13,uVar28);
            }
          }
          goto LAB_0c1c317c;
        }
      } while (*(code **)(iVar13 + 0x28) == (code *)0x0);
      (**(code **)(iVar13 + 0x28))(iVar13);
    } while( true );
  }
LAB_0c1c317c:
  piVar9 = piRam200bf4a4;
  iVar15 = 1;
  piVar30[4] = 1;
  iVar13 = *(int *)(*piVar9 + 0xc);
  if ((-1 < *(int *)(iVar13 + 0x18) << 0x1f) || (-1 < *(int *)(iVar13 + 0x18) << 0x1e)) {
    iVar15 = 0;
  }
  piVar30[5] = iVar15;
  iVar13 = piVar30[5];
  psVar10 = (short *)*param_1;
  if (*(int *)(psVar10 + 10) == 0) goto LAB_0c1c31dc;
  iVar15 = *(int *)(iVar27 + 4);
  psVar26 = *(short **)(iVar27 + 8);
  if (((*(byte *)(psVar10 + 8) & 0x30) != 0) && ((int)((uint)*(byte *)(psVar10 + 8) << 0x1d) < 0)) {
    psVar10 = (short *)*piVar9;
    uVar19 = (uint)*(byte *)(psVar10 + 8);
    if ((uVar19 & 6) == 6) {
      FUN_0c1d97ec(3,0x2c67dbda,0x458,0x2c67dff3,0x2c67dbf4);
      goto LAB_0c1c31dc;
    }
    if ((uVar19 & 0x30) != 0x20) {
      if ((int)(uVar19 << 0x1b) < 0) {
        iVar27 = *(int *)(psVar10 + 6);
        sVar4 = *psVar26;
        sVar18 = psVar26[2] + 1;
        sVar7 = sVar18 - sVar4;
        uVar22 = (uint)sVar7;
        sVar5 = psVar26[1];
        sVar1 = psVar26[1];
        uVar23 = (uint)(short)((psVar26[3] + 1) - sVar1);
        uVar14 = 0xa00 / uVar22;
        if ((int)uVar23 <= (int)(0xa00 / uVar22)) {
          uVar14 = uVar23;
        }
        if ((uVar19 & 0x30) == 0x10) {
          sVar3 = psVar10[1];
          psVar26[3] = (sVar3 + -1) - sVar4;
          psVar26[1] = sVar3 - sVar18;
        }
        else {
          psVar26[1] = *psVar26;
          psVar26[3] = psVar26[2];
        }
        iStack_30 = 0;
        iVar20 = 0;
        while (iVar20 < (int)uVar23) {
          uVar19 = uVar23 - iVar20;
          if ((int)uVar14 <= (int)(uVar23 - iVar20)) {
            uVar19 = uVar14;
          }
          sStack_4c = (short)uVar19;
          uVar19 = (uint)sStack_4c;
          *(undefined4 *)(iVar27 + 0x10) = 1;
          sVar3 = (short)iVar20;
          if ((iVar20 == 0) && ((int)uVar22 <= (int)uVar23)) {
            bVar2 = *(byte *)(psVar10 + 8);
            iVar29 = 0;
            for (iVar12 = 0; (int)(short)iVar12 < (int)uVar22 / 2; iVar12 = iVar12 + 1) {
              iVar24 = (int)(short)((sVar7 + -1) - (short)iVar12);
              for (sVar31 = 0; iVar17 = (int)sVar31, iVar17 < (int)(uVar22 + 1) / 2;
                  sVar31 = sVar31 + 1) {
                sVar6 = (sVar7 + -1) - sVar31;
                iVar32 = iVar17 + iVar29;
                iVar16 = uVar22 * iVar17 + iVar24;
                iVar25 = (int)sVar6 + uVar22 * iVar24;
                iVar17 = uVar22 * (int)sVar6 + iVar12;
                uVar28 = *(undefined4 *)(iVar15 + iVar32 * 4);
                if ((bVar2 & 0x30) == 0x30) {
                  *(undefined4 *)(iVar15 + iVar32 * 4) = *(undefined4 *)(iVar15 + iVar17 * 4);
                  *(undefined4 *)(iVar15 + iVar17 * 4) = *(undefined4 *)(iVar15 + iVar25 * 4);
                  *(undefined4 *)(iVar15 + iVar25 * 4) = *(undefined4 *)(iVar15 + iVar16 * 4);
                  *(undefined4 *)(iVar15 + iVar16 * 4) = uVar28;
                }
                else {
                  *(undefined4 *)(iVar15 + iVar32 * 4) = *(undefined4 *)(iVar15 + iVar16 * 4);
                  *(undefined4 *)(iVar15 + iVar16 * 4) = *(undefined4 *)(iVar15 + iVar25 * 4);
                  *(undefined4 *)(iVar15 + iVar25 * 4) = *(undefined4 *)(iVar15 + iVar17 * 4);
                  *(undefined4 *)(iVar15 + iVar17 * 4) = uVar28;
                }
              }
              iVar29 = iVar29 + uVar22;
            }
            uVar19 = uVar22;
            if ((*(byte *)(psVar10 + 8) & 0x30) == 0x10) {
              *psVar26 = sVar5;
              psVar26[2] = sVar1 + -1 + sVar7;
            }
            else {
              sVar31 = (*psVar10 + -1) - sVar1;
              psVar26[2] = sVar31;
              *psVar26 = (sVar31 + sVar4 + 1) - sVar18;
            }
          }
          else {
            if (iStack_30 == 0) {
              iStack_30 = FUN_0c1d9a5c(0x2800);
            }
            bVar2 = *(byte *)(psVar10 + 8);
            iVar24 = uVar22 * uVar19 - uVar19;
            iVar12 = iVar15;
            for (iVar29 = 0; (int)(short)iVar29 < (int)uVar19; iVar29 = iVar29 + 1) {
              iVar17 = 0;
              iVar16 = iVar29 + iVar24;
              if ((bVar2 & 0x30) == 0x30) {
                iVar16 = ((uVar22 * uVar19 + -1) - iVar24) - iVar29;
              }
              while ((int)(short)iVar17 < (int)uVar22) {
                iVar25 = iVar17 * 4;
                iVar17 = iVar17 + 1;
                *(undefined4 *)(iStack_30 + iVar16 * 4) = *(undefined4 *)(iVar12 + iVar25);
                uVar8 = uVar19;
                if ((bVar2 & 0x30) != 0x30) {
                  uVar8 = -uVar19;
                }
                iVar16 = iVar16 + uVar8;
              }
              iVar12 = iVar12 + (uVar22 & ~((int)uVar22 >> 0x1f)) * 4;
            }
            if ((*(byte *)(psVar10 + 8) & 0x30) == 0x10) {
              *psVar26 = sVar3 + sVar1;
              psVar26[2] = sVar3 + sVar1 + -1 + sStack_4c;
            }
            else {
              sVar31 = ((*psVar10 + -1) - sVar1) - sVar3;
              psVar26[2] = sVar31;
              *psVar26 = (sVar31 + 1) - sStack_4c;
            }
          }
          if ((((int)(uVar19 + iVar20) < (int)uVar23) || (-1 < *(int *)(iVar27 + 0x18) << 0x1f)) ||
             (-1 < *(int *)(iVar27 + 0x18) << 0x1e)) {
            uVar28 = 0;
          }
          else {
            uVar28 = 1;
          }
          *(undefined4 *)(iVar27 + 0x14) = uVar28;
          iVar20 = iStack_30;
          if (iStack_30 == 0) {
            iVar20 = iVar15;
          }
          continued_alarm_cb(psVar10,psVar26,iVar20);
          while (*(int *)(iVar27 + 0x10) != 0) {
            if (*(code **)(psVar10 + 0x14) != (code *)0x0) {
              (**(code **)(psVar10 + 0x14))(psVar10);
            }
          }
          iVar15 = iVar15 + uVar19 * uVar22 * 4;
          iVar20 = (int)(short)((short)uVar19 + sVar3);
        }
        if (iStack_30 != 0) {
          FUN_0c1d99dc(iStack_30);
        }
      }
      goto LAB_0c1c31dc;
    }
    iVar27 = (int)(short)((psVar26[2] + 1) - *psVar26);
    iVar20 = (int)(short)((psVar26[3] + 1) - psVar26[1]);
    puVar21 = (undefined4 *)(iVar15 + iVar27 * iVar20 * 4);
    puVar11 = (undefined4 *)(iVar15 + -4);
    uVar14 = iVar27 * iVar20 - 1;
    for (uVar19 = uVar14; uVar14 - uVar19 < uVar19; uVar19 = uVar19 - 1) {
      puVar21 = puVar21 + -1;
      uVar28 = *puVar21;
      puVar11 = puVar11 + 1;
      *puVar21 = *puVar11;
      *puVar11 = uVar28;
    }
    sVar4 = psVar26[3];
    psVar26[3] = (psVar10[1] + -1) - psVar26[1];
    psVar26[1] = (psVar10[1] + -1) - sVar4;
    sVar4 = psVar26[2];
    psVar26[2] = (*psVar10 + -1) - *psVar26;
    *psVar26 = (*psVar10 + -1) - sVar4;
  }
  continued_alarm_cb(psVar10,psVar26,iVar15);
LAB_0c1c31dc:
  iVar27 = *piVar30;
  if (((iVar27 != 0) && (piVar30[1] != 0)) &&
     ((-1 < (int)((uint)*(byte *)(*param_1 + 0x10) << 0x1f) || (iVar13 != 0)))) {
    iVar13 = piVar30[1];
    if (iVar27 != piVar30[2]) {
      iVar13 = iVar27;
    }
    piVar30[2] = iVar13;
  }
  return;
}


