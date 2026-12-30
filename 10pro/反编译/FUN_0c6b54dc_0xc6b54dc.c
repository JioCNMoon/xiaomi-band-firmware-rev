// FUN_0c6b54dc @ 0xc6b54dc  (thumb)

void FUN_0c6b54dc(void)

{
  int unaff_r4;
  
  FUN_0c6b4064();
  *(undefined4 *)(unaff_r4 + 0x270) = 0;
  if (*(int *)(unaff_r4 + 0x26c) != 0) {
    bthci_register();
    *(undefined4 *)(unaff_r4 + 0x26c) = 0;
  }
  bthci_register();
  FUN_0c12aa44(0x2010a1f4,0x100,0x2ccd1492);
  FUN_0c130d20(6,0x2cb7198c,0x2cb71984,0x2ccd12f4,0x2010a1f4);
  return;
}


