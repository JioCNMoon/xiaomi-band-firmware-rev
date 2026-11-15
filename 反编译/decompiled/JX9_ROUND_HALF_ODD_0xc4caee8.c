/* JX9_ROUND_HALF_ODD @ 0xc4caee8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void JX9_ROUND_HALF_ODD(void)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
  undefined8 in_d7;
  
  uVar1 = _DAT_0c4caf24;
  *(undefined8 *)(unaff_r4 + 0x20) = in_d7;
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r5;
  func_0x0c9815d8(uVar1);
  *unaff_r4 = (char)unaff_r5;
  return;
}

