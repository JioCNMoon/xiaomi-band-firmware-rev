// FUN_0c1ad934 @ 0xc1ad934  (thumb)

int FUN_0c1ad934(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint in_r3;
  int iVar5;
  uint *puVar6;
  int unaff_r4;
  int unaff_r5;
  code *pcVar7;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar8;
  undefined4 uVar9;
  uint unaff_r8;
  uint unaff_r9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r11;
  
code_r0x0c1ad934:
  if (-1 < (int)(in_r3 << 0x1d)) goto LAB_0c1ad746;
  iVar5 = unaff_r4;
  if ((in_r3 & 0x8001) == 0) goto LAB_0c1ad692;
  unaff_r4 = *(int *)(unaff_r4 + 0x150);
  iVar5 = unaff_r11;
  if (unaff_r4 != 0) goto LAB_0c1ad67c;
LAB_0c1ad74e:
  uVar11 = unaff_r8;
  if (iVar5 != 0) goto LAB_0c1ad6ca;
LAB_0c1ad756:
  iVar5 = *(int *)(unaff_r5 + 0x150);
  if (iVar5 != 0) {
    iVar3 = unaff_r7[6];
    iVar4 = unaff_r7[7];
    uVar12 = 0;
    iVar8 = 0;
    unaff_r6 = unaff_r5 + 0x50;
    do {
      iVar1 = FUN_0c1aca74(unaff_r6,iVar5 + 0x70);
      if ((((iVar1 == 0) && (*(int *)(iVar5 + 0x11c) != 0)) &&
          ((-1 < *(int *)(iVar5 + 0x118) << 0x1d ||
           (((int)(*(uint *)(iVar5 + 0x124) << 0x1d) < 0 &&
            ((*(uint *)(iVar5 + 0x124) & 0x8001) == 0)))))) &&
         (((int)*(uint *)(iVar5 + 0x120) < 1 || ((uint)(iVar4 - iVar3) <= *(uint *)(iVar5 + 0x120)))
         )) {
        iVar1 = FUN_0c1acd7c(unaff_r5,iVar5);
        uVar11 = (uint)(iVar1 == 0);
        iVar1 = FUN_0c1aba28(iVar5 + 0xa8);
        if ((iVar1 == 0) && (iVar1 = FUN_0c1abaa4(iVar5 + 0x90), iVar1 == 0)) {
          if (iVar5 != 0) goto LAB_0c1ad6ce;
          break;
        }
        if (iVar8 == 0) {
          iVar8 = iVar5;
          uVar12 = uVar11;
        }
      }
      iVar5 = *(int *)(iVar5 + 0x150);
    } while (iVar5 != 0);
    uVar11 = uVar12;
    iVar5 = iVar8;
    if (iVar5 != 0) {
LAB_0c1ad6ce:
      if (unaff_r7[7] != 1) {
        iVar8 = FUN_0c1aca74(unaff_r6,unaff_r5 + 0x70);
        if (iVar8 == 0) {
          unaff_r7[6] = unaff_r7[6] + 1;
        }
        if ((unaff_r7[5] == 0) && (8 < (uint)unaff_r7[7])) {
          puVar6 = (uint *)unaff_r7[0x2b];
          goto LAB_0c1ada0e;
        }
      }
      if (uVar11 == 0) {
        *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 8;
      }
      iVar8 = DN0h(unaff_r7[3],iVar5 + 0xcc);
      if (iVar8 != 0) {
        *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x10000;
      }
      uVar11 = FUN_0c1acde0(unaff_r5,iVar5,*unaff_r7,unaff_r7[3]);
      iVar3 = unaff_r7[4];
      unaff_r7[2] = unaff_r7[7];
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | uVar11;
      unaff_r7[4] = (int *)(iVar3 + 8);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      iVar8 = unaff_r7[2];
      *(int *)(iVar3 + 8) = iVar5;
      unaff_r7[7] = iVar8 + 1;
      iVar8 = FUN_0c1aba28(iVar5 + 0xa8);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar3 + 0xc) = 1;
      }
      iVar8 = FUN_0c1abaa4(iVar5 + 0x90);
      if (iVar8 != 0) {
        *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x200;
      }
      if (unaff_r7[5] != 0) {
        uVar9 = unaff_r7[0x2d];
        puVar6 = (uint *)unaff_r7[0x2b];
        pcVar7 = (code *)unaff_r7[0x2c];
        goto LAB_0c1ad80c;
      }
      if ((*(char *)(iVar5 + 0x148) == '\0') ||
         ((1 << (uint)(byte)(*(char *)(iVar5 + 0x148) - 1) & *(uint *)unaff_r7[3]) == 0)) {
        *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x4000;
      }
      if ((*(char *)(iVar5 + 0x149) == '\0') ||
         ((1 << (uint)(byte)(*(char *)(iVar5 + 0x149) - 1) & *(uint *)(unaff_r7[3] + 4)) == 0)) {
        *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x8000;
      }
      unaff_r5 = iVar5;
      if ((unaff_r7[7] == 1) && (iVar8 = FUN_0c1aca74(iVar5 + 0x50,iVar5 + 0x70), iVar8 == 0)) {
        iVar8 = unaff_r7[1];
        if (iVar8 == 0) goto LAB_0c1ad756;
        iVar3 = *(int *)(iVar5 + 8);
        do {
          if ((iVar3 == *(int *)(iVar8 + 8)) &&
             (iVar4 = FUN_0c130b48(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar8 + 0xc),iVar3),
             iVar4 == 0)) {
            uVar11 = unaff_r7[0xc];
            uVar9 = unaff_r7[0x2d];
            unaff_r7[0xc] = uVar11 | unaff_r7[9];
            puVar6 = (uint *)unaff_r7[0x2b];
            pcVar7 = (code *)unaff_r7[0x2c];
            if (pcVar7 != (code *)0x0) goto LAB_0c1ad9a6;
            uVar11 = *puVar6 | uVar11 | unaff_r7[9];
            *puVar6 = uVar11;
            goto LAB_0c1ad8f6;
          }
          iVar8 = *(int *)(iVar8 + 0x150);
        } while (iVar8 != 0);
        unaff_r4 = unaff_r7[1];
      }
      else {
        unaff_r4 = unaff_r7[1];
        if (unaff_r4 == 0) goto LAB_0c1ad756;
      }
      unaff_r11 = 0;
      unaff_r8 = 0;
      unaff_r6 = iVar5 + 0x50;
      unaff_r9 = unaff_r7[7] - unaff_r7[6];
