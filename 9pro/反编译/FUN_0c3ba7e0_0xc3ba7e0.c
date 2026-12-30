// FUN_0c3ba7e0 @ 0xc3ba7e0  (thumb)

void FUN_0c3ba7e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 unaff_r4;
  int unaff_r5;
  uint uStack00000000;
  
  uStack00000000 = (uint)(param_4 << 0x1e) >> 0x1f;
  FUN_0c06b0e8(6,0x2c74c1da,param_3,0x2c74c5c2);
  bRam200d69f8 = *(byte *)(unaff_r5 + 4) & 2;
  if ((*(byte *)(unaff_r5 + 4) & 2) != 0) {
    bRam200d69f8 = 1;
    uRam200d6a5b = unaff_r4;
    FUN_0c3ba538();
  }
  return;
}


