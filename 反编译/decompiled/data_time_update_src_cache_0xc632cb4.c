/* data_time_update_src_cache @ 0xc632cb4 */

undefined4 data_time_update_src_cache(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puStack000000a0;
  undefined4 *puStack00000120;
  undefined1 auStack_18 [8];
  
  if (0 < param_2) {
    puStack000000a0 = param_3;
    puStack00000120 = param_3;
    iVar1 = func_0x0c2e9028(*param_3,auStack_18);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffb;
    }
    else {
      iVar1 = func_0x0c2ef99c(param_1,auStack_18);
      if (iVar1 == 0) {
        func_0x0c12a864(uRam0c632d04,*param_3);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffff7;
      }
    }
    return uVar2;
  }
  return 0xfffffffa;
}

