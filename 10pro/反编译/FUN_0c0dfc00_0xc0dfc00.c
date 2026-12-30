// FUN_0c0dfc00 @ 0xc0dfc00  (thumb)

int FUN_0c0dfc00(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  sbyte sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  
  iVar9 = 1;
  sVar1 = *(sbyte *)(param_1 + 0x23);
  if (bRam200b2460 < 7) {
    uVar5 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && (iVar9 = FUN_0c145f60(), iVar9 == 0)) {
      lv_cache_entry_dec_ref(param_1 + 0x28);
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      do {
        longitude(2);
        iVar9 = iVar9 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c0dfd40;
      } while (iVar9 != 10);
      uVar2 = FUN_0c1493ec();
      FUN_0c130d20(3,0x2cb23b08,0x2ccbe0d8,0x2ccbe0c8,0xda,uVar2);
    }
LAB_0c0dfd40:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  uVar6 = param_5 + param_3;
  iVar9 = (int)param_3 >> 0x1f;
  iVar3 = param_4 + (uint)CARRY4(param_5,param_3);
  uVar5 = param_3;
  if ((int)((iVar9 - iVar3) - (uint)(param_3 < uVar6)) < 0 ==
      (SBORROW4(iVar9,iVar3) != SBORROW4(iVar9 - iVar3,(uint)(param_3 < uVar6)))) {
    if (6 < bRam200b2460) {
      *(undefined1 *)(param_1 + 0x25) = 0;
      goto LAB_0c0dfd06;
    }
    uVar6 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if (uVar6 != 0) goto LAB_0c0dfd06;
    iVar12 = 0;
LAB_0c0dfcd8:
    iVar9 = FUN_0c145f60();
    if (iVar9 == 0) {
      FUN_0c12697c(param_1 + 0x28);
    }
  }
  else {
    uVar8 = 0;
    iVar12 = 0;
    param_4 = iVar9 - param_4;
    iVar3 = iVar3 + param_4;
    do {
      uVar4 = (uint)*(byte *)(param_1 + 0x23);
      iVar11 = (int)(uVar5 << uVar4) >> (uint)*(byte *)(param_1 + 0x22);
      iVar7 = 1 << (*(byte *)(param_1 + 0x22) - uVar4 & 0xff);
      iVar10 = uVar5 - iVar7 * ((int)uVar5 / iVar7);
      iVar7 = FUN_0c161bf4(1,iVar11,iVar10,0,(uVar8 << uVar4) + param_6,1 << sVar1);
      if (iVar7 != 0) {
        iVar12 = iVar12 + 1;
        if (iVar7 != 0x11) {
          FUN_0c130d20(3,0x2cb23c5c,0x2ccbe074,0x2ccbe064,0x161,iVar7);
          FUN_0c130d20(3,0x2cb23c78,0x2ccbe074,iVar11,iVar10,1);
          if (bRam200b2460 < 7) {
            uVar5 = 0;
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              uVar5 = getCurrentExceptionNumber();
              uVar5 = uVar5 & 0x1f;
            }
            if ((uVar5 == 0) && (iVar9 = FUN_0c145f60(), iVar9 == 0)) {
              FUN_0c12697c(param_1 + 0x28);
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x25) = 0;
          }
          return -0x4a;
        }
        FUN_0c130d20(4,0x2cb23c20,0x2ccbe074,iVar11,iVar10,iVar12);
      }
      bVar13 = 0xfffffffe < uVar8;
      uVar8 = uVar8 + 1;
      param_4 = param_4 + (uint)bVar13;
      uVar5 = uVar5 + 1;
    } while ((iVar3 - iVar9) - (uint)(uVar6 < param_3) != param_4 || uVar6 - param_3 != uVar8);
    if (bRam200b2460 < 7) {
      uVar6 = 0;
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        uVar6 = getCurrentExceptionNumber();
        uVar6 = uVar6 & 0x1f;
      }
      if (uVar6 == 0) goto LAB_0c0dfcd8;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  if (0 < iVar12) {
    return -0x75;
  }
LAB_0c0dfd06:
  return uVar5 - param_3;
}


