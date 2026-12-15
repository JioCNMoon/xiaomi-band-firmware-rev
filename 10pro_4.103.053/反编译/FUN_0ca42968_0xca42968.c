// FUN_0ca42968 @ 0xca42968  (thumb)

int FUN_0ca42968(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *extraout_r1;
  int iVar3;
  int extraout_r1_00;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  byte bVar6;
  uint uVar7;
  int in_r12;
  int iVar9;
  int iVar10;
  undefined4 uVar8;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 == 0) {
    unaff_r4 = param_1;
    if (5 < bRam200b9214) goto LAB_0ca429ca;
    do {
      if (param_1 == (int *)0x0) goto LAB_0ca429e6;
      do {
        if ((param_1[1] & 4U) != 0) goto LAB_0ca429f0;
        while (iVar5 = *param_1, 0 < iVar5) {
          iVar2 = *param_1;
          if (iVar2 == iVar5) {
            bVar1 = (bool)hasExclusiveAccess(param_1);
            in_r12 = 1;
            if (bVar1) {
              in_r12 = 0;
              *param_1 = iVar5 + -1;
            }
          }
          if (iVar2 == iVar5 && in_r12 == 0) {
            return 0;
          }
        }
        iVar5 = FUN_0ca67df0(param_1,param_2,param_3);
        if (iVar5 != -4) {
          return iVar5;
        }
        uVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar4 = getCurrentExceptionNumber();
          uVar4 = uVar4 & 0x1f;
        }
        if (uVar4 != 0) goto LAB_0ca429dc;
      } while (bRam200b9214 < 6);
LAB_0ca429ca:
      iVar5 = FUN_0ca6711c();
    } while (iVar5 == 0);
    FUN_0ca3dfe4(0x2ccfc9ac,0x40,0);
  }
LAB_0ca429dc:
  FUN_0ca3dfe4(0x2ccfc9ac,0x3f,0);
LAB_0ca429e6:
  FUN_0ca3dfe4(0x2ccfc9ac,0x43,unaff_r4);
LAB_0ca429f0:
  iVar10 = 0xca429fb;
  FUN_0ca3dfe4(0x2ccfc9ac,0x44,0);
  iVar5 = *extraout_r1;
  iVar2 = extraout_r1[1];
  uVar7 = extraout_r1[2];
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 == 0) {
    unaff_r4 = (int *)0xb;
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    iVar3 = 0;
    if (uVar7 != 0) goto LAB_0ca42a72;
    if (5 < bRam200b9214) goto LAB_0ca42a7c;
  }
  else {
    uVar8 = FUN_0ca3dfe4(0x2ccfc9ac,0xdc,0);
    FUN_0ca3dfe4(0x2ccfc9ac,0xdf,uVar8);
    iVar3 = extraout_r1_00;
LAB_0ca42a72:
    FUN_0ca3dfe4(0x2ccfc9ac,0x3f);
    iVar5 = iVar3;
LAB_0ca42a7c:
    iVar10 = 0xca42a85;
    iVar3 = FUN_0ca6711c();
    if (iVar3 != 0) {
      FUN_0ca3dfe4(0x2ccfc9ac,0x40,uVar7);
      goto LAB_0ca42a96;
    }
  }
  if ((unaff_r4[1] & 4U) == 0) {
    do {
      iVar3 = *unaff_r4;
      if (iVar3 < 1) {
        if (iVar5 == 0 && iVar2 == 0) {
          return -0x6e;
        }
        if (unaff_r4 != (int *)0x0) {
          uVar4 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar4 = getCurrentExceptionNumber();
            uVar4 = uVar4 & 0x1f;
          }
          if (uVar4 == 0) {
            if (iVar5 == 0 && iVar2 == 0) {
              return -0x16;
            }
            bVar6 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar8 = getBasePriority();
              bVar6 = (byte)uVar8;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar2 = iRam200b8060 + 0x58;
            FUN_0ca6bff0(iVar2);
            iVar5 = FUN_0ca67ca8(unaff_r4);
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar6);
            }
            FUN_0ca6c034(iVar2);
            return iVar5;
          }
        }
        FUN_0ca3dfe4(0x2ccff39c,0x4d,0);
        return -0x16;
      }
      iVar9 = *unaff_r4;
      if (iVar9 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(unaff_r4);
        iVar10 = 1;
        if (bVar1) {
          iVar10 = 0;
          *unaff_r4 = iVar3 + -1;
        }
      }
    } while (iVar9 != iVar3 || iVar10 != 0);
    return 0;
  }
LAB_0ca42a96:
  FUN_0ca3dfe4(0x2ccfc9ac,0x44,0);
  return -0x6e;
}


