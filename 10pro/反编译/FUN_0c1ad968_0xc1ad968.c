// FUN_0c1ad968 @ 0xc1ad968  (thumb)

int FUN_0c1ad968(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int in_r3;
  int iVar8;
  uint *puVar9;
  int unaff_r5;
  int iVar10;
  int unaff_r6;
  code *pcVar11;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  
code_r0x0c1ad968:
  iVar10 = unaff_r5;
  if (in_r3 == 0) goto LAB_0c1ad756;
  iVar8 = *(int *)(unaff_r5 + 8);
  do {
    if ((iVar8 == *(int *)(in_r3 + 8)) &&
       (iVar3 = FUN_0c130b48(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(in_r3 + 0xc),iVar8),
       iVar3 == 0)) {
      uVar6 = unaff_r7[0xc];
      uVar12 = unaff_r7[0x2d];
      unaff_r7[0xc] = uVar6 | unaff_r7[9];
      puVar9 = (uint *)unaff_r7[0x2b];
      pcVar11 = (code *)unaff_r7[0x2c];
      if (pcVar11 == (code *)0x0) {
        uVar6 = *puVar9 | uVar6 | unaff_r7[9];
        *puVar9 = uVar6;
      }
      else {
LAB_0c1ad9a6:
        iVar10 = unaff_r7[7];
        puVar13 = unaff_r7 + iVar10 * 2 + 0xb;
        do {
          uVar4 = puVar13[-2];
          iVar10 = iVar10 + -1;
          unaff_r7[10] = puVar13[-1];
          iVar8 = (*pcVar11)(uVar12,uVar4,iVar10,unaff_r7 + 10);
          puVar13 = puVar13 + -2;
          if (iVar8 != 0) {
            if (iVar8 == -0x2700) {
LAB_0c1ada0e:
              iVar8 = -0x3000;
            }
            *puVar9 = 0xffffffff;
            return iVar8;
          }
          uVar6 = *puVar9 | unaff_r7[10];
          *puVar9 = uVar6;
        } while (iVar10 != 0);
      }
LAB_0c1ad8f6:
      iVar10 = -0x2700;
      if (uVar6 == 0) {
        iVar10 = 0;
      }
      return iVar10;
    }
    in_r3 = *(int *)(in_r3 + 0x150);
  } while (in_r3 != 0);
  iVar8 = unaff_r7[1];
LAB_0c1ad674:
  iVar5 = unaff_r7[6];
  iVar7 = unaff_r7[7];
  iVar3 = 0;
LAB_0c1ad67c:
  iVar1 = FUN_0c1aca74(unaff_r6,iVar8 + 0x70);
  if (iVar1 == 0) {
    if (2 < *(int *)(iVar8 + 0x1c)) {
      if (*(int *)(iVar8 + 0x11c) == 0) goto LAB_0c1ad746;
      if (-1 < *(int *)(iVar8 + 0x118) << 0x1d) goto LAB_0c1ad692;
      if (-1 < (int)(*(uint *)(iVar8 + 0x124) << 0x1d)) goto LAB_0c1ad746;
      if ((*(uint *)(iVar8 + 0x124) & 0x8001) == 0) goto LAB_0c1ad692;
      iVar8 = *(int *)(iVar8 + 0x150);
      unaff_r5 = iVar3;
      goto joined_r0x0c1ad94a;
    }
LAB_0c1ad692:
    if ((0 < (int)*(uint *)(iVar8 + 0x120)) && (*(uint *)(iVar8 + 0x120) < (uint)(iVar7 - iVar5)))
    goto LAB_0c1ad746;
    iVar1 = FUN_0c1acd7c(iVar10,iVar8);
    if (iVar1 == 0) {
      iVar2 = FUN_0c1aba28(iVar8 + 0xa8);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0c1abaa4(iVar8 + 0x90), unaff_r5 = iVar8, uVar6 = (uint)(iVar1 == 0),
         iVar2 == 0)) goto LAB_0c1ad6ca;
      if (iVar3 == 0) {
        unaff_r8 = (uint)(iVar1 == 0);
        iVar3 = iVar8;
      }
    }
  }
