/* scrollbar_mode @ 0xc3fd8d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollbar_mode(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4c89d4();
  uVar1 = _DAT_0c3fd918;
  *unaff_r7 = _DAT_0c3fd914;
  unaff_r7[4] = uVar1;
  *(undefined2 *)(unaff_r7 + 2) = 0x23;
  *(undefined1 *)((int)unaff_r7 + 0x11) = unaff_r4;
  iVar2 = func_0x0c9e5258();
  if (-1 < iVar2) {
    return;
  }
  func_0x0c130d74(3,uRam0c3fd924,uRam0c3fd920,uRam0c3fd91c);
  return;
}

