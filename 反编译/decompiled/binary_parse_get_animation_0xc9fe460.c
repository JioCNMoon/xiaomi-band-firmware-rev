/* binary_parse_get_animation @ 0xc9fe460 */

undefined4 binary_parse_get_animation(void)

{
  int iVar1;
  char *unaff_r5;
  char *pcVar2;
  char unaff_r8;
  
  iVar1 = func_0x0ca00cdc();
  if (iVar1 != 0) {
    pcVar2 = unaff_r5 + iVar1;
    do {
      unaff_r5 = unaff_r5 + 1;
      if ((*unaff_r5 == '/') || (*unaff_r5 == '\0')) {
        *unaff_r5 = unaff_r8;
        iVar1 = func_0x0c1357d8();
        if ((iVar1 != 0) && (iVar1 = func_0x0c11063c(), iVar1 == -1)) {
          func_0x0c13904c();
          return 0;
        }
        *unaff_r5 = '/';
      }
    } while (unaff_r5 != pcVar2);
  }
  func_0x0c13904c();
  return 1;
}

