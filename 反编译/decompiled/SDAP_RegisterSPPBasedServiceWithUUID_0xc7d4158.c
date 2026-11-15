/* SDAP_RegisterSPPBasedServiceWithUUID @ 0xc7d4158 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SDAP_RegisterSPPBasedServiceWithUUID
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 *puStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 *in_stack_00000040;
  undefined4 in_stack_00000044;
  
  uStack0000001c = _DAT_0c7d41a0;
  uStack00000018 = in_stack_00000044;
  uStack00000020 = _DAT_0c7d41a4;
  puStack00000014 = in_stack_00000040;
  uStack00000024 = uRam0c7d41a8;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  iVar1 = func_0x0c7a2b5c(param_1,&stack0x00000008);
  if (iVar1 == 0) {
    func_0x0c7cb2b0(param_1,*(undefined4 *)*in_stack_00000040,param_3,param_4);
  }
  return;
}

