// FUN_0c6c97dc @ 0xc6c97dc  (thumb)

bool FUN_0c6c97dc(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    bthci_register();
  }
  else {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2363);
  }
  return param_1 == 0;
}


