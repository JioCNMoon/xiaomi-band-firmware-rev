// FUN_0c1ad638 @ 0xc1ad638  (thumb)

int FUN_0c1ad638(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int unaff_r5;
  code *pcVar12;
  undefined4 *unaff_r7;
  undefined4 uVar13;
  undefined4 *puVar14;
  
code_r0x0c1ad638:
  iVar8 = unaff_r5;
  if ((param_4 & param_3) == 0) goto LAB_0c1ad9f4;
LAB_0c1ad63e:
  if ((*(char *)(iVar8 + 0x149) == '\0') ||
     ((1 << (uint)(byte)(*(char *)(iVar8 + 0x149) - 1) & *(uint *)(unaff_r7[3] + 4)) == 0)) {
    *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x8000;
  }
  if ((unaff_r7[7] == 1) && (iVar9 = FUN_0c1aca74(iVar8 + 0x50,iVar8 + 0x70), iVar9 == 0)) {
    iVar9 = unaff_r7[1];
    if (iVar9 != 0) {
      iVar7 = *(int *)(iVar8 + 8);
      do {
        if ((iVar7 == *(int *)(iVar9 + 8)) &&
           (iVar6 = FUN_0c130b48(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar9 + 0xc),iVar7),
           iVar6 == 0)) {
          uVar4 = unaff_r7[0xc];
          uVar13 = unaff_r7[0x2d];
          unaff_r7[0xc] = uVar4 | unaff_r7[9];
          puVar11 = (uint *)unaff_r7[0x2b];
          pcVar12 = (code *)unaff_r7[0x2c];
          if (pcVar12 != (code *)0x0) goto LAB_0c1ad9a6;
          uVar4 = *puVar11 | uVar4 | unaff_r7[9];
          *puVar11 = uVar4;
          goto LAB_0c1ad8f6;
        }
        iVar9 = *(int *)(iVar9 + 0x150);
      } while (iVar9 != 0);
      iVar9 = unaff_r7[1];
LAB_0c1ad674:
      iVar6 = unaff_r7[6];
      iVar10 = unaff_r7[7];
      iVar7 = 0;
      bVar2 = false;
LAB_0c1ad67c:
      iVar3 = FUN_0c1aca74(iVar8 + 0x50,iVar9 + 0x70);
      if (iVar3 == 0) {
        if (2 < *(int *)(iVar9 + 0x1c)) {
          if (*(int *)(iVar9 + 0x11c) == 0) goto LAB_0c1ad746;
          if (-1 < *(int *)(iVar9 + 0x118) << 0x1d) goto LAB_0c1ad692;
          if (-1 < (int)(*(uint *)(iVar9 + 0x124) << 0x1d)) goto LAB_0c1ad746;
          if ((*(uint *)(iVar9 + 0x124) & 0x8001) == 0) goto LAB_0c1ad692;
          iVar9 = *(int *)(iVar9 + 0x150);
          unaff_r5 = iVar7;
          bVar1 = bVar2;
          goto joined_r0x0c1ad94a;
        }
LAB_0c1ad692:
        if ((0 < (int)*(uint *)(iVar9 + 0x120)) &&
           (*(uint *)(iVar9 + 0x120) < (uint)(iVar10 - iVar6))) goto LAB_0c1ad746;
        iVar3 = FUN_0c1acd7c(iVar8,iVar9);
        bVar1 = iVar3 == 0;
        if (iVar3 == 0) {
          iVar3 = FUN_0c1aba28(iVar9 + 0xa8);
          if ((iVar3 == 0) && (iVar3 = FUN_0c1abaa4(iVar9 + 0x90), unaff_r5 = iVar9, iVar3 == 0))
          goto LAB_0c1ad6ca;
          if (iVar7 == 0) {
            iVar7 = iVar9;
            bVar2 = bVar1;
          }
        }
      }
LAB_0c1ad746:
      iVar9 = *(int *)(iVar9 + 0x150);
      unaff_r5 = iVar7;
      bVar1 = bVar2;
joined_r0x0c1ad94a:
      iVar7 = unaff_r5;
      bVar2 = bVar1;
      if (iVar9 == 0) goto LAB_0c1ad74e;
      goto LAB_0c1ad67c;
    }
  }
  else {
    iVar9 = unaff_r7[1];
    if (iVar9 != 0) goto LAB_0c1ad674;
  }
  goto LAB_0c1ad756;
