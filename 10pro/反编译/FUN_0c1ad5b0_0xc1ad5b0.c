// FUN_0c1ad5b0 @ 0xc1ad5b0  (thumb)

int FUN_0c1ad5b0(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 unaff_r4;
  uint *puVar12;
  int unaff_r5;
  undefined4 unaff_r6;
  code *pcVar13;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar14;
  undefined4 *puVar15;
  char in_ZR;
  
  if ((in_ZR != '\0') || ((1 << (param_1 - 1U & 0xff) & *(uint *)(unaff_r7[3] + 4)) == 0)) {
    unaff_r7[9] = unaff_r7[9] | 0x8000;
  }
  iVar3 = DN0h(unaff_r7[3]);
  if (iVar3 != 0) {
    unaff_r7[9] = unaff_r7[9] | 0x10000;
  }
  piVar11 = unaff_r7 + 0xb;
  unaff_r7[0x2b] = unaff_r4;
  unaff_r7[0x2c] = unaff_r6;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[2] = 0;
  unaff_r7[4] = piVar11;
  unaff_r7[0x2d] = unaff_r8;
LAB_0c1ad5ec:
  piVar11[1] = 0;
  iVar3 = unaff_r7[2];
  *piVar11 = unaff_r5;
  unaff_r7[7] = iVar3 + 1;
  iVar3 = FUN_0c1aba28(unaff_r5 + 0xa8);
  if (iVar3 != 0) {
    piVar11[1] = 1;
  }
  iVar3 = FUN_0c1abaa4(unaff_r5 + 0x90);
  if (iVar3 != 0) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x200;
  }
  if (unaff_r7[5] == 0) {
    if ((*(char *)(unaff_r5 + 0x148) == '\0') ||
       ((1 << (uint)(byte)(*(char *)(unaff_r5 + 0x148) - 1) & *(uint *)unaff_r7[3]) == 0)) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x4000;
    }
    if ((*(char *)(unaff_r5 + 0x149) == '\0') ||
       ((1 << (uint)(byte)(*(char *)(unaff_r5 + 0x149) - 1) & *(uint *)(unaff_r7[3] + 4)) == 0)) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x8000;
    }
    if ((unaff_r7[7] == 1) && (iVar3 = FUN_0c1aca74(unaff_r5 + 0x50,unaff_r5 + 0x70), iVar3 == 0)) {
      iVar3 = unaff_r7[1];
      if (iVar3 != 0) {
        iVar7 = *(int *)(unaff_r5 + 8);
        do {
          if ((iVar7 == *(int *)(iVar3 + 8)) &&
             (iVar9 = FUN_0c130b48(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(iVar3 + 0xc),
                                   iVar7), iVar9 == 0)) {
            uVar6 = unaff_r7[0xc];
            uVar14 = unaff_r7[0x2d];
            unaff_r7[0xc] = uVar6 | unaff_r7[9];
            puVar12 = (uint *)unaff_r7[0x2b];
            pcVar13 = (code *)unaff_r7[0x2c];
            if (pcVar13 != (code *)0x0) goto LAB_0c1ad9a6;
            uVar6 = *puVar12 | uVar6 | unaff_r7[9];
            *puVar12 = uVar6;
            goto LAB_0c1ad8f6;
          }
          iVar3 = *(int *)(iVar3 + 0x150);
        } while (iVar3 != 0);
        iVar3 = unaff_r7[1];
LAB_0c1ad674:
        iVar9 = unaff_r7[6];
        iVar10 = unaff_r7[7];
        iVar7 = 0;
        bVar2 = false;
LAB_0c1ad67c:
        iVar4 = FUN_0c1aca74(unaff_r5 + 0x50,iVar3 + 0x70);
        if (iVar4 == 0) {
          if (2 < *(int *)(iVar3 + 0x1c)) {
            if (*(int *)(iVar3 + 0x11c) == 0) goto LAB_0c1ad746;
            if (-1 < *(int *)(iVar3 + 0x118) << 0x1d) goto LAB_0c1ad692;
            if (-1 < (int)(*(uint *)(iVar3 + 0x124) << 0x1d)) goto LAB_0c1ad746;
            if ((*(uint *)(iVar3 + 0x124) & 0x8001) == 0) goto LAB_0c1ad692;
            iVar3 = *(int *)(iVar3 + 0x150);
            iVar4 = iVar7;
            bVar1 = bVar2;
            goto joined_r0x0c1ad94a;
          }
LAB_0c1ad692:
          if ((0 < (int)*(uint *)(iVar3 + 0x120)) &&
             (*(uint *)(iVar3 + 0x120) < (uint)(iVar10 - iVar9))) goto LAB_0c1ad746;
          iVar4 = FUN_0c1acd7c(unaff_r5,iVar3);
          bVar1 = iVar4 == 0;
          if (iVar4 == 0) {
            iVar4 = FUN_0c1aba28(iVar3 + 0xa8);
            if ((iVar4 == 0) && (iVar5 = FUN_0c1abaa4(iVar3 + 0x90), iVar4 = iVar3, iVar5 == 0))
            goto LAB_0c1ad6ca;
            if (iVar7 == 0) {
              iVar7 = iVar3;
              bVar2 = bVar1;
            }
          }
        }
LAB_0c1ad746:
        iVar3 = *(int *)(iVar3 + 0x150);
        iVar4 = iVar7;
        bVar1 = bVar2;
joined_r0x0c1ad94a:
        iVar7 = iVar4;
        bVar2 = bVar1;
        if (iVar3 == 0) goto LAB_0c1ad74e;
        goto LAB_0c1ad67c;
      }
    }
    else {
      iVar3 = unaff_r7[1];
      if (iVar3 != 0) goto LAB_0c1ad674;
    }
    goto LAB_0c1ad756;
  }
  uVar14 = unaff_r7[0x2d];
  puVar12 = (uint *)unaff_r7[0x2b];
  pcVar13 = (code *)unaff_r7[0x2c];
  goto LAB_0c1ad80c;
