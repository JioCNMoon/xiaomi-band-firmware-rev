// FUN_0c1a47dc @ 0xc1a47dc  (thumb)

void FUN_0c1a47dc(void)

{
  char cVar1;
  char *unaff_r4;
  int unaff_r5;
  
  FUN_0c1a26dc();
  cVar1 = *unaff_r4;
  if (((cVar1 != '\x03') && (cVar1 != '\x10')) && (cVar1 != '\x01')) {
    FUN_0c1a2530();
  }
  FUN_0c1a196c();
  *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r5 + 0x10);
  FUN_0c1a14f0();
  unaff_r4[0x14] = -1;
  unaff_r4[0x15] = -1;
  unaff_r4[0x16] = -1;
  unaff_r4[0x17] = -1;
  return;
}


