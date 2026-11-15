/* locale_onRegister @ 0xc661228 */

/* WARNING: Removing unreachable block (ram,0x0c661256) */

void locale_onRegister(void)

{
  char *pcVar1;
  uint unaff_r6;
  int unaff_r7;
  
  pcVar1 = (char *)(unaff_r7 >> 4);
  if (*pcVar1 == '@') {
    if (pcVar1[1] == '\0') {
      func_0x0c660d44(*puRam0c661278,pcVar1,unaff_r6 >> 0x11);
      return;
    }
    if (pcVar1[1] == '\x01') {
      func_0x0c660d44(*puRam0c661274,pcVar1,unaff_r6 >> 0x11);
      return;
    }
  }
  return;
}

