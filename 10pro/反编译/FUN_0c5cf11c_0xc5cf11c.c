// FUN_0c5cf11c @ 0xc5cf11c  (thumb)

void FUN_0c5cf11c(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  byte bStack_bf;
  undefined2 uStack_ba;
  undefined2 uStack_3a;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  
  func_0x0c4c8980(&uStack_c4,0,0xa4);
  uStack_3a = 0x101;
  uStack_28 = 0xf;
  bStack_bf = (byte)param_1 ^ 1;
  uStack_c4 = 0xb0009;
  uStack_c0 = 1;
  uStack_2c = 1;
  uStack_ba = 0x501;
  FUN_0c9e52dc(&uStack_c4,0);
  FUN_0c130d20(6,0x2cbf4b50,0x2cbb23e4,0x2cd41620,bStack_bf);
  uVar1 = 2U - param_1 & 3;
  uVar2 = uRam201220f4 & 0xfffffffc | uVar1;
  FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,(uVar2 << 0x19) >> 0x1e,(uVar2 << 0x1b) >> 0x1d,
               uVar1);
  uRam201220f4 = uVar2;
  FUN_0c981584(0x430001,0,1);
  return;
}


