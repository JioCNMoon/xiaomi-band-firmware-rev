// FUN_0c934f7e @ 0xc934f7e  (thumb)

undefined4 FUN_0c934f7e(void)

{
  int unaff_r4;
  int unaff_r5;
  
  *(uint *)(unaff_r5 + 0x14) =
       (uint)(unaff_r4 == 8) * 0x4e8c3e67 + (uint)(unaff_r4 != 8) * 0x4ebbce01;
  uRam2011b09c = uRam2011b09c | 0x40;
  FUN_0c930870();
  return 0;
}


