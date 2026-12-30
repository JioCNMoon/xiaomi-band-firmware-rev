// FUN_0c045628 @ 0xc045628  (thumb)

void FUN_0c045628(void)

{
  undefined1 auStack_18 [4];
  byte abStack_14 [8];
  
  auStack_18[0] = 0;
  monkey_create(0x66,auStack_18,1);
  auStack_18[0] = 0;
  FUN_0c47d5e8(0x66,0);
  FUN_0c47d5e8(0x23,0);
  abStack_14[0] = 0;
  monkey_create(0x20,abStack_14,1);
  abStack_14[0] = abStack_14[0] & 0xfb;
  FUN_0c47d5e8(0x20);
  abStack_14[0] = abStack_14[0] | 4;
  FUN_0c47d5e8(0x20);
  uRam200b3ef8 = 0;
  return;
}


