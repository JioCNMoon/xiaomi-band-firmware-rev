// FUN_0c478a78 @ 0xc478a78  (thumb)

void FUN_0c478a78(void)

{
  undefined4 uVar1;
  
  uVar1 = 0xb;
  if (pcRam200b48cc != (code *)0x0) {
    (*pcRam200b48cc)(0);
    bluelet_gap_get_acl_handle(100);
    uVar1 = (*pcRam200b48cc)(1);
  }
  uRam200b56b4 = 1;
  if (cRam200b56c1 == '\x01') {
    cRam200b56c1 = '\0';
    if (pcRam200b48c8 != (code *)0x0) {
      (*pcRam200b48c8)(uVar1);
    }
  }
  return;
}


