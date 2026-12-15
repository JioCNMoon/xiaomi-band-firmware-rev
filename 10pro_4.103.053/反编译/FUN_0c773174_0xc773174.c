// FUN_0c773174 @ 0xc773174  (thumb)

undefined4 FUN_0c773174(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c8ee5dc(8,0x40,0xc772ccd,0,in_r3);
  FUN_0c8ee5dc(8,0x43,0xc772ccd,0);
  FUN_0c8ee5dc(8,0x44,0xc772ccd,0);
  FUN_0c8f7330(0xf000d,0xc773125,0);
  iVar1 = FUN_0c9012d4();
  iRam2010e500 = iVar1 + 8;
  uRam2010e520 = 8;
  uRam2010e4f8 = 0xd;
  puRam2010e504 = *(undefined4 **)(iVar1 + 0xc);
  iRam2010e4f4 = iVar1;
  *puRam2010e504 = 0x2010e500;
  *(undefined4 *)(iVar1 + 0xc) = 0x2010e500;
  uRam2010e518 = 0;
  uRam2010e538 = 0;
  uRam2010e540 = 0;
  uRam2010e524 = 0;
  return 0;
}


