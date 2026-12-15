// start_deferred_load @ 0xc5c4261  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * start_deferred_load(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  *param_1 = _DAT_0c5c42d8;
  if (param_1[2] != 0) {
    func_0x0cad8400();
    param_1[2] = 0;
  }
  if (0 < (int)param_1[3]) {
    func_0x0c2874e0();
    param_1[3] = 0xffffffff;
  }
  uStack_24 = _DAT_0c5c42dc;
  uStack_1c = 0;
  puStack_20 = param_1;
  func_0x0c560f8c(param_1 + 1,_DAT_0c5c42e0,&uStack_24,0,0);
  if (param_1[8] == 0) {
    uVar1 = param_1[5];
  }
  else {
    func_0x0c561020(param_1 + 1);
    param_1[8] = 0;
    uVar1 = param_1[5] | 4;
  }
  param_1[5] = uVar1 & 0xfffffffe;
  deepcopy_literal(param_1);
  func_0x0ca4ef40(6,0,_DAT_0c5c42e8,_DAT_0c5c42e4);
  return param_1;
}


