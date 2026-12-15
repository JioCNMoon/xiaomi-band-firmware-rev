// FUN_0c9346bc @ 0xc9346bc  (thumb)

undefined4 FUN_0c9346bc(void)

{
  int unaff_r4;
  int unaff_r5;
  
  *(uint *)(unaff_r5 + 0x14) =
       (uint)(unaff_r4 == 1) * 0x4e8fe6fd + (uint)(unaff_r4 != 1) * 0x4ebbce01;
  uRam2011b09c = uRam2011b09c | 0x40;
  FUN_0c930870();
  return 0;
}


