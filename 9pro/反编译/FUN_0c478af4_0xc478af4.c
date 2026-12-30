// FUN_0c478af4 @ 0xc478af4  (thumb)

void FUN_0c478af4(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)bRam200b56b9;
  if ((*(char *)(uVar3 + 0x200e278c) == '\0') && (bRam200b56bf < 2)) {
    uVar1 = bluelet_rfcomm_disconnect(0x88);
    uVar2 = (uint)bRam200b56b9;
    *(undefined2 *)(uVar3 * 2 + 0x200e278e) = uVar1;
    gattc_discovery_start(0x88,*(ushort *)(uVar2 * 2 + 0x200e278e) | 3);
    *(undefined1 *)(bRam200b56b9 + 0x200e278c) = 1;
  }
  if (pcRam200b48d0 != (code *)0x0) {
    (*pcRam200b48d0)(0xc4);
  }
  bluelet_gap_get_acl_handle(0x32);
  bRam20097bad = (byte)(1 << bRam200b56b9) | bRam20097bad;
  return;
}


