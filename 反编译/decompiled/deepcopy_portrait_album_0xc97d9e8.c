/* deepcopy_portrait_album @ 0xc97d9e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deepcopy_portrait_album(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r7;
  
  func_0x0c97d5a0(in_r3,9);
  uVar2 = _DAT_0c97da0c;
  uVar1 = _DAT_0c97da08;
  *(undefined4 *)(unaff_r7 + 8) = _DAT_0c97da10;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  func_0x0c97d638(unaff_r7 + 4);
  return;
}

