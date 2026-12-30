// FUN_0c0df7e8 @ 0xc0df7e8  (thumb)

int FUN_0c0df7e8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (bRam200b2460 < 7) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar5 = FUN_0c145f60(), iVar5 == 0)) {
      lv_cache_entry_dec_ref(param_1 + 0x28);
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar5 = 1;
      do {
        longitude(2);
        iVar5 = iVar5 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c0df8d2;
      } while (iVar5 != 10);
      uVar3 = FUN_0c1493ec();
      FUN_0c130d20(3,0x2cb23b08,0x2ccbe0d8,0x2ccbe0c8,0xda,uVar3);
    }
LAB_0c0df8d2:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  if (param_5 != 0) {
    iVar6 = 0;
    iVar5 = param_5 + param_3;
    do {
      iVar2 = FUN_0c161b24(1,param_3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb23b9c,0x2ccbe04c,0xff,iVar2,param_3);
        iVar6 = iVar6 + 1;
      }
      param_3 = param_3 + 1;
    } while (param_3 != iVar5);
    param_5 = param_5 - iVar6;
  }
  if (bRam200b2460 < 7) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar5 = FUN_0c145f60(), iVar5 == 0)) {
      FUN_0c12697c(param_1 + 0x28);
      return param_5;
    }
    return param_5;
  }
  *(undefined1 *)(param_1 + 0x25) = 0;
  return param_5;
}


