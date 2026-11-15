/* Error_onUnregister @ 0xc661594 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 Error_onUnregister(void)

{
  int iVar1;
  char *unaff_r4;
  int unaff_r7;
  
  func_0x0c660d54(*_DAT_0c6615e0,10000);
  iVar1 = iRam0c6615e4;
  if (*unaff_r4 == '\0') {
    (**(code **)(iRam0c6615e4 + 0x1c))(4,unaff_r7 + 4);
    (**(code **)(iVar1 + 0x1c))(8,unaff_r7 + 3);
  }
  func_0x0c6570c4();
  return *(undefined1 *)(unaff_r7 + 3);
}

