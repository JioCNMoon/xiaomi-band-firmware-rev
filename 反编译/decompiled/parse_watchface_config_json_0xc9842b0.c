/* parse_watchface_config_json @ 0xc9842b0 */

undefined4 parse_watchface_config_json(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c13904c();
  func_0x0ca00924();
  *(int *)(unaff_r4 + 0x2c) = unaff_r8;
  if ((*(char *)(unaff_r4 + 6) == '\0') && (iVar1 = func_0x0ca003dc(), iVar1 != 0)) {
    *(undefined1 *)(unaff_r7 + 0x14) = *(undefined1 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r8 + 0xc);
    iVar1 = func_0x0ca00eac();
    if (iVar1 == 0) {
      func_0x0ca00e0c();
      unaff_r5 = 0;
    }
    else {
      *(int *)(unaff_r4 + 0x44) = iVar1;
    }
  }
  return unaff_r5;
}

