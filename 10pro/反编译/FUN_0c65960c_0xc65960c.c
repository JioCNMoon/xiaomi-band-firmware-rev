// FUN_0c65960c @ 0xc65960c  (thumb)

short FUN_0c65960c(void)

{
  int iVar1;
  short sVar2;
  int unaff_r7;
  
  iVar1 = FUN_0c6561b0();
  if (iVar1 == 0) {
    sVar2 = *(short *)(unaff_r7 + 4);
    if (sVar2 == 0x25) goto LAB_0c6595e6;
    if (sVar2 == 0) {
      FUN_0c65ab80();
      return 0;
    }
  }
  sVar2 = 0xff;
LAB_0c6595e6:
  FUN_0c65ab80();
  return sVar2;
}


