/* gB @ 0xc0ecf8c */

void gB(void)

{
  bool bVar1;
  int unaff_r5;
  byte unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined1 *)(unaff_r7 + 3) = 2;
  if (-1 < unaff_r5) {
    func_0x0c1265a0();
    func_0x0c1265a0();
    func_0x0c110b98(unaff_r8 + 0x84c,2,1);
    func_0x0c12a33c(unaff_r8 + 0x18,unaff_r7 + 4);
    if (*(int *)(unaff_r7 + 4) < 1) {
      func_0x0c147124(unaff_r8 + 0x18);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r6);
  }
  return;
}