LAB_0c1ad67c:
      do {
        iVar5 = FUN_0c1aca74(unaff_r6,unaff_r4 + 0x70);
        if (iVar5 == 0) {
          iVar5 = unaff_r4;
          if (2 < *(int *)(unaff_r4 + 0x1c)) {
            if (*(int *)(unaff_r4 + 0x11c) == 0) goto LAB_0c1ad746;
            if (*(int *)(unaff_r4 + 0x118) << 0x1d < 0) {
              in_r3 = *(uint *)(unaff_r4 + 0x124);
              goto code_r0x0c1ad934;
            }
          }
LAB_0c1ad692:
          unaff_r4 = iVar5;
          if (((int)*(uint *)(iVar5 + 0x120) < 1) || (unaff_r9 <= *(uint *)(iVar5 + 0x120))) {
            iVar8 = FUN_0c1acd7c(unaff_r5,iVar5);
            if (iVar8 == 0) {
              iVar3 = FUN_0c1aba28(iVar5 + 0xa8);
              if ((iVar3 == 0) &&
                 (iVar3 = FUN_0c1abaa4(iVar5 + 0x90), uVar11 = (uint)(iVar8 == 0), iVar3 == 0))
              goto LAB_0c1ad6ca;
              if (unaff_r11 == 0) {
                unaff_r8 = (uint)(iVar8 == 0);
                unaff_r11 = iVar5;
              }
            }
          }
        }
LAB_0c1ad746:
        unaff_r4 = *(int *)(unaff_r4 + 0x150);
        iVar5 = unaff_r11;
        if (unaff_r4 == 0) goto LAB_0c1ad74e;
      } while( true );
    }
  }
  puVar6 = (uint *)unaff_r7[0x2b];
  pcVar7 = (code *)unaff_r7[0x2c];
  uVar9 = unaff_r7[0x2d];
  unaff_r7[unaff_r7[2] * 2 + 0xc] = unaff_r7[unaff_r7[2] * 2 + 0xc] | 8;
