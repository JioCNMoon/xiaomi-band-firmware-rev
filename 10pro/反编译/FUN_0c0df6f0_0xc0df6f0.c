// FUN_0c0df6f0 @ 0xc0df6f0  (thumb)

int FUN_0c0df6f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (bRam200b2460 < 7) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && (iVar2 = FUN_0c145f60(), iVar2 == 0)) {
      lv_cache_entry_dec_ref(param_1 + 0x28);
      iVar2 = FUN_0c161c74(1,param_3);
      goto joined_r0x0c0df76a;
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar2 = 1;
      do {
        longitude(2);
        iVar2 = iVar2 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c0df7c6;
      } while (iVar2 != 10);
      uVar4 = FUN_0c1493ec();
      FUN_0c130d20(3,0x2cb23b08,0x2ccbe0d8,0x2ccbe0c8,0xda,uVar4);
    }
LAB_0c0df7c6:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  iVar2 = FUN_0c161c74(1,param_3);
joined_r0x0c0df76a:
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb23b70,0x2ccbe0a4);
  }
  if (6 < bRam200b2460) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    return iVar2;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  if ((uVar5 == 0) && (iVar3 = FUN_0c145f60(), iVar3 == 0)) {
    FUN_0c12697c(param_1 + 0x28);
    return iVar2;
  }
  return iVar2;
}


