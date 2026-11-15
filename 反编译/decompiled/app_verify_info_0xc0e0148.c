/* app_verify_info @ 0xc0e0148 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void app_verify_info(void)

{
  char cVar1;
  char cVar2;
  int unaff_r4;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  uStack00000000 = *(undefined4 *)(unaff_r4 + 4);
  cVar1 = isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  uStack00000004 = (uint)(byte)((cVar2 != '\x01') << 1 | cVar1 != '\x01');
  func_0x0c130d74(1,_DAT_0c0e018c,_DAT_0c0e0178,*(undefined4 *)(unaff_r4 + 0x90));
  func_0x0c130d74(1,uRam0c0e0190,_DAT_0c0e0178,*(undefined4 *)(unaff_r4 + 0x2c));
  return;
}

