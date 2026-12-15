// FUN_0c639ca8 @ 0xc639ca8  (thumb)

void FUN_0c639ca8(undefined4 param_1,uint param_2)

{
  uint auStack_1c [5];
  
  auStack_1c[1] = 0;
  auStack_1c[2] = 0;
  auStack_1c[3] = 0;
  auStack_1c[4] = 0;
  auStack_1c[0] = param_2 & 0xff;
  if (param_2 == 0x17) {
    auStack_1c[3] = 0x2cc50480;
    FUN_0c8fb0e8(auStack_1c);
    return;
  }
  if (param_2 != 0x18) {
    FUN_0c8fb0e8(auStack_1c);
    return;
  }
  auStack_1c[3] = 0x2cc501d0;
  FUN_0c8fb0e8(auStack_1c);
  return;
}


