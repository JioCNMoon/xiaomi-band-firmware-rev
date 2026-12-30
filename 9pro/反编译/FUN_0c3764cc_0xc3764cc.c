// FUN_0c3764cc @ 0xc3764cc  (thumb)

undefined4 FUN_0c3764cc(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r10;
  char in_ZR;
  int iStack00000000;
  int iStack00000004;
  
  if (in_ZR == '\0') {
    iStack00000004 = *(int *)(unaff_r4 + 0x10) + 1;
    iStack00000000 = unaff_r10 + 1;
    unaff_r5 = lvx_tileview_add_page();
  }
  return unaff_r5;
}


