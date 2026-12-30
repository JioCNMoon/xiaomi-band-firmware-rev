// FUN_0c1ad7e0 @ 0xc1ad7e0  (thumb)

int FUN_0c1ad7e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  uint *puVar9;
  int unaff_r5;
  int unaff_r6;
  code *pcVar10;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint unaff_r10;
  uint unaff_r11;
  
code_r0x0c1ad7e0:
  iVar4 = unaff_r5;
  if (unaff_r4 != 0) goto LAB_0c1ad6ce;
LAB_0c1ad7e6:
  unaff_r10 = unaff_r11;
  unaff_r4 = unaff_r8;
  iVar4 = unaff_r5;
  if (unaff_r8 != 0) {
LAB_0c1ad6ce:
    unaff_r5 = unaff_r4;
    if (unaff_r7[7] != 1) {
      iVar3 = FUN_0c1aca74(unaff_r6,iVar4 + 0x70);
      if (iVar3 == 0) {
        unaff_r7[6] = unaff_r7[6] + 1;
      }
      if ((unaff_r7[5] == 0) && (8 < (uint)unaff_r7[7])) {
        puVar9 = (uint *)unaff_r7[0x2b];
        goto LAB_0c1ada0e;
      }
    }
    if (unaff_r10 == 0) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 8;
    }
    iVar3 = DN0h(unaff_r7[3],unaff_r5 + 0xcc);
    if (iVar3 != 0) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x10000;
    }
    uVar8 = FUN_0c1acde0(iVar4,unaff_r5,*unaff_r7,unaff_r7[3]);
    iVar3 = unaff_r7[4];
    unaff_r7[2] = unaff_r7[7];
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | uVar8;
    unaff_r7[4] = (int *)(iVar3 + 8);
    *(undefined4 *)(iVar3 + 0xc) = 0;
    iVar4 = unaff_r7[2];
    *(int *)(iVar3 + 8) = unaff_r5;
    unaff_r7[7] = iVar4 + 1;
    iVar4 = FUN_0c1aba28(unaff_r5 + 0xa8);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar3 + 0xc) = 1;
    }
    iVar4 = FUN_0c1abaa4(unaff_r5 + 0x90);
    if (iVar4 != 0) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x200;
    }
    if (unaff_r7[5] != 0) {
      uVar11 = unaff_r7[0x2d];
      puVar9 = (uint *)unaff_r7[0x2b];
      pcVar10 = (code *)unaff_r7[0x2c];
      goto LAB_0c1ad80c;
    }
    if ((*(char *)(unaff_r5 + 0x148) == '\0') ||
       ((1 << (uint)(byte)(*(char *)(unaff_r5 + 0x148) - 1) & *(uint *)unaff_r7[3]) == 0)) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x4000;
    }
    if ((*(char *)(unaff_r5 + 0x149) == '\0') ||
       ((1 << (uint)(byte)(*(char *)(unaff_r5 + 0x149) - 1) & *(uint *)(unaff_r7[3] + 4)) == 0)) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x8000;
    }
    if ((unaff_r7[7] == 1) && (iVar4 = FUN_0c1aca74(unaff_r5 + 0x50,unaff_r5 + 0x70), iVar4 == 0)) {
      iVar4 = unaff_r7[1];
      if (iVar4 == 0) goto LAB_0c1ad756;
      iVar3 = *(int *)(unaff_r5 + 8);
      do {
        if ((iVar3 == *(int *)(iVar4 + 8)) &&
           (iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(iVar4 + 0xc),iVar3)
           , iVar6 == 0)) {
          uVar8 = unaff_r7[0xc];
          uVar11 = unaff_r7[0x2d];
          unaff_r7[0xc] = uVar8 | unaff_r7[9];
          puVar9 = (uint *)unaff_r7[0x2b];
          pcVar10 = (code *)unaff_r7[0x2c];
          if (pcVar10 != (code *)0x0) goto LAB_0c1ad9a6;
          uVar8 = *puVar9 | uVar8 | unaff_r7[9];
          *puVar9 = uVar8;
          goto LAB_0c1ad8f6;
        }
        iVar4 = *(int *)(iVar4 + 0x150);
      } while (iVar4 != 0);
      iVar4 = unaff_r7[1];
    }
    else {
      iVar4 = unaff_r7[1];
      if (iVar4 == 0) goto LAB_0c1ad756;
    }
    uVar8 = 0;
    unaff_r6 = unaff_r5 + 0x50;
    iVar6 = unaff_r7[6];
    iVar7 = unaff_r7[7];
    iVar3 = 0;
