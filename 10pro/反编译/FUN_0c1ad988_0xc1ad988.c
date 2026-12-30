// FUN_0c1ad988 @ 0xc1ad988  (thumb)

int FUN_0c1ad988(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  uint *puVar10;
  int unaff_r5;
  int unaff_r6;
  code *pcVar11;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 uVar12;
  int unaff_r9;
  undefined4 *puVar13;
  uint uVar14;
  
  do {
    iVar3 = FUN_0c130b48(*(undefined4 *)(unaff_r5 + 0xc),param_2,param_3);
    param_3 = unaff_r9;
    if (iVar3 == 0) {
      uVar8 = unaff_r7[0xc];
      uVar12 = unaff_r7[0x2d];
      unaff_r7[0xc] = uVar8 | unaff_r7[9];
      puVar10 = (uint *)unaff_r7[0x2b];
      pcVar11 = (code *)unaff_r7[0x2c];
      if (pcVar11 == (code *)0x0) {
        uVar8 = *puVar10 | uVar8 | unaff_r7[9];
        *puVar10 = uVar8;
      }
      else {
LAB_0c1ad9a6:
        iVar3 = unaff_r7[7];
        puVar13 = unaff_r7 + iVar3 * 2 + 0xb;
        do {
          uVar5 = puVar13[-2];
          iVar3 = iVar3 + -1;
          unaff_r7[10] = puVar13[-1];
          iVar4 = (*pcVar11)(uVar12,uVar5,iVar3,unaff_r7 + 10);
          puVar13 = puVar13 + -2;
          if (iVar4 != 0) {
            if (iVar4 == -0x2700) {
LAB_0c1ada0e:
              iVar4 = -0x3000;
            }
            *puVar10 = 0xffffffff;
            return iVar4;
          }
          uVar8 = *puVar10 | unaff_r7[10];
          *puVar10 = uVar8;
        } while (iVar3 != 0);
      }
LAB_0c1ad8f6:
      iVar3 = -0x2700;
      if (uVar8 == 0) {
        iVar3 = 0;
      }
      return iVar3;
    }
    do {
      unaff_r4 = *(int *)(unaff_r4 + 0x150);
      if (unaff_r4 == 0) {
        iVar3 = unaff_r7[1];
        iVar4 = unaff_r5;
LAB_0c1ad674:
        iVar6 = unaff_r7[6];
        iVar9 = unaff_r7[7];
        iVar7 = 0;
LAB_0c1ad67c:
        iVar1 = FUN_0c1aca74(unaff_r6,iVar3 + 0x70);
        if (iVar1 == 0) {
          if (2 < *(int *)(iVar3 + 0x1c)) {
            if (*(int *)(iVar3 + 0x11c) == 0) goto LAB_0c1ad746;
            if (-1 < *(int *)(iVar3 + 0x118) << 0x1d) goto LAB_0c1ad692;
            if (-1 < (int)(*(uint *)(iVar3 + 0x124) << 0x1d)) goto LAB_0c1ad746;
            if ((*(uint *)(iVar3 + 0x124) & 0x8001) == 0) goto LAB_0c1ad692;
            iVar3 = *(int *)(iVar3 + 0x150);
            unaff_r5 = iVar7;
            goto joined_r0x0c1ad94a;
          }
LAB_0c1ad692:
          if ((0 < (int)*(uint *)(iVar3 + 0x120)) &&
             (*(uint *)(iVar3 + 0x120) < (uint)(iVar9 - iVar6))) goto LAB_0c1ad746;
          iVar1 = FUN_0c1acd7c(iVar4,iVar3);
          if (iVar1 == 0) {
            iVar2 = FUN_0c1aba28(iVar3 + 0xa8);
            if ((iVar2 == 0) &&
               (iVar2 = FUN_0c1abaa4(iVar3 + 0x90), unaff_r5 = iVar3, uVar8 = (uint)(iVar1 == 0),
               iVar2 == 0)) goto LAB_0c1ad6ca;
            if (iVar7 == 0) {
              unaff_r8 = (uint)(iVar1 == 0);
              iVar7 = iVar3;
            }
          }
        }
LAB_0c1ad746:
        iVar3 = *(int *)(iVar3 + 0x150);
        unaff_r5 = iVar7;
joined_r0x0c1ad94a:
        iVar7 = unaff_r5;
        if (iVar3 == 0) goto LAB_0c1ad74e;
        goto LAB_0c1ad67c;
      }
LAB_0c1ad97e:
    } while (param_3 != *(int *)(unaff_r4 + 8));
    param_2 = *(undefined4 *)(unaff_r4 + 0xc);
    unaff_r9 = param_3;
  } while( true );
LAB_0c1ad74e:
  uVar8 = unaff_r8;
  if (unaff_r5 == 0) goto LAB_0c1ad756;
LAB_0c1ad6ca:
  unaff_r7[5] = 1;
LAB_0c1ad6ce:
  if (unaff_r7[7] != 1) {
    iVar3 = FUN_0c1aca74(unaff_r6,iVar4 + 0x70);
    if (iVar3 == 0) {
      unaff_r7[6] = unaff_r7[6] + 1;
    }
    if ((unaff_r7[5] == 0) && (8 < (uint)unaff_r7[7])) {
      puVar10 = (uint *)unaff_r7[0x2b];
      goto LAB_0c1ada0e;
    }
  }
  if (uVar8 == 0) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 8;
  }
  iVar3 = DN0h(unaff_r7[3],unaff_r5 + 0xcc);
  if (iVar3 != 0) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x10000;
  }
  uVar8 = FUN_0c1acde0(iVar4,unaff_r5,*unaff_r7,unaff_r7[3]);
  iVar4 = unaff_r7[4];
  unaff_r7[2] = unaff_r7[7];
  *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | uVar8;
  unaff_r7[4] = (int *)(iVar4 + 8);
  *(undefined4 *)(iVar4 + 0xc) = 0;
  iVar3 = unaff_r7[2];
  *(int *)(iVar4 + 8) = unaff_r5;
  unaff_r7[7] = iVar3 + 1;
  iVar3 = FUN_0c1aba28(unaff_r5 + 0xa8);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar4 + 0xc) = 1;
  }
  iVar3 = FUN_0c1abaa4(unaff_r5 + 0x90);
  if (iVar3 != 0) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x200;
  }
  if (unaff_r7[5] != 0) {
    uVar12 = unaff_r7[0x2d];
    puVar10 = (uint *)unaff_r7[0x2b];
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
  iVar4 = unaff_r5;
  if (unaff_r7[7] == 1) {
    unaff_r6 = unaff_r5 + 0x50;
    iVar3 = FUN_0c1aca74(unaff_r6,unaff_r5 + 0x70);
    if (iVar3 != 0) goto LAB_0c1ad662;
    unaff_r4 = unaff_r7[1];
    if (unaff_r4 != 0) {
      param_3 = *(int *)(unaff_r5 + 8);
      unaff_r8 = 0;
      goto LAB_0c1ad97e;
    }
  }
  else {
LAB_0c1ad662:
    iVar3 = unaff_r7[1];
    if (iVar3 != 0) goto code_r0x0c1ad668;
  }
LAB_0c1ad756:
  unaff_r5 = *(int *)(iVar4 + 0x150);
  if (unaff_r5 != 0) goto code_r0x0c1ad75e;
  goto LAB_0c1ad7ee;
code_r0x0c1ad668:
  unaff_r8 = 0;
  unaff_r6 = unaff_r5 + 0x50;
  goto LAB_0c1ad674;
code_r0x0c1ad75e:
  iVar7 = unaff_r7[6];
  iVar6 = unaff_r7[7];
  uVar14 = 0;
  iVar3 = 0;
  unaff_r6 = iVar4 + 0x50;
  do {
    iVar9 = FUN_0c1aca74(unaff_r6,unaff_r5 + 0x70);
    if ((((iVar9 == 0) && (*(int *)(unaff_r5 + 0x11c) != 0)) &&
        ((-1 < *(int *)(unaff_r5 + 0x118) << 0x1d ||
         (((int)(*(uint *)(unaff_r5 + 0x124) << 0x1d) < 0 &&
          ((*(uint *)(unaff_r5 + 0x124) & 0x8001) == 0)))))) &&
       (((int)*(uint *)(unaff_r5 + 0x120) < 1 ||
        ((uint)(iVar6 - iVar7) <= *(uint *)(unaff_r5 + 0x120))))) {
      iVar9 = FUN_0c1acd7c(iVar4,unaff_r5);
      uVar8 = (uint)(iVar9 == 0);
      iVar9 = FUN_0c1aba28(unaff_r5 + 0xa8);
      if ((iVar9 == 0) && (iVar9 = FUN_0c1abaa4(unaff_r5 + 0x90), iVar9 == 0)) {
        if (unaff_r5 != 0) goto LAB_0c1ad6ce;
        break;
      }
      if (iVar3 == 0) {
        iVar3 = unaff_r5;
        uVar14 = uVar8;
      }
    }
    unaff_r5 = *(int *)(unaff_r5 + 0x150);
  } while (unaff_r5 != 0);
  uVar8 = uVar14;
  unaff_r5 = iVar3;
  if (unaff_r5 == 0) {
LAB_0c1ad7ee:
    puVar10 = (uint *)unaff_r7[0x2b];
    pcVar11 = (code *)unaff_r7[0x2c];
    uVar12 = unaff_r7[0x2d];
    unaff_r7[unaff_r7[2] * 2 + 0xc] = unaff_r7[unaff_r7[2] * 2 + 0xc] | 8;
LAB_0c1ad80c:
    unaff_r7[0xc] = unaff_r7[0xc] | unaff_r7[9];
    if (pcVar11 != (code *)0x0) goto LAB_0c1ad9a6;
    iVar3 = unaff_r7[2];
    uVar8 = *puVar10 | unaff_r7[iVar3 * 2 + 0xc];
    *puVar10 = uVar8;
    if (iVar3 != 0) {
      uVar8 = uVar8 | unaff_r7[(iVar3 + -1) * 2 + 0xc];
      unaff_r7[10] = unaff_r7[(iVar3 + -1) * 2 + 0xc];
      *puVar10 = uVar8;
      if (iVar3 + -1 != 0) {
        iVar3 = unaff_r7[2];
        uVar8 = uVar8 | unaff_r7[(iVar3 + -2) * 2 + 0xc];
        *puVar10 = uVar8;
        if (iVar3 + -2 != 0) {
          iVar3 = unaff_r7[2];
          uVar8 = uVar8 | unaff_r7[(iVar3 + -3) * 2 + 0xc];
          unaff_r7[10] = unaff_r7[(iVar3 + -3) * 2 + 0xc];
          *puVar10 = uVar8;
          if (iVar3 + -3 != 0) {
            iVar3 = unaff_r7[2];
            uVar8 = uVar8 | unaff_r7[(iVar3 + -4) * 2 + 0xc];
            *puVar10 = uVar8;
            if (iVar3 + -4 != 0) {
              iVar3 = unaff_r7[2];
              uVar8 = uVar8 | unaff_r7[(iVar3 + -5) * 2 + 0xc];
              unaff_r7[10] = unaff_r7[(iVar3 + -5) * 2 + 0xc];
              *puVar10 = uVar8;
              if (iVar3 + -5 != 0) {
                iVar3 = unaff_r7[2];
                uVar8 = uVar8 | unaff_r7[(iVar3 + -6) * 2 + 0xc];
                *puVar10 = uVar8;
                if (iVar3 + -6 != 0) {
                  iVar3 = unaff_r7[2];
                  uVar8 = uVar8 | unaff_r7[(iVar3 + -7) * 2 + 0xc];
                  unaff_r7[10] = unaff_r7[(iVar3 + -7) * 2 + 0xc];
                  *puVar10 = uVar8;
                  if (iVar3 + -7 != 0) {
                    iVar3 = unaff_r7[2];
                    uVar8 = uVar8 | unaff_r7[(iVar3 + -8) * 2 + 0xc];
                    *puVar10 = uVar8;
                    if (iVar3 + -8 != 0) {
                      uVar8 = unaff_r7[0xc] | uVar8;
                      *puVar10 = uVar8;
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


