// FUN_0c478b64 @ 0xc478b64  (thumb)

void FUN_0c478b64(void)

{
  if (pcRam200b48d0 != (code *)0x0) {
    (*pcRam200b48d0)(0xc3);
  }
  bluelet_gap_get_acl_handle(500);
  if (*(char *)(bRam200b56b9 + 0x200e278c) == '\x01') {
    gattc_discovery_start(0x88,*(undefined2 *)((uint)bRam200b56b9 * 2 + 0x200e278e));
    *(undefined1 *)(bRam200b56b9 + 0x200e278c) = 0;
  }
  return;
}


