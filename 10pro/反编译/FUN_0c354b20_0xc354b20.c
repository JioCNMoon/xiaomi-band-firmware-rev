// FUN_0c354b20 @ 0xc354b20  (thumb)

void FUN_0c354b20(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  FUN_0c354834();
  *(undefined1 *)(unaff_r4 + 6) = *(undefined1 *)(unaff_r7 + 7);
  uVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r6;
  FUN_0c354834(uVar1,0x44,unaff_r7 + 7,1);
  *(byte *)(unaff_r4 + 8) = *(byte *)(unaff_r7 + 7) & 0xf;
  return;
}


