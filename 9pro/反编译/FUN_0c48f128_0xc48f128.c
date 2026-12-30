// FUN_0c48f128 @ 0xc48f128  (thumb)

undefined4 FUN_0c48f128(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0c48b498();
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_1,param_2,param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_0c4865bc(param_1,param_2,0,0x3ff00000), iVar1 != 0)) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0x21;
    uVar3 = FUN_0c48632c(0,0);
    return uVar3;
  }
  return uVar3;
}


