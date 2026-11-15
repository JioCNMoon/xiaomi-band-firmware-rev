/* home_main_page @ 0xc338ec0 */

undefined4 home_main_page(void)

{
  short sVar1;
  char unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r9;
  code *pcVar2;
  undefined2 unaff_r11;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      func_0x0c0ee858(2);
    }
    else if (*(char *)(unaff_r7 + 4) == '\0') {
      pcVar2 = *(code **)(*unaff_r5 + 0x6c);
      *(undefined2 *)(unaff_r7 + 4) = 0x18a0;
      sVar1 = (*pcVar2)(0x5a,unaff_r7 + 4,2);
      if (sVar1 != 0) {
        return 0xffffffff;
      }
      *unaff_r9 = *(undefined4 *)(unaff_r7 + 4);
      return 0;
    }
    unaff_r4 = unaff_r4 + -1;
    if (unaff_r4 == '\0') break;
    pcVar2 = *(code **)(*unaff_r5 + 0x6c);
    *(undefined2 *)(unaff_r7 + 4) = unaff_r11;
    sVar1 = (*pcVar2)(0x5a,unaff_r7 + 4,2);
    in_ZR = sVar1 == 0;
  }
  return 0xffffffff;
}

