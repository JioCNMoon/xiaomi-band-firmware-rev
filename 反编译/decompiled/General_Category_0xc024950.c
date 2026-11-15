/* General_Category @ 0xc024950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void General_Category(void)

{
  uint uVar1;
  undefined1 unaff_r5;
  undefined1 *unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar1 = func_0x0c0294c8(*(undefined1 *)(_DAT_0c02497c + 1));
    if (uVar1 < 4) {
      func_0x0c02413c(1,uVar1);
      unaff_r5 = (char)uVar1;
    }
    *unaff_r7 = unaff_r5;
  }
  func_0x0c028d4a();
  return;
}

