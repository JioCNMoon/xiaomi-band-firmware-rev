// FUN_0c1948c4 @ 0xc1948c4  (thumb)

void FUN_0c1948c4(void)

{
  uint *unaff_r7;
  
  FUN_0c0675c0(unaff_r7 + 0xf,0x2c6bb27d);
  FUN_0c189790(0x2c6724a8,&UNK_0c20f4e7,unaff_r7 + 0xf,1);
  FUN_0c0675c0(unaff_r7 + 0xf,0x2c5dc876,0x18);
  FUN_0c189790(0x2c6724a8,&UNK_0c20f4e7,unaff_r7 + 0xf,1);
  FUN_0c0675c0(unaff_r7 + 0xf,0x2c63f2f0,0x18);
  FUN_0c189790(0x2c6724c3,&UNK_0c20f4e7,unaff_r7 + 0xf,1);
  FUN_0c06b0e8(6,0x2c673712,0x2c670e35,0x2c6730f8);
  if ((char)unaff_r7[0x1f] != '\0') {
    *unaff_r7 = *unaff_r7 & 0xff000000 | unaff_r7[0x1b] & 0xffffff;
    *(char *)((int)unaff_r7 + 3) = (char)unaff_r7[0x1c];
    unaff_r7[1] = unaff_r7[0x1d];
    unaff_r7[2] = unaff_r7[0x15];
    *(char *)(unaff_r7 + 3) = (char)unaff_r7[0x1e];
    *(char *)((int)unaff_r7 + 0xd) = (char)unaff_r7[0x1a];
    *(char *)((int)unaff_r7 + 0xf) = (char)unaff_r7[0x17];
    *(char *)((int)unaff_r7 + 0xe) = (char)unaff_r7[0x18];
    *(char *)(unaff_r7 + 4) = (char)unaff_r7[0x19];
    FUN_0c0e5ad0();
    FUN_0c06b0e8(6,0x2c67372a,0x2c670e35,0x2c6730f8);
  }
  uRam200be44c = FUN_0c065a9c(0x2c6492ff,0,10);
  return;
}


