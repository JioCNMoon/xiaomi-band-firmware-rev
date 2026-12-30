// FUN_0c32f6ba @ 0xc32f6ba  (thumb)

void FUN_0c32f6ba(void)

{
  int iVar1;
  uint unaff_r6;
  
  iVar1 = 0;
  while (iVar1 = FUN_0c32a860(iVar1), iVar1 != 0) {
    if (unaff_r6 == (*(byte *)(iVar1 + 10) & 0x80)) {
      *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 8;
      FUN_0c32f43a();
    }
  }
  FUN_0c070790();
  return;
}


