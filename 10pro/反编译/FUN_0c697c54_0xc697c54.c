// FUN_0c697c54 @ 0xc697c54  (thumb)

undefined4 FUN_0c697c54(void)

{
  int unaff_r4;
  
  bthci_register();
  bthci_register(*(undefined4 *)(*(int *)(unaff_r4 + 0x2c) + 0x1a));
  bthci_register(*(undefined4 *)(unaff_r4 + 0x2c));
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  return 0;
}


