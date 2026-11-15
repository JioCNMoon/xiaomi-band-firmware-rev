// draw_media_prompt @ 0xc94cf98  (FUN_0c3a2658)

undefined4 *
draw_media_prompt(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x97];
  *param_1 = 0x2cdb6388;
  if (iVar1 != 0) {
    param_1[0x98] = iVar1;
    func_0x0c688864(iVar1,param_1[0x99] - iVar1,param_3,0x2cdb6388,param_4);
  }
  nfc_nfcid_capability_set_callback(param_1);
  func_0x0c688864(param_1,0x268);
  return param_1;
}


