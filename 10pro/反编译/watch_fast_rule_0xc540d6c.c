// watch_fast_rule @ 0xc540d6c  (FUN_0c3a2658)

void watch_fast_rule(void)

{
  int aiStack_20 [4];
  
  if (iRam20119d60 != 0) {
    func_0x0c98151c();
    iRam20119d60 = 0;
  }
  if (iRam20119d5c != 0) {
    func_0x0c98151c();
    iRam20119d5c = 0;
  }
  if (iRam20119d64 != 0) {
    func_0x0c4c7aa8();
    iRam20119d64 = 0;
  }
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  func_0x0c141fe0(1,aiStack_20);
  func_0x0c9e447c(0x32,aiStack_20[0] - iRam20119d40,uRam20119d50,uRam20119d54,
                  aiStack_20[0] - iRam20119d40,0,0);
  return;
}


