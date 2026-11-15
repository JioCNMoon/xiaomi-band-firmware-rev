/* sport_pause_cb @ 0xc8a3e6c */

void sport_pause_cb(void)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = func_0x0c8d03a4();
  if (-1 < iVar1) {
    *(short *)(unaff_r5 + 0x292) = (short)iVar1;
  }
  return;
}