code_r0x0c1ad62c:
  param_4 = 1 << (uint)(byte)(*(char *)(unaff_r5 + 0x148) - 1);
  param_3 = *(uint *)unaff_r7[3];
  goto code_r0x0c1ad638;
LAB_0c1ad74e:
  if (unaff_r5 != 0) {
LAB_0c1ad6ca:
    unaff_r7[5] = 1;
LAB_0c1ad6ce:
    if (unaff_r7[7] != 1) {
      iVar9 = FUN_0c1aca74(iVar8 + 0x50,iVar8 + 0x70);
      if (iVar9 == 0) {
        unaff_r7[6] = unaff_r7[6] + 1;
      }
      if ((unaff_r7[5] == 0) && (8 < (uint)unaff_r7[7])) {
        puVar11 = (uint *)unaff_r7[0x2b];
        goto LAB_0c1ada0e;
      }
    }
    if (!bVar1) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 8;
    }
    iVar9 = DN0h(unaff_r7[3],unaff_r5 + 0xcc);
    if (iVar9 != 0) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x10000;
    }
    uVar4 = FUN_0c1acde0(iVar8,unaff_r5,*unaff_r7,unaff_r7[3]);
    iVar9 = unaff_r7[4];
    unaff_r7[2] = unaff_r7[7];
    *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) | uVar4;
    unaff_r7[4] = (int *)(iVar9 + 8);
    *(undefined4 *)(iVar9 + 0xc) = 0;
    iVar8 = unaff_r7[2];
    *(int *)(iVar9 + 8) = unaff_r5;
    unaff_r7[7] = iVar8 + 1;
    iVar8 = FUN_0c1aba28(unaff_r5 + 0xa8);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar9 + 0xc) = 1;
    }
    iVar8 = FUN_0c1abaa4(unaff_r5 + 0x90);
    if (iVar8 != 0) {
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x200;
    }
    if (unaff_r7[5] == 0) {
      if (*(char *)(unaff_r5 + 0x148) != '\0') goto code_r0x0c1ad62c;
LAB_0c1ad9f4:
      *(uint *)(unaff_r7[4] + 4) = *(uint *)(unaff_r7[4] + 4) | 0x4000;
      iVar8 = unaff_r5;
      goto LAB_0c1ad63e;
    }
    uVar13 = unaff_r7[0x2d];
    puVar11 = (uint *)unaff_r7[0x2b];
    pcVar12 = (code *)unaff_r7[0x2c];
    goto LAB_0c1ad80c;
  }
LAB_0c1ad756:
  unaff_r5 = *(int *)(iVar8 + 0x150);
  if (unaff_r5 != 0) {
    iVar7 = unaff_r7[6];
    iVar6 = unaff_r7[7];
    bVar2 = false;
    iVar9 = 0;
    do {
      iVar10 = FUN_0c1aca74(iVar8 + 0x50,unaff_r5 + 0x70);
      if ((((iVar10 == 0) && (*(int *)(unaff_r5 + 0x11c) != 0)) &&
          ((-1 < *(int *)(unaff_r5 + 0x118) << 0x1d ||
           (((int)(*(uint *)(unaff_r5 + 0x124) << 0x1d) < 0 &&
            ((*(uint *)(unaff_r5 + 0x124) & 0x8001) == 0)))))) &&
         (((int)*(uint *)(unaff_r5 + 0x120) < 1 ||
          ((uint)(iVar6 - iVar7) <= *(uint *)(unaff_r5 + 0x120))))) {
        iVar10 = FUN_0c1acd7c(iVar8,unaff_r5);
        bVar1 = iVar10 == 0;
        iVar10 = FUN_0c1aba28(unaff_r5 + 0xa8);
        if ((iVar10 == 0) && (iVar10 = FUN_0c1abaa4(unaff_r5 + 0x90), iVar10 == 0)) {
          if (unaff_r5 != 0) goto LAB_0c1ad6ce;
          break;
        }
        if (iVar9 == 0) {
          iVar9 = unaff_r5;
          bVar2 = bVar1;
        }
      }
      unaff_r5 = *(int *)(unaff_r5 + 0x150);
    } while (unaff_r5 != 0);
    bVar1 = bVar2;
    unaff_r5 = iVar9;
    if (unaff_r5 != 0) goto LAB_0c1ad6ce;
  }
  puVar11 = (uint *)unaff_r7[0x2b];
  pcVar12 = (code *)unaff_r7[0x2c];
  uVar13 = unaff_r7[0x2d];
  unaff_r7[unaff_r7[2] * 2 + 0xc] = unaff_r7[unaff_r7[2] * 2 + 0xc] | 8;
