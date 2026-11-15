// monkey_dev_delete @ 0xc0453fc  (thumb)

void monkey_dev_delete(void)

{
  byte abStack_c [4];
  
  abStack_c[0] = 0;
  monkey_create(0x20,abStack_c,1);
  abStack_c[0] = abStack_c[0] & 0xfb;
  func_0x0c47d5e8(0x20);
  abStack_c[0] = abStack_c[0] | 4;
  func_0x0c47d5e8(0x20);
  return;
}


