/* bttools @ 0xc3fbfb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bttools(void)

{
  undefined4 uVar1;
  char unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c130d74(6,_DAT_0c3fbffc,_DAT_0c3fbff8);
  func_0x0c4c89d4();
  uVar1 = uRam0c3fc000;
  *(undefined2 *)(unaff_r7 + 2) = 0x31;
  *unaff_r7 = uVar1;
  *(undefined1 *)(unaff_r7 + 4) = 1;
  *(char *)((int)unaff_r7 + 0x11) = '\x02' - unaff_r4;
  func_0x0c9e5258();
  return;
}

