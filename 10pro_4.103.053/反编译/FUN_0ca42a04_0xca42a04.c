// FUN_0ca42a04 @ 0xca42a04  (thumb)

undefined4 FUN_0ca42a04(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int *unaff_r4;
  byte bVar4;
  uint unaff_r5;
  int iVar6;
  int in_lr;
  undefined4 uVar5;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    unaff_r4 = param_1;
    if (param_1 == (int *)0x0) goto LAB_0ca42a68;
    unaff_r5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getCurrentExceptionNumber();
      unaff_r5 = uVar2 & 0x1f;
    }
    iVar3 = 0;
    if (unaff_r5 != 0) goto LAB_0ca42a72;
    if (5 < bRam200b9214) goto LAB_0ca42a7c;
  }
  else {
    param_1 = (int *)FUN_0ca3dfe4(0x2ccfc9ac,0xdc,0);
LAB_0ca42a68:
    FUN_0ca3dfe4(0x2ccfc9ac,0xdf,param_1);
    iVar3 = extraout_r1;
LAB_0ca42a72:
    FUN_0ca3dfe4(0x2ccfc9ac,0x3f);
    param_3 = iVar3;
LAB_0ca42a7c:
    in_lr = 0xca42a85;
    iVar3 = FUN_0ca6711c();
    if (iVar3 != 0) {
      FUN_0ca3dfe4(0x2ccfc9ac,0x40,unaff_r5);
      goto LAB_0ca42a96;
    }
  }
  if ((unaff_r4[1] & 4U) == 0) {
    do {
      iVar3 = *unaff_r4;
      if (iVar3 < 1) {
        if (param_3 == 0 && param_4 == 0) {
          return 0xffffff92;
        }
        if (unaff_r4 != (int *)0x0) {
          uVar2 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar2 = getCurrentExceptionNumber();
            uVar2 = uVar2 & 0x1f;
          }
          if (uVar2 == 0) {
            if (param_3 == 0 && param_4 == 0) {
              return 0xffffffea;
            }
            bVar4 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar5 = getBasePriority();
              bVar4 = (byte)uVar5;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar3 = iRam200b8060 + 0x58;
            FUN_0ca6bff0(iVar3);
            uVar5 = FUN_0ca67ca8(unaff_r4);
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar4);
            }
            FUN_0ca6c034(iVar3);
            return uVar5;
          }
        }
        FUN_0ca3dfe4(0x2ccff39c,0x4d,0);
        return 0xffffffea;
      }
      iVar6 = *unaff_r4;
      if (iVar6 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(unaff_r4);
        in_lr = 1;
        if (bVar1) {
          in_lr = 0;
          *unaff_r4 = iVar3 + -1;
        }
      }
    } while (iVar6 != iVar3 || in_lr != 0);
    return 0;
  }
LAB_0ca42a96:
  FUN_0ca3dfe4(0x2ccfc9ac,0x44,0);
  return 0xffffff92;
}


