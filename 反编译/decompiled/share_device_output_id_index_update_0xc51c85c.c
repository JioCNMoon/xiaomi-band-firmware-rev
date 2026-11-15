/* share_device_output_id_index_update @ 0xc51c85c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void share_device_output_id_index_update
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  uint uStack_c;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_4;
  iVar2 = _DAT_0c51c8a4;
  uVar1 = _DAT_0c51c8a0;
  puStack_10 = unaff_r4 + 2;
  uStack_c = param_4 >> 0x11;
  uStack_18 = _DAT_0c51c8a8;
  (**(code **)(_DAT_0c51c8a4 + 0x20))(_DAT_0c51c8a0,&uStack_18,1);
  uStack_14 = uRam0c51c8ac;
  (**(code **)(iVar2 + 0x34))(uVar1,&uStack_14,1);
  func_0x0c5241cc();
  func_0x0c51ae20();
  func_0x0c51df38();
  func_0x0c526fc8();
  func_0x0c529d24();
  return;
}