LAB_0c1ad746:
  iVar8 = *(int *)(iVar8 + 0x150);
  unaff_r5 = iVar3;
joined_r0x0c1ad94a:
  iVar3 = unaff_r5;
  if (iVar8 == 0) goto LAB_0c1ad74e;
  goto LAB_0c1ad67c;
LAB_0c1ad74e:
  uVar6 = unaff_r8;
  if (unaff_r5 == 0) goto LAB_0c1ad756;
LAB_0c1ad6ca:
  unaff_r7[5] = 1;
LAB_0c1ad6ce:
  if (unaff_r7[7] != 1) {
    iVar8 = FUN_0c1aca74(unaff_r6,iVar10 + 0x70);
    if (iVar8 == 0) {
      unaff_r7[6] = unaff_r7[6] + 1;
    }
    if ((unaff_r7[5] == 0) && (8 < (uint)unaff_r7[7])) {
      puVar9 = (uint *)unaff_r7[0x2b];
      goto LAB_0c1ada0e;
    }
  }
  if (uVar6 == 0) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 8;
  }
  iVar8 = DN0h(unaff_r7[3],unaff_r5 + 0xcc);
  if (iVar8 != 0) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x10000;
  }
  uVar6 = FUN_0c1acde0(iVar10,unaff_r5,*unaff_r7,unaff_r7[3]);
  iVar8 = unaff_r7[4];
  unaff_r7[2] = unaff_r7[7];
  *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | uVar6;
  unaff_r7[4] = (int *)(iVar8 + 8);
  *(undefined4 *)(iVar8 + 0xc) = 0;
  iVar10 = unaff_r7[2];
  *(int *)(iVar8 + 8) = unaff_r5;
  unaff_r7[7] = iVar10 + 1;
  iVar10 = FUN_0c1aba28(unaff_r5 + 0xa8);
  if (iVar10 != 0) {
    *(undefined4 *)(iVar8 + 0xc) = 1;
  }
  iVar10 = FUN_0c1abaa4(unaff_r5 + 0x90);
  if (iVar10 != 0) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x200;
  }
  if (unaff_r7[5] != 0) {
    uVar12 = unaff_r7[0x2d];
    puVar9 = (uint *)unaff_r7[0x2b];
    pcVar11 = (code *)unaff_r7[0x2c];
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
  if (unaff_r7[7] == 1) {
    unaff_r6 = unaff_r5 + 0x50;
    iVar10 = FUN_0c1aca74(unaff_r6,unaff_r5 + 0x70);
    if (iVar10 == 0) {
      in_r3 = unaff_r7[1];
      unaff_r8 = 0;
      goto code_r0x0c1ad968;
    }
  }
  iVar8 = unaff_r7[1];
  iVar10 = unaff_r5;
  if (iVar8 == 0) {
LAB_0c1ad756:
    unaff_r5 = *(int *)(iVar10 + 0x150);
    if (unaff_r5 != 0) goto code_r0x0c1ad75e;
    goto LAB_0c1ad7ee;
  }
  unaff_r8 = 0;
  unaff_r6 = unaff_r5 + 0x50;
  goto LAB_0c1ad674;
code_r0x0c1ad75e:
  iVar3 = unaff_r7[6];
  iVar5 = unaff_r7[7];
  uVar14 = 0;
  iVar8 = 0;
  unaff_r6 = iVar10 + 0x50;
  do {
    iVar7 = FUN_0c1aca74(unaff_r6,unaff_r5 + 0x70);
    if ((((iVar7 == 0) && (*(int *)(unaff_r5 + 0x11c) != 0)) &&
        ((-1 < *(int *)(unaff_r5 + 0x118) << 0x1d ||
         (((int)(*(uint *)(unaff_r5 + 0x124) << 0x1d) < 0 &&
          ((*(uint *)(unaff_r5 + 0x124) & 0x8001) == 0)))))) &&
       (((int)*(uint *)(unaff_r5 + 0x120) < 1 ||
        ((uint)(iVar5 - iVar3) <= *(uint *)(unaff_r5 + 0x120))))) {
      iVar7 = FUN_0c1acd7c(iVar10,unaff_r5);
      uVar6 = (uint)(iVar7 == 0);
      iVar7 = FUN_0c1aba28(unaff_r5 + 0xa8);
      if ((iVar7 == 0) && (iVar7 = FUN_0c1abaa4(unaff_r5 + 0x90), iVar7 == 0)) {
        if (unaff_r5 != 0) goto LAB_0c1ad6ce;
        break;
      }
      if (iVar8 == 0) {
        iVar8 = unaff_r5;
        uVar14 = uVar6;
      }
    }
    unaff_r5 = *(int *)(unaff_r5 + 0x150);
  } while (unaff_r5 != 0);
  uVar6 = uVar14;
  unaff_r5 = iVar8;
  if (unaff_r5 == 0) {
LAB_0c1ad7ee:
    puVar9 = (uint *)unaff_r7[0x2b];
    pcVar11 = (code *)unaff_r7[0x2c];
    uVar12 = unaff_r7[0x2d];
    unaff_r7[unaff_r7[2] * 2 + 0xc] = unaff_r7[unaff_r7[2] * 2 + 0xc] | 8;
LAB_0c1ad80c:
    unaff_r7[0xc] = unaff_r7[0xc] | unaff_r7[9];
    if (pcVar11 != (code *)0x0) goto LAB_0c1ad9a6;
    iVar10 = unaff_r7[2];
    uVar6 = *puVar9 | unaff_r7[iVar10 * 2 + 0xc];
    *puVar9 = uVar6;
    if (iVar10 != 0) {
      uVar6 = uVar6 | unaff_r7[(iVar10 + -1) * 2 + 0xc];
      unaff_r7[10] = unaff_r7[(iVar10 + -1) * 2 + 0xc];
      *puVar9 = uVar6;
      if (iVar10 + -1 != 0) {
        iVar10 = unaff_r7[2];
        uVar6 = uVar6 | unaff_r7[(iVar10 + -2) * 2 + 0xc];
        *puVar9 = uVar6;
        if (iVar10 + -2 != 0) {
          iVar10 = unaff_r7[2];
          uVar6 = uVar6 | unaff_r7[(iVar10 + -3) * 2 + 0xc];
          unaff_r7[10] = unaff_r7[(iVar10 + -3) * 2 + 0xc];
          *puVar9 = uVar6;
          if (iVar10 + -3 != 0) {
            iVar10 = unaff_r7[2];
            uVar6 = uVar6 | unaff_r7[(iVar10 + -4) * 2 + 0xc];
            *puVar9 = uVar6;
            if (iVar10 + -4 != 0) {
              iVar10 = unaff_r7[2];
              uVar6 = uVar6 | unaff_r7[(iVar10 + -5) * 2 + 0xc];
              unaff_r7[10] = unaff_r7[(iVar10 + -5) * 2 + 0xc];
              *puVar9 = uVar6;
              if (iVar10 + -5 != 0) {
                iVar10 = unaff_r7[2];
                uVar6 = uVar6 | unaff_r7[(iVar10 + -6) * 2 + 0xc];
                *puVar9 = uVar6;
                if (iVar10 + -6 != 0) {
                  iVar10 = unaff_r7[2];
                  uVar6 = uVar6 | unaff_r7[(iVar10 + -7) * 2 + 0xc];
                  unaff_r7[10] = unaff_r7[(iVar10 + -7) * 2 + 0xc];
                  *puVar9 = uVar6;
                  if (iVar10 + -7 != 0) {
                    iVar10 = unaff_r7[2];
                    uVar6 = uVar6 | unaff_r7[(iVar10 + -8) * 2 + 0xc];
                    *puVar9 = uVar6;
                    if (iVar10 + -8 != 0) {
                      uVar6 = unaff_r7[0xc] | uVar6;
                      *puVar9 = uVar6;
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
  goto LAB_0c1ad6ce;
}


