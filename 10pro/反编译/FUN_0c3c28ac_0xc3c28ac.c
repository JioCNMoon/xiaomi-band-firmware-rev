// FUN_0c3c28ac @ 0xc3c28ac  (thumb)

void FUN_0c3c28ac(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
  FUN_0c2297a0(uVar1);
  *(undefined1 *)(unaff_r4 + 0x46) = unaff_r5;
  FUN_0c130d20(6,0x2cb7b81c,0x2cb7b804);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 100));
  LE_Set_Resolvable_Private_Address_Timeout();
  return;
}