LAB_0c1ad80c:
  unaff_r7[0xc] = unaff_r7[0xc] | unaff_r7[9];
  if (pcVar12 == (code *)0x0) {
    iVar8 = unaff_r7[2];
    uVar4 = *puVar11 | unaff_r7[iVar8 * 2 + 0xc];
    *puVar11 = uVar4;
    if (iVar8 != 0) {
      uVar4 = uVar4 | unaff_r7[(iVar8 + -1) * 2 + 0xc];
      unaff_r7[10] = unaff_r7[(iVar8 + -1) * 2 + 0xc];
      *puVar11 = uVar4;
      if (iVar8 + -1 != 0) {
        iVar8 = unaff_r7[2];
        uVar4 = uVar4 | unaff_r7[(iVar8 + -2) * 2 + 0xc];
        *puVar11 = uVar4;
        if (iVar8 + -2 != 0) {
          iVar8 = unaff_r7[2];
          uVar4 = uVar4 | unaff_r7[(iVar8 + -3) * 2 + 0xc];
          unaff_r7[10] = unaff_r7[(iVar8 + -3) * 2 + 0xc];
          *puVar11 = uVar4;
          if (iVar8 + -3 != 0) {
            iVar8 = unaff_r7[2];
            uVar4 = uVar4 | unaff_r7[(iVar8 + -4) * 2 + 0xc];
            *puVar11 = uVar4;
            if (iVar8 + -4 != 0) {
              iVar8 = unaff_r7[2];
              uVar4 = uVar4 | unaff_r7[(iVar8 + -5) * 2 + 0xc];
              unaff_r7[10] = unaff_r7[(iVar8 + -5) * 2 + 0xc];
              *puVar11 = uVar4;
              if (iVar8 + -5 != 0) {
                iVar8 = unaff_r7[2];
                uVar4 = uVar4 | unaff_r7[(iVar8 + -6) * 2 + 0xc];
                *puVar11 = uVar4;
                if (iVar8 + -6 != 0) {
                  iVar8 = unaff_r7[2];
                  uVar4 = uVar4 | unaff_r7[(iVar8 + -7) * 2 + 0xc];
                  unaff_r7[10] = unaff_r7[(iVar8 + -7) * 2 + 0xc];
                  *puVar11 = uVar4;
                  if (iVar8 + -7 != 0) {
                    iVar8 = unaff_r7[2];
                    uVar4 = uVar4 | unaff_r7[(iVar8 + -8) * 2 + 0xc];
                    *puVar11 = uVar4;
                    if (iVar8 + -8 != 0) {
                      uVar4 = unaff_r7[0xc] | uVar4;
                      *puVar11 = uVar4;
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
    iVar8 = unaff_r7[7];
    puVar14 = unaff_r7 + iVar8 * 2 + 0xb;
    do {
      uVar5 = puVar14[-2];
      iVar8 = iVar8 + -1;
      unaff_r7[10] = puVar14[-1];
      iVar9 = (*pcVar12)(uVar13,uVar5,iVar8,unaff_r7 + 10);
      puVar14 = puVar14 + -2;
      if (iVar9 != 0) {
        if (iVar9 == -0x2700) {
LAB_0c1ada0e:
          iVar9 = -0x3000;
        }
        *puVar11 = 0xffffffff;
        return iVar9;
      }
      uVar4 = *puVar11 | unaff_r7[10];
      *puVar11 = uVar4;
    } while (iVar8 != 0);
  }
LAB_0c1ad8f6:
  iVar8 = -0x2700;
  if (uVar4 == 0) {
    iVar8 = 0;
  }
  return iVar8;
}


