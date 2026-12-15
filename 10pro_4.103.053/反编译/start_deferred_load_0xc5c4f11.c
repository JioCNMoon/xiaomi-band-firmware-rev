// start_deferred_load @ 0xc5c4f11  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * start_deferred_load(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  uVar2 = _DAT_0c5c4f70;
  uVar1 = _DAT_0c5c4f6c;
  uStack_24 = _DAT_0c5c4f68;
  uStack_1c = 0;
  param_1[0x17] = param_1[0x17] & 0xfffffffe;
  *param_1 = uVar1;
  puStack_20 = param_1;
  func_0x0c560f8c(param_1 + 1,uVar2,&uStack_24,0,0);
  deepcopy_literal(param_1);
  func_0x0ca4ef40(6,0,_DAT_0c5c4f78,_DAT_0c5c4f74);
  func_0x0c596e18(param_1 + 8,0,0x28);
  func_0x0c5a2048();
  return param_1;
}


