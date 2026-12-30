// FUN_0c6d4c74 @ 0xc6d4c74  (thumb)

void FUN_0c6d4c74(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x1e0) = unaff_r5;
  *(char *)(unaff_r4 + 0x1e4) = (char)unaff_r5;
  bthci_send();
  bthci_send(unaff_r4 + 0xe0);
  bthci_send(unaff_r4 + 0x1a0);
  bthci_send(unaff_r4 + 0xa0);
  return;
}


