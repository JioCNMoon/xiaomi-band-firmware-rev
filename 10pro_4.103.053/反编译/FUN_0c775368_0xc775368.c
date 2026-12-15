// FUN_0c775368 @ 0xc775368  (thumb)

undefined4 FUN_0c775368(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c8ee5dc(8,0x1a,0xc774d59,0,in_r3);
  FUN_0c8ee5dc(8,0x1d,0xc774d59,0);
  FUN_0c8ee5dc(0x17,0xc,0xc774d59,0);
  FUN_0c8f7330(0xf000f,0xc775311,0);
  FUN_0c8f7330(0xf0011,&UNK_0c775565,0);
  FUN_0c8f7330(0xf0014,0xc7747a9,0);
  iVar1 = FUN_0c9012d4();
  iRam2010e578 = iVar1 + 8;
  uRam2010e598 = 8;
  uRam2010e570 = 0xd;
  puRam2010e57c = *(undefined4 **)(iVar1 + 0xc);
  iRam2010e56c = iVar1;
  *puRam2010e57c = 0x2010e578;
  *(undefined4 *)(iVar1 + 0xc) = 0x2010e578;
  uRam2010e590 = 0;
  uRam2010e5b0 = 0;
  uRam2010e5b8 = 0;
  uRam2010e59c = 0;
  return 0;
}


