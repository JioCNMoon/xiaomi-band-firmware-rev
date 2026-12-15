// FUN_0ca428d8 @ 0xca428d8  (thumb)

int FUN_0ca428d8(int *param_1,int param_2,uint *param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *extraout_r1;
  int *extraout_r1_00;
  int iVar4;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  int *unaff_r4;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int in_r12;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uVar10;
  
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if (uVar8 == 0) {
    unaff_r4 = param_1;
    if ((5 < bRam200b9214) && (iVar9 = FUN_0ca6711c(), iVar9 != 0)) {
      FUN_0ca3dfe4(0x2ccfc9ac,0x40,0);
      goto LAB_0ca42940;
    }
    if (param_1 == (int *)0x0) goto LAB_0ca4294a;
    if (-1 < param_1[1] << 0x1d) {
      do {
        iVar9 = iRam200b8060;
        iVar5 = *param_1;
        if (iVar5 < 1) {
          if ((param_1 == (int *)0x0) || (param_3 == (uint *)0x0)) {
            FUN_0ca3dfe4(0x2ccff370,0x37,0);
          }
          else {
            uVar8 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar8 = getCurrentExceptionNumber();
              uVar8 = uVar8 & 0x1f;
            }
            if (uVar8 == 0) {
              if (999999999 < param_3[2]) {
                return -0x16;
              }
              bVar7 = 0;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                uVar10 = getBasePriority();
                bVar7 = (byte)uVar10;
              }
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(0x80);
              }
              if (param_2 == 1) {
                FUN_0ca61b78(param_3,&piStack_30,param_3[2],0x80);
                FUN_0ca6bed0(iVar9 + 0x58,extraout_r1_02,piStack_30,uStack_2c,&UNK_0ca67fd1,iVar9);
              }
              else {
                uVar8 = param_3[2];
                uVar11 = ((int)uVar8 >> 0x1f) + (uint)(0xfffe7960 < uVar8);
                lVar2 = (ulonglong)(uVar8 + 99999) * 0x1b478423;
                lVar3 = (ulonglong)uVar11 * 0x1b478423 +
                        (ulonglong)
                        ((int)((ulonglong)lVar2 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar2) +
                        0xa7c5ac47);
                lVar2 = (ulonglong)(uVar8 + 99999) * 0xa7c5ac47;
                uVar13 = (uint)((ulonglong)lVar3 >> 0x20);
                uVar8 = uVar13 + (int)((ulonglong)lVar2 >> 0x20) +
                                 (uint)CARRY4((uint)lVar2,(uint)lVar3);
                uVar12 = *param_3;
                uVar16 = param_3[1];
                lVar2 = (ulonglong)uVar11 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar8 < uVar13,uVar8);
                uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
                uVar8 = (uint)lVar2 >> 0x10 | uVar11 * 0x10000;
                FUN_0ca6bed0(iRam200b8060 + 0x58,uVar8,uVar12 * 10000 + uVar8,
                             ((uVar16 + (((((uVar16 + (uVar16 << 2 | uVar12 >> 0x1e) +
                                                      (uint)CARRY4(uVar12 * 4,uVar12)) * 8 |
                                           uVar12 * 5 >> 0x1d) - uVar16) -
                                         (uint)(uVar12 * 0x28 < uVar12)) * 0x10 |
                                        uVar12 * 0x27 >> 0x1c) + (uint)CARRY4(uVar12 * 0x270,uVar12)
                              ) * 0x10 | uVar12 * 0x271 >> 0x1c) +
                             (uVar11 >> 0x10) + (uint)CARRY4(uVar12 * 10000,uVar8),&UNK_0ca67fd1,
                             iRam200b8060);
              }
              iVar5 = FUN_0ca67ca8(param_1);
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority((uint)bVar7);
              }
              FUN_0ca6c034(iVar9 + 0x58);
              return iVar5;
            }
          }
          FUN_0ca3dfe4(0x2ccff370,0x38,0);
          return -0x16;
        }
        iVar9 = *param_1;
        if (iVar9 == iVar5) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          in_r12 = 1;
          if (bVar1) {
            in_r12 = 0;
            *param_1 = iVar5 + -1;
          }
        }
      } while (iVar9 != iVar5 || in_r12 != 0);
      return 0;
    }
  }
  else {
LAB_0ca42940:
    FUN_0ca3dfe4(0x2ccfc9ac,0x3f,0);
LAB_0ca4294a:
    FUN_0ca3dfe4(0x2ccfc9ac,0x43,unaff_r4);
  }
  FUN_0ca3dfe4(0x2ccfc9ac,0x44);
  uVar10 = *extraout_r1;
  uStack_2c = extraout_r1[2];
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  piVar6 = unaff_r4;
  piStack_30 = unaff_r4;
  if (uVar8 == 0) {
    piVar6 = (int *)0xb;
    if (5 < bRam200b9214) goto LAB_0ca429ca;
    do {
      do {
        if ((uRam0000000f & 4) != 0) goto LAB_0ca429f0;
        while (0 < iRam0000000b) {
          bVar1 = (bool)hasExclusiveAccess(0xb);
          if (bVar1) {
            iRam0000000b = iRam0000000b + -1;
            return 0;
          }
        }
        iVar9 = FUN_0ca67df0(0xb,extraout_r1 + 4,uVar10);
        if (iVar9 != -4) {
          return iVar9;
        }
        uVar8 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar8 = getCurrentExceptionNumber();
          uVar8 = uVar8 & 0x1f;
        }
        if (uVar8 != 0) goto LAB_0ca429dc;
      } while (bRam200b9214 < 6);
LAB_0ca429ca:
      iVar9 = FUN_0ca6711c();
    } while (iVar9 == 0);
    FUN_0ca3dfe4(0x2ccfc9ac,0x40,0);
  }
