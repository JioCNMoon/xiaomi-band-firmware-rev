// FUN_0c5a1a9c @ 0xc5a1a9c  (thumb)

undefined4 * FUN_0c5a1a9c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c553d80(param_1,0x2cc36d0c);
  param_1[0x31] = 0xffffffff;
  *param_1 = 0x2cdbe048;
  param_1[0x33] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x32) = 0;
  func_0x0c596e18(param_1 + 0x34,0,0x60);
  param_1[0x4c] = param_1 + 0x4d;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  uStack_20 = 0x2cdbc29c;
  uStack_1c = 0;
  FUN_0c554a28(param_1,&uStack_20,0xe);
  FUN_0c5618f0();
  FUN_0c55f390();
  uRam20104020 = FUN_0c54c948(0x2cbbc5fc,0);
  FUN_0ca4ef40(6,0,0x2cc36dd4,0x2cc36d0c,uRam20104020);
  uStack_20 = 0;
  uVar1 = FUN_0c287824(0x2ce0a758,0,&uStack_20,0x14,0);
  param_1[0x31] = uVar1;
  return param_1;
}


