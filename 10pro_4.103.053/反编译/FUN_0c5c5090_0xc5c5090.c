// FUN_0c5c5090 @ 0xc5c5090  (thumb)

undefined4 * FUN_0c5c5090(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0xc5c3dfd;
  *param_1 = 0x2cdbef14;
  param_1[0x18] = 0x2cdbeef4;
  param_1[0x2f] = param_1[0x2f] & 0xfffffffe;
  uStack_1c = 0;
  puStack_20 = param_1 + 0x18;
  FUN_0c560f8c(param_1 + 0x19,0x2cdbc23c,&uStack_24,0,0);
  deepcopy_literal_2(param_1 + 0x18);
  FUN_0ca4ef40(6,0,0x2cc3a630,0x2cc3a494);
  func_0x0c596e18(param_1 + 0x20,0,0x28);
  FUN_0c5a2048();
  param_1[0xd] = 0x2cdbeed4;
  if (param_1[0xf] != 0) {
    FUN_0cad8400();
    param_1[0xf] = 0;
  }
  if (0 < (int)param_1[0x10]) {
    FUN_0c2874e0();
    param_1[0x10] = 0xffffffff;
  }
  uStack_24 = 0xc5c409d;
  uStack_1c = 0;
  puStack_20 = param_1 + 0xd;
  FUN_0c560f8c(param_1 + 0xe,0x2cd80e50,&uStack_24,0,0);
  if (param_1[0x15] == 0) {
    uVar1 = param_1[0x12];
  }
  else {
    FUN_0c561020(param_1 + 0xe);
    param_1[0x15] = 0;
    uVar1 = param_1[0x12] | 4;
  }
  param_1[0x12] = uVar1 & 0xfffffffe;
  deepcopy_literal(param_1 + 0xd);
  FUN_0ca4ef40(6,0,0x2cc3a49c,0x2cc3a494);
  *param_1 = 0x2cdbe0c8;
  if (param_1[4] != 0) {
    FUN_0c9c1eac(param_1[4],0x1a8);
  }
  FUN_0c9c1eac(param_1,0xd0);
  return param_1;
}


