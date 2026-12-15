// handle_unsub_events @ 0xc59ceb9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * handle_unsub_events(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c59cef0;
  *param_1 = _DAT_0c59ceec;
  param_1[0x14] = uVar1;
  if (0 < (int)param_1[0x15]) {
    func_0x0c5567c4(param_1 + 0x14);
  }
  func_0x0c556ac0(param_1 + 0x14);
  func_0x0c9c1eac(param_1,0x100);
  return param_1;
}


