// dump_zen_rule @ 0xc426c4c  (FUN_0c3a2658)

void dump_zen_rule(void)

{
  int aiStack_20 [4];
  
  func_0x0c130d20(6,0x2cb93788,0x2cb9406c,0x2cd1ddd4);
  if (iRam2010ed3c != 0) {
    func_0x0c4c7aa8();
    iRam2010ed3c = 0;
  }
  if (iRam2010ed48 != 0) {
    func_0x0c4c8a30();
    iRam2010ed48 = 0;
  }
  func_0x0c4c8980(0x2010eb90,0,400);
  uRam2010ed44 = 0;
  uRam2010ed2c = 0;
  func_0x0c7a063c(&UNK_0c4e7aa5,0);
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  func_0x0c141fe0(1,aiStack_20);
  func_0x0c9e447c(0x13,aiStack_20[0] - iRam2010eb78,uRam2010eb88,uRam2010eb8c,
                  aiStack_20[0] - iRam2010eb78,0,0);
  return;
}


