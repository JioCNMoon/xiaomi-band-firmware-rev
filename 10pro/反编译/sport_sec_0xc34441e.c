// sport_sec @ 0xc34441e  (FUN_0c3a2658)

uint sport_sec(void)

{
  uint uVar1;
  byte in_r3;
  byte abStack_11 [5];
  
  abStack_11[0] = in_r3;
  uVar1 = func_0x0c343d0c(0x1e,abStack_11);
  if (-1 < (int)uVar1) {
    return abStack_11[0] & 0xffffff01;
  }
  func_0x0c130d20(3,0x2cb6b85c,uVar1);
  return uVar1;
}