LAB_0c1ad80c:
  unaff_r7[0xc] = unaff_r7[0xc] | unaff_r7[9];
  if (pcVar7 == (code *)0x0) {
    iVar5 = unaff_r7[2];
    uVar11 = *puVar6 | unaff_r7[iVar5 * 2 + 0xc];
    *puVar6 = uVar11;
    if (iVar5 != 0) {
      uVar11 = uVar11 | unaff_r7[(iVar5 + -1) * 2 + 0xc];
      unaff_r7[10] = unaff_r7[(iVar5 + -1) * 2 + 0xc];
      *puVar6 = uVar11;
      if (iVar5 + -1 != 0) {
        iVar5 = unaff_r7[2];
        uVar11 = uVar11 | unaff_r7[(iVar5 + -2) * 2 + 0xc];
        *puVar6 = uVar11;
        if (iVar5 + -2 != 0) {
          iVar5 = unaff_r7[2];
          uVar11 = uVar11 | unaff_r7[(iVar5 + -3) * 2 + 0xc];
          unaff_r7[10] = unaff_r7[(iVar5 + -3) * 2 + 0xc];
          *puVar6 = uVar11;
          if (iVar5 + -3 != 0) {
            iVar5 = unaff_r7[2];
            uVar11 = uVar11 | unaff_r7[(iVar5 + -4) * 2 + 0xc];
            *puVar6 = uVar11;
            if (iVar5 + -4 != 0) {
              iVar5 = unaff_r7[2];
              uVar11 = uVar11 | unaff_r7[(iVar5 + -5) * 2 + 0xc];
              unaff_r7[10] = unaff_r7[(iVar5 + -5) * 2 + 0xc];
              *puVar6 = uVar11;
              if (iVar5 + -5 != 0) {
                iVar5 = unaff_r7[2];
                uVar11 = uVar11 | unaff_r7[(iVar5 + -6) * 2 + 0xc];
                *puVar6 = uVar11;
                if (iVar5 + -6 != 0) {
                  iVar5 = unaff_r7[2];
                  uVar11 = uVar11 | unaff_r7[(iVar5 + -7) * 2 + 0xc];
                  unaff_r7[10] = unaff_r7[(iVar5 + -7) * 2 + 0xc];
                  *puVar6 = uVar11;
                  if (iVar5 + -7 != 0) {
                    iVar5 = unaff_r7[2];
                    uVar11 = uVar11 | unaff_r7[(iVar5 + -8) * 2 + 0xc];
                    *puVar6 = uVar11;
                    if (iVar5 + -8 != 0) {
                      uVar11 = unaff_r7[0xc] | uVar11;
                      *puVar6 = uVar11;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_0c1ad9a6:
    iVar5 = unaff_r7[7];
    puVar10 = unaff_r7 + iVar5 * 2 + 0xb;
    do {
      uVar2 = puVar10[-2];
      iVar5 = iVar5 + -1;
      unaff_r7[10] = puVar10[-1];
      iVar8 = (*pcVar7)(uVar9,uVar2,iVar5,unaff_r7 + 10);
      puVar10 = puVar10 + -2;
      if (iVar8 != 0) {
        if (iVar8 == -0x2700) {
LAB_0c1ada0e:
          iVar8 = -0x3000;
        }
        *puVar6 = 0xffffffff;
        return iVar8;
      }
      uVar11 = *puVar6 | unaff_r7[10];
      *puVar6 = uVar11;
    } while (iVar5 != 0);
  }
LAB_0c1ad8f6:
  iVar5 = -0x2700;
  if (uVar11 == 0) {
    iVar5 = 0;
  }
  return iVar5;
LAB_0c1ad6ca:
  unaff_r7[5] = 1;
  goto LAB_0c1ad6ce;
}


