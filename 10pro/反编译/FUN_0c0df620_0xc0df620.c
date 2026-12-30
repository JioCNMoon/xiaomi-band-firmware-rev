// FUN_0c0df620 @ 0xc0df620  (thumb)

undefined4 FUN_0c0df620(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (bRam200b2460 < 7) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar3 = FUN_0c145f60(), iVar3 == 0)) {
      lv_cache_entry_dec_ref(param_1 + 0x28);
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar3 = 1;
      do {
        longitude(2);
        iVar3 = iVar3 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c0df6d0;
      } while (iVar3 != 10);
      uVar2 = FUN_0c1493ec();
      FUN_0c130d20(3,0x2cb23b08,0x2ccbe0d8,0x2ccbe0c8,0xda,uVar2);
    }
LAB_0c0df6d0:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  uVar2 = FUN_0c161cc8(1,param_3);
  if (bRam200b2460 < 7) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar3 = FUN_0c145f60(), iVar3 == 0)) {
      FUN_0c12697c(param_1 + 0x28);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  FUN_0c130d20(3,0x2cb23b40,0x2ccbe0b4);
  return uVar2;
}


