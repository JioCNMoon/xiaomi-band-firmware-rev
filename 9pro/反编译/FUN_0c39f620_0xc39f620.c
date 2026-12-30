// FUN_0c39f620 @ 0xc39f620  (thumb)

void FUN_0c39f620(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r7;
  
  uVar1 = blend_mode(param_2);
  *(int *)(unaff_r7 + 4) = unaff_r4 + 0x24;
  FUN_0c1d9eea(unaff_r4 + 0x24,uVar1);
  FUN_0c1d9ef8(*(undefined4 *)(unaff_r7 + 4),uVar1 >> 0x18);
  return;
}


