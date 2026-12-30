// FUN_0c5cf106 @ 0xc5cf106  (thumb)

void FUN_0c5cf106(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined2 uStack_ba;
  undefined2 uStack_3a;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  int iStack_1c;
  
  iStack_1c = param_3 >> 0x19;
  func_0x0c4c8980(&uStack_c4,0,0xa4,0x24);
  uStack_3a = 0x101;
  uStack_28 = 0xf;
  uStack_c4 = 0xb0009;
  uStack_bf = 0x13;
  uStack_c0 = 1;
  uStack_2c = 1;
  uStack_ba = 0x501;
  FUN_0c9e52dc(&uStack_c4,0);
  FUN_0c130d20(6,0x2cbf4b50,0x2cbb23e4,0x2cd41620,uStack_bf);
  uVar1 = uRam201220f4 & 0xfffffffc;
  FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,(uVar1 << 0x19) >> 0x1e,(uVar1 << 0x1b) >> 0x1d,0)
  ;
  uRam201220f4 = uVar1;
  FUN_0c981584(0x430001,0,1);
  return;
}