LAB_0c1ad67c:
    iVar1 = FUN_0c1aca74(unaff_r6,iVar4 + 0x70);
    if (iVar1 == 0) {
      if (2 < *(int *)(iVar4 + 0x1c)) {
        if (*(int *)(iVar4 + 0x11c) == 0) goto LAB_0c1ad746;
        if (-1 < *(int *)(iVar4 + 0x118) << 0x1d) goto LAB_0c1ad692;
        if (-1 < (int)(*(uint *)(iVar4 + 0x124) << 0x1d)) goto LAB_0c1ad746;
        if ((*(uint *)(iVar4 + 0x124) & 0x8001) == 0) goto LAB_0c1ad692;
        iVar4 = *(int *)(iVar4 + 0x150);
        unaff_r4 = iVar3;
        goto joined_r0x0c1ad94a;
      }
LAB_0c1ad692:
      if ((0 < (int)*(uint *)(iVar4 + 0x120)) && (*(uint *)(iVar4 + 0x120) < (uint)(iVar7 - iVar6)))
      goto LAB_0c1ad746;
      iVar1 = FUN_0c1acd7c(unaff_r5,iVar4);
      if (iVar1 == 0) {
        iVar2 = FUN_0c1aba28(iVar4 + 0xa8);
        if ((iVar2 == 0) &&
           (iVar2 = FUN_0c1abaa4(iVar4 + 0x90), unaff_r4 = iVar4, unaff_r10 = (uint)(iVar1 == 0),
           iVar2 == 0)) goto LAB_0c1ad6ca;
        if (iVar3 == 0) {
          uVar8 = (uint)(iVar1 == 0);
          iVar3 = iVar4;
        }
      }
    }
LAB_0c1ad746:
    iVar4 = *(int *)(iVar4 + 0x150);
    unaff_r4 = iVar3;
joined_r0x0c1ad94a:
    iVar3 = unaff_r4;
    if (iVar4 == 0) goto LAB_0c1ad74e;
    goto LAB_0c1ad67c;
  }
  goto LAB_0c1ad7ee;
LAB_0c1ad74e:
  unaff_r10 = uVar8;
  if (unaff_r4 == 0) goto LAB_0c1ad756;
LAB_0c1ad6ca:
  unaff_r7[5] = 1;
  iVar4 = unaff_r5;
  goto LAB_0c1ad6ce;
