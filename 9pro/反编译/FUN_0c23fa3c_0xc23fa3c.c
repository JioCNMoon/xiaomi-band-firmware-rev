// FUN_0c23fa3c @ 0xc23fa3c  (thumb)

void FUN_0c23fa3c(void)

{
  undefined4 in_r3;
  
  FUN_0c3dcaec(0x2c6a8db8);
  if (iRam200cc2cc == 0) {
    iRam200cc2cc = FUN_0c1da288(&UNK_0c2bfa0d,uRam200cc418,0,0x200cc418,in_r3);
  }
  else {
    FUN_0c1dbae8(iRam200cc2cc);
    *(byte *)(iRam200cc2cc + 0x14) = *(byte *)(iRam200cc2cc + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  if (cRam200cc13c == '\0' && cRam200cc130 == '\0') {
    FUN_0c433290();
  }
  else {
    bg_img_opa(0x160005,0);
  }
  return;
}


