/* SPACE_BETWEEN @ 0xc3fbb78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SPACE_BETWEEN(void)

{
  int iVar1;
  int iVar2;
  char *unaff_r4;
  char unaff_r5;
  char *unaff_r7;
  
  func_0x0c1241d4(_DAT_0c3fbbc4,0x191);
  iVar1 = func_0x0c9846e0(*(undefined4 *)(unaff_r4 + 0x14));
  func_0x0c3fedbc();
  iVar2 = func_0x0c9846cc();
  if ((iVar2 != 0) && (*unaff_r7 == '\0')) {
    func_0x0c984a28(uRam0c3fbbc8);
  }
  func_0x0c4c89d4();
  *unaff_r7 = *unaff_r4;
  if (iVar1 == 0) {
    unaff_r5 = '\x03';
  }
  unaff_r7[1] = unaff_r4[1];
  unaff_r7[2] = 'd';
  unaff_r7[3] = '\0';
  unaff_r7[8] = unaff_r5;
  func_0x0c9e5258();
  func_0x0c130d74(6,uRam0c3fbbb4,uRam0c3fbbb0,uRam0c3fbbac);
  return;
}

