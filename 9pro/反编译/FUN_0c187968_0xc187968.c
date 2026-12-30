// FUN_0c187968 @ 0xc187968  (thumb)

undefined4 FUN_0c187968(void)

{
  undefined4 in_r3;
  int unaff_r5;
  code *pcVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  int iStack00000004;
  
  pcVar1 = *(code **)(unaff_r5 + 0x14);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x20);
  iStack00000004 = unaff_r7 + 4;
  uStack00000000 = in_r3;
  (*pcVar1)();
  return *(undefined4 *)(unaff_r7 + 4);
}


