// FUN_0c9f8218 @ 0xc9f8218  (thumb)

uint FUN_0c9f8218(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar9;
  uint *puVar10;
  int *unaff_r11;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uVar8;
  
  puVar10 = (uint *)(param_1 + 0x50);
  uVar9 = *puVar10;
  bVar11 = uVar9 == 0x7fffffff;
  uVar7 = param_3;
  if (bVar11) {
    bVar2 = (bool)hasExclusiveAccess(puVar10);
    uVar7 = 1;
    if (bVar2) {
      uVar7 = 0;
      *puVar10 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar11) {
    bVar11 = uVar7 == 0;
  }
  while ((!bVar11 && (uVar9 = FUN_0ca67ca8(puVar10), (int)uVar9 < 0))) {
    if ((uVar9 != 0xfffffffc) && (uVar9 != 0xffffff83)) {
      return uVar9;
    }
    uVar9 = 0x7fffffff;
    bVar11 = *puVar10 == 0x7fffffff;
    if ((bVar11) && (bVar11 = (bool)hasExclusiveAccess(puVar10), bVar11)) {
      *puVar10 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  bVar6 = 0;
  bVar11 = (bool)isCurrentModePrivileged();
  if (bVar11) {
    uVar8 = getBasePriority();
    bVar6 = (byte)uVar8;
  }
  bVar11 = (bool)isCurrentModePrivileged();
  if (bVar11) {
    setBasePriority(0x80);
  }
  iVar4 = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x4c) = iVar4;
  if (iVar4 == 0) goto LAB_0c9f83fa;
  if (iRam200b8060 == 0) goto LAB_0c9f83e2;
  sVar1 = *(short *)(iRam200b8060 + 0x50);
  uVar9 = (int)sVar1;
  if (0x7e < sVar1) goto LAB_0c9f83e2;
  *(short *)(iRam200b8060 + 0x50) = sVar1 + 1;
  uVar7 = 0;
  uStack_2c = 0x80;
  unaff_r11 = (int *)(param_1 + 0x1c);
  uVar9 = (uint)bVar6;
  uStack_30 = param_3;
LAB_0c9f8290:
  if (*(short *)(param_1 + 0x60) == *(short *)(param_1 + 0x62)) goto LAB_0c9f834a;
  iVar4 = *(int *)(param_1 + 0xb0);
  if (*(code **)(iVar4 + 0x2c) != (code *)0x0) {
    (**(code **)(iVar4 + 0x2c))(param_1);
    iVar4 = *(int *)(param_1 + 0xb0);
  }
  (**(code **)(iVar4 + 0x34))(param_1,1);
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      setBasePriority(uVar9);
    }
    if (iRam200b8060 == 0) goto LAB_0c9f83ee;
    sVar1 = *(short *)(iRam200b8060 + 0x50);
    if (sVar1 < 1) goto LAB_0c9f83ee;
    if (sVar1 == 1) goto LAB_0c9f8406;
    *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
    do {
      iVar4 = *unaff_r11;
      uVar9 = *(uint *)(param_1 + 0x20);
      if ((uVar9 & 4) != 0) goto LAB_0c9f8418;
      if (iVar4 < 1) {
LAB_0c9f83d8:
        uVar7 = FUN_0ca67ca8(unaff_r11);
      }
      else {
        iVar3 = *unaff_r11;
        if (iVar3 == iVar4) {
          bVar11 = (bool)hasExclusiveAccess(unaff_r11);
          uVar9 = 1;
          if (bVar11) {
            uVar9 = 0;
            *unaff_r11 = iVar4 + -1;
          }
        }
        uVar7 = 0;
        if (iVar3 != iVar4 || uVar9 != 0) goto LAB_0c9f83d8;
      }
      bVar6 = 0;
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        uVar8 = getBasePriority();
        bVar6 = (byte)uVar8;
      }
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(uStack_2c);
      }
      iVar4 = *(int *)(param_1 + 0x4c) + 1;
      *(int *)(param_1 + 0x4c) = iVar4;
      if (iVar4 != 0) {
        uVar9 = uStack_2c;
        if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
LAB_0c9f83e2:
          FUN_0ca3dfe4(0x2ccf6e50,0x30d,0,uVar9);
        }
        else {
          *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
          (**(code **)(*(int *)(param_1 + 0xb0) + 0x34))(param_1,0);
          uVar9 = (uint)bVar6;
          if (-1 < (int)uVar7) goto LAB_0c9f8290;
LAB_0c9f834a:
          if (*(int *)(param_1 + 0x4c) == 0) break;
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
          bVar11 = (bool)isCurrentModePrivileged();
          if (bVar11) {
            setBasePriority(uVar9);
          }
          if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
            if (sVar1 == 1) {
              FUN_0ca670d4();
            }
            else {
              *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
            }
            lVar12 = FUN_0ca61c6c();
            iVar4 = (int)((ulonglong)lVar12 >> 0x20);
            if (-1 < (int)uVar7) goto LAB_0c9f83a4;
            goto LAB_0c9f83b4;
          }
        }
LAB_0c9f83ee:
        FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
      }
LAB_0c9f83fa:
      FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
LAB_0c9f8406:
      FUN_0ca670d4();
    } while( true );
  }
  FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
LAB_0c9f8418:
  uVar9 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
LAB_0c9f8424:
  ExclusiveAccess(puVar10);
  bVar11 = *puVar10 != (*puVar10 & 0x7fffffff);
  if (!bVar11) {
    *puVar10 = 0x7fffffff;
    uVar9 = 0;
  }
  if (bVar11 || uVar9 != 0) {
    FUN_0ca67ffc(puVar10);
  }
  return 0xffffff92;
  while( true ) {
    FUN_0ca6a218(1000);
    lVar13 = FUN_0ca61c6c();
    uVar9 = (uint)(lVar13 - lVar12);
    uVar5 = (uint)((ulonglong)(lVar13 - lVar12) >> 0x20);
    iVar4 = (uVar5 - param_4) - (uint)(uStack_30 > uVar9);
    if (param_4 < uVar5 || uVar5 - param_4 < (uint)(uStack_30 <= uVar9)) break;
LAB_0c9f83a4:
    iVar4 = (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))(param_1,iVar4);
    if (iVar4 != 0) {
LAB_0c9f83b4:
      ExclusiveAccess(puVar10);
      bVar11 = *puVar10 == (*puVar10 & 0x7fffffff);
      if (bVar11) {
        *puVar10 = 0x7fffffff;
        param_1 = 0;
      }
      if (bVar11 && param_1 == 0) {
        return uVar7;
      }
      FUN_0ca67ffc(puVar10);
      return uVar7;
    }
  }
  goto LAB_0c9f8424;
}


