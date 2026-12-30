// FUN_0c167ef4 @ 0xc167ef4  (thumb)

void FUN_0c167ef4(void)

{
  uint uVar1;
  
  uVar1 = func_0x0c4c7eb0();
  if (uVar1 < 3) {
    FUN_0c167e0c(0x2ccd75d0,0x2024);
  }
  else if ((uVar1 - 3 & 0xff) < 3) {
    FUN_0c167e0c(0x2ccd5bd4,0x19fc);
  }
  else {
    FUN_0c167e0c(0x2ccd4bd8,0xffc);
  }
  uRama01ffe00 = uRama01ffe00 | 0x80000000;
  return;
}


