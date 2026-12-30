// FUN_0c697cd8 @ 0xc697cd8  (thumb)

undefined4 FUN_0c697cd8(void)

{
  int in_r3;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    bthci_register(*(undefined4 *)(in_r3 + 0x16));
    bthci_register(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 4) = 0;
  }
  return 0;
}


