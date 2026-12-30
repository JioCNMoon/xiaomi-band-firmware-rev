// FUN_0c15fa4e @ 0xc15fa4e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c15fa4e(int *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  iVar1 = FUN_0c15f85c();
  if (iVar1 == 0) {
    *param_1 = 0x86;
    return param_1;
  }
  uVar7 = 0;
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  if ((uVar7 != 0) || (iVar2 = FUN_0c145f60(), iVar2 != 0)) {
    FUN_0c130d20(3,_coordinateType,0x2ccd3bc8);
    FUN_0c15f7a4();
    *param_1 = -6;
    param_1[1] = 0;
    return param_1;
  }
  psVar6 = *(short **)(iVar1 + 0xc);
  uVar9 = *(undefined4 *)(iVar1 + 0x10);
  FUN_0c129b1c(uVar9);
  uVar3 = func_0x0c4c8818();
  if (0xffff < param_2) {
    func_0x0c4c8bb0();
    FUN_0c144f08(uVar9);
    iVar1 = 0x86;
    uVar7 = 0;
LAB_0c15fac4:
    *param_1 = iVar1;
    param_1[1] = uVar7;
    return param_1;
  }
  uVar7 = (uint)*(ushort *)(iVar1 + 0x14);
  if (param_2 == 0) {
    if (uVar7 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
      func_0x0c4c8bb0();
      if (0 < *psVar6) {
        if (iRam20100770 == iVar1) {
          FUN_0c130d20(1,_batteryInfo,0x2ccd3bbb,iVar1,(int)*psVar6);
        }
        callback(psVar6);
        if (iRam20100770 == iVar1) {
          FUN_0c130d20(1,_gpsInfo,0x2ccd3bbb,iVar1,(int)*psVar6);
        }
      }
      FUN_0c144f08(uVar9);
      iVar1 = 8;
      goto LAB_0c15fac4;
    }
    uVar5 = 0xffff;
  }
  else {
    uVar5 = (ushort)param_2;
    if ((param_2 & uVar7) == (param_2 & 0xffff)) {
      *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & ~uVar5;
      func_0x0c4c8bb0();
      if (0 < *psVar6) {
        if (iRam20100770 == iVar1) {
          FUN_0c130d20(1,_batteryInfo,0x2ccd3bbb,iVar1,(int)*psVar6);
        }
        callback(psVar6);
        if (iRam20100770 == iVar1) {
          FUN_0c130d20(1,_gpsInfo,0x2ccd3bbb,iVar1,(int)*psVar6);
        }
      }
      FUN_0c144f08(uVar9);
      *param_1 = 8;
      goto LAB_0c15fb38;
    }
  }
  *(ushort *)(iVar1 + 0x16) = uVar5;
  func_0x0c4c8bb0(uVar3);
  if (param_3 == 0xffffffff) {
    iVar2 = KZp(psVar6,uVar9);
  }
  else {
    FUN_0c141fe0(0,&uStack_38);
    uStack_48 = param_3 / 1000 + uStack_38;
    iStack_44 = iStack_34 + (uint)CARRY4(param_3 / 1000,uStack_38);
    iStack_40 = (param_3 % 1000) * 1000000 + iStack_30;
    if (999999999 < iStack_40) {
      bVar10 = 0xfffffffe < uStack_48;
      uStack_48 = uStack_48 + 1;
      iStack_40 = iStack_40 + -1000000000;
      iStack_44 = iStack_44 + (uint)bVar10;
    }
    iVar2 = FUN_0c1299e4(psVar6,uVar9,&uStack_48);
  }
  uVar3 = func_0x0c4c8818();
  if (iVar2 == 0) {
    if (param_2 == 0) {
      param_2 = (uint)*(ushort *)(iVar1 + 0x16);
    }
    iVar8 = 8;
  }
  else {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cccb4f1,0x2ccd3bc8,iVar2,*puVar4);
    iVar8 = 0;
    if (iVar2 == 0x6e) {
      if (param_3 != 0) {
        param_3 = 1;
      }
      iVar8 = param_3 << 6;
    }
    param_2 = 0;
  }
  *(undefined2 *)(iVar1 + 0x16) = 0;
  func_0x0c4c8bb0(uVar3);
  FUN_0c144f08(uVar9);
  *param_1 = iVar8;
LAB_0c15fb38:
  param_1[1] = param_2;
  return param_1;
}


