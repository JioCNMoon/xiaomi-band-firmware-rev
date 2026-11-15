//  @ 0xc0453fe  (thumb)

void FUN_0c0453fe(void)

{
  byte in_r3;
  byte abStack_c [4];
  
  abStack_c[0] = in_r3;
  monkey_create(0x20,abStack_c,1);
  abStack_c[0] = abStack_c[0] & 0xfb;
  func_0x0c47d5e8(0x20);
  abStack_c[0] = abStack_c[0] | 4;
  func_0x0c47d5e8(0x20);
  return;
}


