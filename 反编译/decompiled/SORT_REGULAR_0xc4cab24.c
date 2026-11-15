/* SORT_REGULAR @ 0xc4cab24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SORT_REGULAR(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int unaff_r7;
  
  func_0x0c4c89d4(unaff_r7 + 4);
  puVar1 = _DAT_0c4cab6c;
  pcVar2 = (code *)*_DAT_0c4cab6c;
  *(undefined4 *)(unaff_r7 + 8) = _DAT_0c4cab70;
  (*pcVar2)(unaff_r7 + 4);
  func_0x0c130d74(6,uRam0c4cab68,uRam0c4cab64,uRam0c4cab60);
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  pcVar2 = (code *)*puVar1;
  *(undefined4 *)(unaff_r7 + 8) = uRam0c4cab74;
  (*pcVar2)(unaff_r7 + 4);
  return;
}