LAB_0ca429dc:
  FUN_0ca3dfe4(0x2ccfc9ac,0x3f,0);
  FUN_0ca3dfe4(0x2ccfc9ac,0x43,piVar6);
LAB_0ca429f0:
  iVar15 = 0xca429fb;
  FUN_0ca3dfe4(0x2ccfc9ac,0x44,0);
  iVar9 = *extraout_r1_00;
  iVar5 = extraout_r1_00[1];
  uVar11 = extraout_r1_00[2];
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if (uVar8 == 0) {
    piVar6 = (int *)0xb;
    uVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar11 = getCurrentExceptionNumber();
      uVar11 = uVar11 & 0x1f;
    }
    iVar4 = 0;
    if (uVar11 != 0) goto LAB_0ca42a72;
    if (5 < bRam200b9214) goto LAB_0ca42a7c;
  }
  else {
    uVar10 = FUN_0ca3dfe4(0x2ccfc9ac,0xdc,0);
    FUN_0ca3dfe4(0x2ccfc9ac,0xdf,uVar10);
    iVar4 = extraout_r1_01;
LAB_0ca42a72:
    FUN_0ca3dfe4(0x2ccfc9ac,0x3f);
    iVar9 = iVar4;
LAB_0ca42a7c:
    iVar15 = 0xca42a85;
    iVar4 = FUN_0ca6711c();
    if (iVar4 != 0) {
      FUN_0ca3dfe4(0x2ccfc9ac,0x40,uVar11);
      goto LAB_0ca42a96;
    }
  }
  if ((piVar6[1] & 4U) == 0) {
    do {
      iVar4 = *piVar6;
      if (iVar4 < 1) {
        if (iVar9 == 0 && iVar5 == 0) {
          return -0x6e;
        }
        if (piVar6 != (int *)0x0) {
          uVar8 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar8 = getCurrentExceptionNumber();
            uVar8 = uVar8 & 0x1f;
          }
          if (uVar8 == 0) {
            if (iVar9 == 0 && iVar5 == 0) {
              return -0x16;
            }
            bVar7 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar10 = getBasePriority();
              bVar7 = (byte)uVar10;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar5 = iRam200b8060 + 0x58;
            FUN_0ca6bff0(iVar5);
            iVar9 = FUN_0ca67ca8(piVar6);
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar7);
            }
            FUN_0ca6c034(iVar5);
            return iVar9;
          }
        }
        FUN_0ca3dfe4(0x2ccff39c,0x4d,0);
        return -0x16;
      }
      iVar14 = *piVar6;
      if (iVar14 == iVar4) {
        bVar1 = (bool)hasExclusiveAccess(piVar6);
        iVar15 = 1;
        if (bVar1) {
          iVar15 = 0;
          *piVar6 = iVar4 + -1;
        }
      }
    } while (iVar14 != iVar4 || iVar15 != 0);
    return 0;
  }
LAB_0ca42a96:
  FUN_0ca3dfe4(0x2ccfc9ac,0x44,0);
  return -0x6e;
}


