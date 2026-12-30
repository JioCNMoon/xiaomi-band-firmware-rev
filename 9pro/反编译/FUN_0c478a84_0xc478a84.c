// FUN_0c478a84 @ 0xc478a84  (thumb)

void FUN_0c478a84(void)

{
  if (pcRam200b48cc != (code *)0x0) {
    (*pcRam200b48cc)(0);
    bluelet_gap_get_acl_handle(100);
    (*pcRam200b48cc)(1);
  }
  uRam200b56b4 = 1;
  if (cRam200b56c1 == '\x01') {
    cRam200b56c1 = '\0';
    if (pcRam200b48c8 != (code *)0x0) {
      (*pcRam200b48c8)();
    }
  }
  return;
}


