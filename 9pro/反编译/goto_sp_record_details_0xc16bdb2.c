// goto_sp_record_details @ 0xc16bdb2  (thumb)

undefined8
goto_sp_record_details
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = on_language_changed(param_1,param_2,*param_6,param_6[1],param_4);
  iVar1 = (int)uVar6;
  if (iVar1 != 0) {
    uVar6 = sport_record_list_data_release(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    uVar4 = (uint)uVar6;
    if (iVar3 == 6) {
      FUN_0c14ae90(param_1,iVar1);
      uVar5 = 6;
      goto LAB_0c16bdd0;
    }
    iVar2 = FUN_0c14d7a0(param_1,0,uVar4,iVar1);
    FUN_0c14ae90(param_1,iVar1);
    FUN_0c14c0d0(param_1,extraout_r1,uVar4,iVar3);
    if (-1 < iVar2) {
      uVar4 = (uint)(iVar2 != 0);
      uVar5 = 1;
      goto LAB_0c16bdd0;
    }
  }
  uVar4 = 0;
  uVar5 = 6;
LAB_0c16bdd0:
  return CONCAT44(uVar5,uVar4);
}


