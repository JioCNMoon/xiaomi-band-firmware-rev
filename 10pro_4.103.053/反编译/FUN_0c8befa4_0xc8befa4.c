// FUN_0c8befa4 @ 0xc8befa4  (thumb)

void FUN_0c8befa4(void)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(ushort *)(unaff_r4 + 0x5e);
  *(ushort *)(unaff_r6 + 0x5e) = uVar1;
  *(float *)(unaff_r7 + 8) = (float)uVar1;
  *(undefined1 *)(unaff_r7 + 0xc) = 0;
  FUN_0c8be830();
  return;
}


