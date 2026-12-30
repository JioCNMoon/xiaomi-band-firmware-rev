// FUN_0c354acc @ 0xc354acc  (thumb)

void FUN_0c354acc(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  FUN_0c354834();
  *(undefined1 *)(unaff_r4 + 0x10) = *(undefined1 *)(unaff_r7 + 7);
  uVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r6;
  FUN_0c354834(uVar1,0x44,unaff_r7 + 7,1);
  *(byte *)(unaff_r4 + 0x12) = *(byte *)(unaff_r7 + 7) & 0xf;
  return;
}