LAB_0c1ad74e:
  if (iVar4 == 0) {
LAB_0c1ad756:
    iVar4 = *(int *)(unaff_r5 + 0x150);
    if (iVar4 != 0) {
      iVar7 = unaff_r7[6];
      iVar9 = unaff_r7[7];
      bVar2 = false;
      iVar3 = 0;
      do {
        iVar10 = FUN_0c1aca74(unaff_r5 + 0x50,iVar4 + 0x70);
        if ((((iVar10 == 0) && (*(int *)(iVar4 + 0x11c) != 0)) &&
            ((-1 < *(int *)(iVar4 + 0x118) << 0x1d ||
             (((int)(*(uint *)(iVar4 + 0x124) << 0x1d) < 0 &&
              ((*(uint *)(iVar4 + 0x124) & 0x8001) == 0)))))) &&
           (((int)*(uint *)(iVar4 + 0x120) < 1 ||
            ((uint)(iVar9 - iVar7) <= *(uint *)(iVar4 + 0x120))))) {
          iVar10 = FUN_0c1acd7c(unaff_r5,iVar4);
          bVar1 = iVar10 == 0;
          iVar10 = FUN_0c1aba28(iVar4 + 0xa8);
          if ((iVar10 == 0) && (iVar10 = FUN_0c1abaa4(iVar4 + 0x90), iVar10 == 0)) {
            if (iVar4 != 0) goto LAB_0c1ad6ce;
            break;
          }
          if (iVar3 == 0) {
            iVar3 = iVar4;
            bVar2 = bVar1;
          }
        }
        iVar4 = *(int *)(iVar4 + 0x150);
      } while (iVar4 != 0);
      bVar1 = bVar2;
      iVar4 = iVar3;
      if (iVar4 != 0) goto LAB_0c1ad6ce;
    }
    puVar12 = (uint *)unaff_r7[0x2b];
    pcVar13 = (code *)unaff_r7[0x2c];
    uVar14 = unaff_r7[0x2d];
    unaff_r7[unaff_r7[2] * 2 + 0xc] = unaff_r7[unaff_r7[2] * 2 + 0xc] | 8;
LAB_0c1ad80c:
    unaff_r7[0xc] = unaff_r7[0xc] | unaff_r7[9];
    if (pcVar13 != (code *)0x0) {
LAB_0c1ad9a6:
      iVar3 = unaff_r7[7];
      puVar15 = unaff_r7 + iVar3 * 2 + 0xb;
      goto LAB_0c1ad9c0;
    }
    iVar3 = unaff_r7[2];
    uVar6 = *puVar12 | unaff_r7[iVar3 * 2 + 0xc];
    *puVar12 = uVar6;
    if (iVar3 != 0) {
      uVar6 = uVar6 | unaff_r7[(iVar3 + -1) * 2 + 0xc];
      unaff_r7[10] = unaff_r7[(iVar3 + -1) * 2 + 0xc];
      *puVar12 = uVar6;
      if (iVar3 + -1 != 0) {
        iVar3 = unaff_r7[2];
        uVar6 = uVar6 | unaff_r7[(iVar3 + -2) * 2 + 0xc];
        *puVar12 = uVar6;
        if (iVar3 + -2 != 0) {
          iVar3 = unaff_r7[2];
          uVar6 = uVar6 | unaff_r7[(iVar3 + -3) * 2 + 0xc];
          unaff_r7[10] = unaff_r7[(iVar3 + -3) * 2 + 0xc];
          *puVar12 = uVar6;
          if (iVar3 + -3 != 0) {
            iVar3 = unaff_r7[2];
            uVar6 = uVar6 | unaff_r7[(iVar3 + -4) * 2 + 0xc];
            *puVar12 = uVar6;
            if (iVar3 + -4 != 0) {
              iVar3 = unaff_r7[2];
              uVar6 = uVar6 | unaff_r7[(iVar3 + -5) * 2 + 0xc];
              unaff_r7[10] = unaff_r7[(iVar3 + -5) * 2 + 0xc];
              *puVar12 = uVar6;
              if (iVar3 + -5 != 0) {
                iVar3 = unaff_r7[2];
                uVar6 = uVar6 | unaff_r7[(iVar3 + -6) * 2 + 0xc];
                *puVar12 = uVar6;
                if (iVar3 + -6 != 0) {
                  iVar3 = unaff_r7[2];
                  uVar6 = uVar6 | unaff_r7[(iVar3 + -7) * 2 + 0xc];
                  unaff_r7[10] = unaff_r7[(iVar3 + -7) * 2 + 0xc];
                  *puVar12 = uVar6;
                  if (iVar3 + -7 != 0) {
                    iVar3 = unaff_r7[2];
                    uVar6 = uVar6 | unaff_r7[(iVar3 + -8) * 2 + 0xc];
                    *puVar12 = uVar6;
                    if (iVar3 + -8 != 0) {
                      uVar6 = unaff_r7[0xc] | uVar6;
                      *puVar12 = uVar6;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_0c1ad8f6;
  }
LAB_0c1ad6ca:
  unaff_r7[5] = 1;
LAB_0c1ad6ce:
  if (unaff_r7[7] != 1) {
    iVar3 = FUN_0c1aca74(unaff_r5 + 0x50,unaff_r5 + 0x70);
    if (iVar3 == 0) {
      unaff_r7[6] = unaff_r7[6] + 1;
    }
    if ((unaff_r7[5] == 0) && (8 < (uint)unaff_r7[7])) goto LAB_0c1ada0a;
  }
  if (!bVar1) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 8;
  }
  iVar3 = DN0h(unaff_r7[3],iVar4 + 0xcc);
  if (iVar3 != 0) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x10000;
  }
  uVar6 = FUN_0c1acde0(unaff_r5,iVar4,*unaff_r7,unaff_r7[3]);
  iVar3 = unaff_r7[4];
  unaff_r7[2] = unaff_r7[7];
  *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | uVar6;
  piVar11 = (int *)(iVar3 + 8);
  unaff_r7[4] = piVar11;
  unaff_r5 = iVar4;
  goto LAB_0c1ad5ec;
LAB_0c1ad9c0:
  uVar8 = puVar15[-2];
  iVar3 = iVar3 + -1;
  unaff_r7[10] = puVar15[-1];
  iVar7 = (*pcVar13)(uVar14,uVar8,iVar3,unaff_r7 + 10);
  puVar15 = puVar15 + -2;
  if (iVar7 != 0) {
    if (iVar7 == -0x2700) goto LAB_0c1ada0e;
    goto LAB_0c1ada10;
  }
  uVar6 = *puVar12 | unaff_r7[10];
  *puVar12 = uVar6;
  if (iVar3 == 0) {
LAB_0c1ad8f6:
    iVar3 = -0x2700;
    if (uVar6 == 0) {
      iVar3 = 0;
    }
    return iVar3;
  }
  goto LAB_0c1ad9c0;
LAB_0c1ada0a:
  puVar12 = (uint *)unaff_r7[0x2b];
LAB_0c1ada0e:
  iVar7 = -0x3000;
LAB_0c1ada10:
  *puVar12 = 0xffffffff;
  return iVar7;
}


