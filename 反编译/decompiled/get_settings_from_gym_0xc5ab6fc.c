/* get_settings_from_gym @ 0xc5ab6fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_settings_from_gym(void)

{
  undefined4 uVar1;
  int unaff_r5;
  
  func_0x0c5a9e98();
  uVar1 = func_0x0c4c7f24(_DAT_0c5ab758,_DAT_0c5ab754);
  *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
  uVar1 = func_0x0c4c7f24(uRam0c5ab75c,2000);
  *(undefined4 *)(unaff_r5 + 0xc) = uVar1;
  func_0x0c4c7bfc();
  uVar1 = func_0x0c9e50cc(uRam0c5ab764);
  *(undefined4 *)(unaff_r5 + 4) = uVar1;
  return;
}

