// FUN_0c0df550 @ 0xc0df550  (thumb)

undefined4
FUN_0c0df550(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (bRam200b2460 < 7) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar2 = FUN_0c145f60(), iVar2 == 0)) {
      lv_cache_entry_dec_ref(param_1 + 0x28);
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar2 = 1;
      do {
        longitude(2);
        iVar2 = iVar2 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c0df608;
      } while (iVar2 != 10);
      uVar3 = FUN_0c1493ec();
      FUN_0c130d20(3,0x2cb23b08,0x2ccbe0d8,0x2ccbe0c8,0xda,uVar3);
    }
LAB_0c0df608:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  iVar2 = FUN_0c161ec4(1,param_3,param_6,param_5);
  if (iVar2 != 0) {
    param_5 = 0;
  }
  if (6 < bRam200b2460) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    return param_5;
  }
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if ((uVar4 == 0) && (iVar2 = FUN_0c145f60(), iVar2 == 0)) {
    FUN_0c12697c(param_1 + 0x28);
    return param_5;
  }
  return param_5;
}