LAB_0c1ad756:
  unaff_r4 = *(int *)(unaff_r5 + 0x150);
  if (unaff_r4 == 0) {
LAB_0c1ad7ee:
    puVar9 = (uint *)unaff_r7[0x2b];
    pcVar10 = (code *)unaff_r7[0x2c];
    uVar11 = unaff_r7[0x2d];
    unaff_r7[unaff_r7[2] * 2 + 0xc] = unaff_r7[unaff_r7[2] * 2 + 0xc] | 8;
LAB_0c1ad80c:
    unaff_r7[0xc] = unaff_r7[0xc] | unaff_r7[9];
    if (pcVar10 == (code *)0x0) {
      iVar4 = unaff_r7[2];
      uVar8 = *puVar9 | unaff_r7[iVar4 * 2 + 0xc];
      *puVar9 = uVar8;
      if (iVar4 != 0) {
        uVar8 = uVar8 | unaff_r7[(iVar4 + -1) * 2 + 0xc];
        unaff_r7[10] = unaff_r7[(iVar4 + -1) * 2 + 0xc];
        *puVar9 = uVar8;
        if (iVar4 + -1 != 0) {
          iVar4 = unaff_r7[2];
          uVar8 = uVar8 | unaff_r7[(iVar4 + -2) * 2 + 0xc];
          *puVar9 = uVar8;
          if (iVar4 + -2 != 0) {
            iVar4 = unaff_r7[2];
            uVar8 = uVar8 | unaff_r7[(iVar4 + -3) * 2 + 0xc];
            unaff_r7[10] = unaff_r7[(iVar4 + -3) * 2 + 0xc];
            *puVar9 = uVar8;
            if (iVar4 + -3 != 0) {
              iVar4 = unaff_r7[2];
              uVar8 = uVar8 | unaff_r7[(iVar4 + -4) * 2 + 0xc];
              *puVar9 = uVar8;
              if (iVar4 + -4 != 0) {
                iVar4 = unaff_r7[2];
                uVar8 = uVar8 | unaff_r7[(iVar4 + -5) * 2 + 0xc];
                unaff_r7[10] = unaff_r7[(iVar4 + -5) * 2 + 0xc];
                *puVar9 = uVar8;
                if (iVar4 + -5 != 0) {
                  iVar4 = unaff_r7[2];
                  uVar8 = uVar8 | unaff_r7[(iVar4 + -6) * 2 + 0xc];
                  *puVar9 = uVar8;
                  if (iVar4 + -6 != 0) {
                    iVar4 = unaff_r7[2];
                    uVar8 = uVar8 | unaff_r7[(iVar4 + -7) * 2 + 0xc];
                    unaff_r7[10] = unaff_r7[(iVar4 + -7) * 2 + 0xc];
                    *puVar9 = uVar8;
                    if (iVar4 + -7 != 0) {
                      iVar4 = unaff_r7[2];
                      uVar8 = uVar8 | unaff_r7[(iVar4 + -8) * 2 + 0xc];
                      *puVar9 = uVar8;
                      if (iVar4 + -8 != 0) {
                        uVar8 = unaff_r7[0xc] | uVar8;
                        *puVar9 = uVar8;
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
      iVar4 = unaff_r7[7];
      puVar12 = unaff_r7 + iVar4 * 2 + 0xb;
      do {
        uVar5 = puVar12[-2];
        iVar4 = iVar4 + -1;
        unaff_r7[10] = puVar12[-1];
        iVar3 = (*pcVar10)(uVar11,uVar5,iVar4,unaff_r7 + 10);
        puVar12 = puVar12 + -2;
        if (iVar3 != 0) {
          if (iVar3 == -0x2700) {
LAB_0c1ada0e:
            iVar3 = -0x3000;
          }
          *puVar9 = 0xffffffff;
          return iVar3;
        }
        uVar8 = *puVar9 | unaff_r7[10];
        *puVar9 = uVar8;
      } while (iVar4 != 0);
    }
LAB_0c1ad8f6:
    iVar4 = -0x2700;
    if (uVar8 == 0) {
      iVar4 = 0;
    }
    return iVar4;
  }
  iVar4 = unaff_r7[6];
  iVar3 = unaff_r7[7];
  unaff_r11 = 0;
  unaff_r8 = 0;
  unaff_r6 = unaff_r5 + 0x50;
  do {
    iVar6 = FUN_0c1aca74(unaff_r6,unaff_r4 + 0x70);
    if ((((iVar6 == 0) && (*(int *)(unaff_r4 + 0x11c) != 0)) &&
        ((-1 < *(int *)(unaff_r4 + 0x118) << 0x1d ||
         (((int)(*(uint *)(unaff_r4 + 0x124) << 0x1d) < 0 &&
          ((*(uint *)(unaff_r4 + 0x124) & 0x8001) == 0)))))) &&
       (((int)*(uint *)(unaff_r4 + 0x120) < 1 ||
        ((uint)(iVar3 - iVar4) <= *(uint *)(unaff_r4 + 0x120))))) {
      iVar6 = FUN_0c1acd7c(unaff_r5,unaff_r4);
      unaff_r10 = (uint)(iVar6 == 0);
      iVar6 = FUN_0c1aba28(unaff_r4 + 0xa8);
      if ((iVar6 == 0) && (iVar6 = FUN_0c1abaa4(unaff_r4 + 0x90), iVar6 == 0))
      goto code_r0x0c1ad7e0;
      if (unaff_r8 == 0) {
        unaff_r8 = unaff_r4;
        unaff_r11 = unaff_r10;
      }
    }
    unaff_r4 = *(int *)(unaff_r4 + 0x150);
  } while (unaff_r4 != 0);
  goto LAB_0c1ad7e6;
}


