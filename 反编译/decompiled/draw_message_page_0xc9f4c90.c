/* draw_message_page @ 0xc9f4c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 draw_message_page(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0ca00c5c();
  uVar1 = _DAT_0c9f4cd4;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r5;
  func_0x0c130d74(6,uRam0c9f4cdc,uRam0c9f4cd8,uVar1);
  iVar2 = func_0x0c9f72a8();
  if (-1 < iVar2) {
    return 1;
  }
  func_0x0c130d74();
  return 0;
}

