// FUN_0ca42614 @ 0xca42614  (thumb)

int FUN_0ca42614(uint *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r6;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  int *piVar10;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(param_2,param_1);
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  uVar5 = *param_1 & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (uVar7 == uVar5) goto LAB_0ca42640;
  uVar4 = 0;
  bVar9 = (bool)isCurrentModePrivileged();
  if (bVar9) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 == 0) {
    uVar5 = (uint)bRam200b9214;
    unaff_r6 = param_2;
    if (5 < uVar5) goto LAB_0ca426f6;
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x3f);
LAB_0ca426f6:
    uVar11 = FUN_0ca6711c();
    if ((int)uVar11 != 0) {
      FUN_0ca3dfe4(0x2ccfc984,0x40);
      goto LAB_0ca4270a;
    }
  }
  if ((param_1[1] & 4) != 0) {
    do {
      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
      iVar2 = (int)uVar11;
      if (*param_1 != 0x7fffffff) {
        if (param_3 == 0) goto LAB_0ca426c0;
        do {
          iVar2 = FUN_0ca67df0(param_1,unaff_r6,param_3);
          if (-1 < iVar2) goto LAB_0ca42642;
        } while ((iVar2 == -4) || (iVar2 == -0x7d));
        return iVar2;
      }
      uVar7 = *param_1;
      if (uVar7 == 0x7fffffff) {
        bVar9 = (bool)hasExclusiveAccess(param_1);
        iVar2 = 1;
        if (bVar9) {
          iVar2 = 0;
          *param_1 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      uVar11 = CONCAT44(uVar7,iVar2);
    } while (uVar7 != 0x7fffffff || iVar2 != 0);
LAB_0ca42640:
    iVar2 = 0;
LAB_0ca42642:
    do {
      if (param_1[4] != 0xffffffff) {
        param_1[4] = param_1[4] + 1;
        return iVar2;
      }
      FUN_0ca3dfe4(0x2ccfc984,0x203,0);
      iVar3 = extraout_r1;
LAB_0ca426c0:
      while( true ) {
        uVar7 = *param_1;
        if (uVar7 == 0x7fffffff) {
          bVar9 = (bool)hasExclusiveAccess(param_1);
          iVar3 = 1;
          if (bVar9) {
            iVar3 = 0;
            *param_1 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if (uVar7 == 0x7fffffff && iVar3 == 0) goto LAB_0ca42640;
        uVar11 = FUN_0ca67ca8(param_1);
        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
        iVar2 = (int)uVar11;
        if (-1 < iVar2) break;
        if ((iVar2 != -4) && (iVar2 != -0x7d)) {
          return iVar2;
        }
      }
    } while( true );
  }
LAB_0ca4270a:
  uVar8 = 0xca42713;
  FUN_0ca3dfe4(0x2ccfc984,0x44);
  uVar6 = *(undefined4 *)(extraout_r1_00 + 4);
  *(undefined2 *)((int)param_1 + 2) = 0xb;
  uVar4 = uRam0000000b & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) {
    param_1 = (uint *)0xb;
    if (iRam0000001b != 0) {
      iRam0000001b = iRam0000001b + -1;
      if (iRam0000001b == 0) {
        ExclusiveAccess(0xb);
        bVar9 = uRam0000000b == (uRam0000000b & 0x7fffffff);
        if (bVar9) {
          uRam0000000b = 0x7fffffff;
          uVar7 = 0;
        }
        if (!bVar9 || uVar7 != 0) {
          iVar3 = FUN_0ca67ffc();
          if (-1 < iVar3) {
            return iVar3;
          }
          iRam0000001b = iRam0000001b + 1;
          return iVar3;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar4,uVar5,param_1,uVar6,uVar8);
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)param_1 + 2) = uVar1;
  piVar10 = (int *)(extraout_r1_01 + 8);
  *piVar10 = 0;
  uVar7 = uRam0000000b & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar5 == uVar7) {
    *piVar10 = iRam0000001b;
    iRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar9 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar9) {
      uRam0000000b = 0x7fffffff;
      uVar5 = 0;
    }
    if (!bVar9 || uVar5 != 0) {
      iVar3 = FUN_0ca67ffc();
      if (-1 < iVar3) {
        return iVar3;
      }
      iRam0000001b = *piVar10;
      return iVar3;
    }
  }
  return 0;
}


