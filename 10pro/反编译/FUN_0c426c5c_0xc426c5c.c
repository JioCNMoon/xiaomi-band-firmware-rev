// FUN_0c426c5c @ 0xc426c5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c426c5c(void)

{
  int *unaff_r4;
  int *unaff_r7;
  
  FUN_0c130d20();
  if (*unaff_r4 != 0) {
    func_0x0c4c7aa8();
    *unaff_r4 = 0;
  }
  if (iRam2010ed48 != 0) {
    func_0x0c4c8a30();
    iRam2010ed48 = 0;
  }
  func_0x0c4c8980(0x2010eb90,0,400);
  *_FUN_0c426ce0 = 0;
  uRam2010ed2c = 0;
  FUN_0c7a063c(&UNK_0c4e7aa5,0);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(1);
  FUN_0c9e447c(0x13,*unaff_r7 - iRam2010eb78,uRam2010eb88,uRam2010eb8c);
  return;
}


