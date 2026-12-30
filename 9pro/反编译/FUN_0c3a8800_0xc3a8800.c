// FUN_0c3a8800 @ 0xc3a8800  (thumb)

void FUN_0c3a8800(void)

{
  int unaff_r5;
  int unaff_r7;
  bool bVar1;
  
  bVar1 = (int)((uint)*(byte *)(unaff_r5 + 0xd8) << 0x1f) < 0;
  if (bVar1) {
    unaff_r5 = *(int *)(unaff_r5 + 0xe0);
  }
  if (!bVar1) {
    unaff_r5 = unaff_r5 + 0xd9;
  }
  **(int **)(unaff_r7 + 8) = unaff_r5;
  return;
}


