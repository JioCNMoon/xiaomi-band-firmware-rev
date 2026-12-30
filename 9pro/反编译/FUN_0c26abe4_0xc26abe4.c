// FUN_0c26abe4 @ 0xc26abe4  (thumb)

void FUN_0c26abe4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 2) & 0x7f;
  if ((bVar1 == 3) || (bVar1 == 8)) {
    FUN_0c06b0e8(6,0x2c6b7712,0x2c6bf31a,0x2c6b8ee2,param_4);
    FUN_0c26a9b0();
  }
  else if (bVar1 == 1) {
    FUN_0c06b0e8(6,0x2c6b76f6,0x2c6bf31a,0x2c6b8ee2,param_4);
    FUN_0c4820e0(uRam200cd9a0,*param_1);
  }
  return;
}


