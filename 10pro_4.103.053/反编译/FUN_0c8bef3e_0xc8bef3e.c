// FUN_0c8bef3e @ 0xc8bef3e  (thumb)

void FUN_0c8bef3e(void)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(ushort *)(unaff_r4 + 0x5c);
  *(ushort *)(unaff_r6 + 0x5c) = uVar1;
  *(float *)(unaff_r7 + 8) = (float)uVar1;
  *(undefined1 *)(unaff_r7 + 0xc) = 0;
  FUN_0c8be830();
  return;
}


