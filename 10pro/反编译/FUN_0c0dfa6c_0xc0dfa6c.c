// FUN_0c0dfa6c @ 0xc0dfa6c  (thumb)

int FUN_0c0dfa6c(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  iVar8 = 1;
  iVar4 = 1 << *(sbyte *)(param_1 + 0x23);
  if (bRam200b2460 < 7) {
    uVar5 = 0;
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && (iVar8 = FUN_0c145f60(), iVar8 == 0)) {
      lv_cache_entry_dec_ref(param_1 + 0x28);
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      do {
        longitude(2);
        iVar8 = iVar8 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c0dfba4;
      } while (iVar8 != 10);
      uVar1 = FUN_0c1493ec();
      FUN_0c130d20(3,0x2cb23b08,0x2ccbe0d8,0x2ccbe0c8,0xda,uVar1);
    }
LAB_0c0dfba4:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  uVar6 = param_5 + param_3;
  iVar2 = param_4 + (uint)CARRY4(param_5,param_3);
  iVar8 = (int)param_3 >> 0x1f;
  uVar5 = param_3;
  if ((int)((iVar8 - iVar2) - (uint)(param_3 < uVar6)) < 0 !=
      (SBORROW4(iVar8,iVar2) != SBORROW4(iVar8 - iVar2,(uint)(param_3 < uVar6)))) {
    uVar7 = 0;
    param_4 = iVar8 - param_4;
    iVar2 = iVar2 + param_4;
    do {
      uVar9 = (uint)*(byte *)(param_1 + 0x23);
      iVar3 = 1 << (*(byte *)(param_1 + 0x22) - uVar9 & 0xff);
      iVar11 = (int)(uVar5 << uVar9) >> (uint)*(byte *)(param_1 + 0x22);
      iVar10 = uVar5 - iVar3 * ((int)uVar5 / iVar3);
      iVar3 = FUN_0c161b74(1,iVar11,iVar10,param_6 + (uVar7 << uVar9),iVar4);
      uVar5 = uVar5 + 1;
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cb23bcc,0x2ccbe094,0x2ccbe084,0x1aa,iVar3,iVar11,iVar10,uVar7 << uVar9,
                     iVar4);
        if (bRam200b2460 < 7) {
          uVar5 = 0;
          bVar12 = (bool)isCurrentModePrivileged();
          if (bVar12) {
            uVar5 = getCurrentExceptionNumber();
            uVar5 = uVar5 & 0x1f;
          }
          if ((uVar5 == 0) && (iVar4 = FUN_0c145f60(), iVar4 == 0)) {
            FUN_0c12697c(param_1 + 0x28);
          }
          return 0;
        }
        *(undefined1 *)(param_1 + 0x25) = 0;
        return 0;
      }
      bVar12 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      param_4 = param_4 + (uint)bVar12;
    } while ((iVar2 - iVar8) - (uint)(uVar6 < param_3) != param_4 || uVar6 - param_3 != uVar7);
  }
  if (bRam200b2460 < 7) {
    uVar6 = 0;
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if ((uVar6 == 0) && (iVar4 = FUN_0c145f60(), iVar4 == 0)) {
      FUN_0c12697c(param_1 + 0x28);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return uVar5 - param_3;
}


