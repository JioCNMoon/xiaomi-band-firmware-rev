//  @ 0xc241cbc  (thumb)

void FUN_0c241cbc(void)

{
  char acStack_18 [12];
  
  func_0x0c2ea340(acStack_18,2);
  if (acStack_18[0] != '\x02') {
    if (iRam200cbf00 != 0) {
      func_0x0c1d8698();
      iRam200cbf00 = 0;
    }
    if (iRam200cc188 == 0) {
      func_0x0c06b0e8(3,0x2c6a9467,0x2c6a98b9,0x2c6ab87a);
    }
    else {
      FUN_0c241acc();
    }
  }
  return;
}


