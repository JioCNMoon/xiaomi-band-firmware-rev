/* data_manager_task @ 0xc9849d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 data_manager_task(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uStack00000000;
  
  if (param_4 == 0) {
    uStack00000000 = _DAT_0c984a08;
    func_0x0c130d74(param_1,_DAT_0c984a10,_DAT_0c9849fc,_DAT_0c9849f8);
  }
  else {
    uStack00000000 = _DAT_0c984a08;
    func_0x0c130d74(param_1,_DAT_0c984a0c,_DAT_0c9849fc,_DAT_0c9849f8);
  }
  func_0x0c984340();
  func_0x0c9815d8(0x12,0);
  return 1;
}

