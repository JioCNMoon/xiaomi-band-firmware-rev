// notification_switch_load @ 0xc748331  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
notification_switch_load
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  
  puVar1 = _LAB_0c748368;
  iVar2 = func_0x0c596490(*_LAB_0c748368,1,param_3,param_4,param_4);
  if (iVar2 == 0) {
    return *puVar1;
  }
  iVar2 = func_0x0c596490(*_LAB_0c74836c,1,extraout_r2,_LAB_0c74836c,param_4);
  if ((iVar2 == 0) ||
     (iVar2 = func_0x0c596490(*_LAB_0c748370,1,extraout_r2_00,_LAB_0c748370,param_4), iVar2 == 0)) {
    return *_LAB_0c748374;
  }
  return 0;
}


