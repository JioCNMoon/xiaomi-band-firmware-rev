// target_set_value @ 0xc16c0bc  (thumb)

undefined8 target_set_value(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  int aiStack_40 [8];
  
  uVar6 = sport_record_list_data_release();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  if ((iVar2 == 6) ||
     (iVar3 = on_language_changed(param_1,iVar2,*in_stack_00000004,in_stack_00000004[1]), iVar3 == 0
     )) {
    iVar3 = 0;
  }
  else {
    iVar1 = FUN_0c14d7a0(param_1,aiStack_40,(int)uVar6,iVar3);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        uVar4 = 0;
        uVar5 = 1;
      }
      else {
        uVar4 = (uint)(aiStack_40[0] << 0x1d < 0);
        uVar5 = 1;
        on_language_changed(param_1,aiStack_40);
      }
      goto LAB_0c16c11c;
    }
  }
  uVar4 = 0;
  uVar5 = 6;
LAB_0c16c11c:
  FUN_0c14ae90(param_1,iVar3);
  FUN_0c14c0d0(param_1,extraout_r1,(int)uVar6,iVar2);
  return CONCAT44(uVar5,uVar4);
}


