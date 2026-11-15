/* render_device_view_cb @ 0xc51dd6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_device_view_cb(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  iVar2 = _DAT_0c51ddb8;
  if (*(char *)(_DAT_0c51ddb8 + 0x4a8) != '\0') {
    return;
  }
  puVar1 = (undefined4 *)(_DAT_0c51ddb8 + 0x4a4);
  *(undefined1 *)(_DAT_0c51ddb8 + 0x4a8) = 1;
  iVar4 = func_0x0c9aeb24(*puVar1);
  if (iVar4 != 0) {
    func_0x0c9aeaec(*(undefined4 *)(iVar2 + 0x4a4));
  }
  uVar3 = uRam0c51ddbc;
  *(undefined1 *)(iVar2 + 8) = 6;
  func_0x0c9d9b9c(uVar3);
  func_0x0c9d9ae8(uRam0c51ddbc);
  iVar4 = *(int *)(iVar2 + 0x4a0);
  bVar5 = -1 < iVar4;
  if (bVar5) {
    iVar4 = -1;
  }
  if (bVar5) {
    *(int *)(iVar2 + 0x4a0) = iVar4;
  }
  return;
}

