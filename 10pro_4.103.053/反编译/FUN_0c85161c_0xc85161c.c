// FUN_0c85161c @ 0xc85161c  (thumb)

void FUN_0c85161c(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  float fVar12;
  uint uStack_38;
  int iStack_34;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  iVar2 = FUN_0ca4803c(param_2 + 1);
  if (iVar2 != 0) {
    iVar3 = 0x93;
    sVar4 = 0xb9;
    iVar10 = 0;
    iVar5 = 0x93;
    sVar1 = (short)iVar2;
    while( true ) {
      iVar5 = iVar5 / 2;
      if (sVar1 == sVar4) break;
      if (sVar1 == sVar4 || sVar1 < sVar4) {
        iVar3 = iVar5 + -1;
        if (iVar3 < iVar10) {
          return;
        }
      }
      else {
        iVar10 = iVar5 + 1;
        if (iVar3 < iVar10) {
          return;
        }
      }
      iVar5 = iVar3 + iVar10;
      sVar4 = *(short *)((iVar5 / 2) * 4 + 0x2cdf0354);
    }
    if ((iVar10 <= iVar3) &&
       (uVar6 = *(ushort *)(iVar5 * 4 + 0x2cdf0356) - 1, uVar9 = uVar6 & 0xffff,
       -1 < (int)(uVar6 * 0x10000))) {
      iVar2 = FUN_0ca4803c(param_2 + 1);
      iVar3 = 0;
      iVar5 = 0x13c;
      do {
        while( true ) {
          iVar8 = iVar3 + (iVar5 - iVar3 >> 1);
          iVar10 = FUN_0ca4803c(iVar8 * 0x30 + 0x2cdf19f9);
          if (iVar2 == iVar10) {
            if (iVar3 <= iVar5) {
              fVar12 = *(float *)(iVar8 * 0x30 + 0x2cdf1a24);
              goto LAB_0c8516d8;
            }
            goto LAB_0c8516d4;
          }
          if (iVar2 <= iVar10) break;
          iVar3 = iVar8 + 1;
          if (iVar5 < iVar3) goto LAB_0c8516d4;
        }
        iVar5 = iVar8 + -1;
      } while (iVar3 <= iVar5);
LAB_0c8516d4:
      fVar12 = 0.0;
LAB_0c8516d8:
      *(float *)(param_1 + 0x2c) = fVar12;
      FUN_0ca4fa14(&uStack_38);
      iVar2 = uVar9 * 200;
      uVar7 = 0x7080 - (int)(fVar12 * 3600.0);
      uVar6 = uStack_38 - uVar7;
      iVar3 = (iStack_34 - ((int)uVar7 >> 0x1f)) - (uint)(uStack_38 < uVar7);
      iVar5 = *(int *)(iVar2 + 0x2cdf05b4);
      bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05b0);
      if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
           (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
         (iVar5 = *(int *)(iVar2 + 0x2cdf05bc) + -1 + (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf05b8)),
         bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05b8) - 0xe10,
         (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
         (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
        iVar2 = uVar9 * 200;
        iVar5 = *(int *)(iVar2 + 0x2cdf05c4);
        bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05c0);
        if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
             (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
           (iVar5 = *(int *)(iVar2 + 0x2cdf05cc) + -1 +
                    (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf05c8)),
           bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05c8) - 0xe10,
           (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
           (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
          iVar2 = uVar9 * 200;
          iVar5 = *(int *)(iVar2 + 0x2cdf05d4);
          bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05d0);
          if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
               (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
             (iVar5 = *(int *)(iVar2 + 0x2cdf05dc) + -1 +
                      (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf05d8)),
             bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05d8) - 0xe10,
             (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
             (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
            iVar2 = uVar9 * 200;
            iVar5 = *(int *)(iVar2 + 0x2cdf05e4);
            bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05e0);
            if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
                 (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
               (iVar5 = *(int *)(iVar2 + 0x2cdf05ec) + -1 +
                        (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf05e8)),
               bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05e8) - 0xe10,
               (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
               (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
              iVar2 = uVar9 * 200;
              iVar5 = *(int *)(iVar2 + 0x2cdf05f4);
              bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05f0);
              if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
                   (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
                 (iVar5 = *(int *)(iVar2 + 0x2cdf05fc) + -1 +
                          (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf05f8)),
                 bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf05f8) - 0xe10,
                 (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
                 (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
                iVar2 = uVar9 * 200;
                iVar5 = *(int *)(iVar2 + 0x2cdf0604);
                bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0600);
                if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
                     (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
                   (iVar5 = *(int *)(iVar2 + 0x2cdf060c) + -1 +
                            (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf0608)),
                   bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0608) - 0xe10,
                   (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
                   (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
                  iVar2 = uVar9 * 200;
                  iVar5 = *(int *)(iVar2 + 0x2cdf0614);
                  bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0610);
                  if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
                       (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
                     (iVar5 = *(int *)(iVar2 + 0x2cdf061c) + -1 +
                              (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf0618)),
                     bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0618) - 0xe10,
                     (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
                     (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
                    iVar2 = uVar9 * 200;
                    iVar5 = *(int *)(iVar2 + 0x2cdf0624);
                    bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0620);
                    if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
                         (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
                       (iVar5 = *(int *)(iVar2 + 0x2cdf062c) + -1 +
                                (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf0628)),
                       bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0628) - 0xe10,
                       (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
                       (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
                      iVar2 = uVar9 * 200;
                      iVar5 = *(int *)(iVar2 + 0x2cdf0634);
                      bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0630);
                      if (((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
                           (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) ||
                         (iVar5 = *(int *)(iVar2 + 0x2cdf063c) + -1 +
                                  (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf0638)),
                         bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0638) - 0xe10,
                         (int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
                         (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11)))) {
                        iVar2 = uVar9 * 200;
                        iVar5 = *(int *)(iVar2 + 0x2cdf0644);
                        bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0640);
                        if ((int)((iVar3 - iVar5) - (uint)bVar11) < 0 !=
                            (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) {
                          return;
                        }
                        iVar5 = *(int *)(iVar2 + 0x2cdf064c) + -1 +
                                (uint)(0xe0f < *(uint *)(iVar2 + 0x2cdf0648));
                        bVar11 = uVar6 < *(uint *)(iVar2 + 0x2cdf0648) - 0xe10;
                        if ((int)((iVar3 - iVar5) - (uint)bVar11) < 0 ==
                            (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar11))) {
                          return;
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
      *(float *)(param_1 + 0x2c) = fVar12 + 1.0;
    }
  }
  return;
}


