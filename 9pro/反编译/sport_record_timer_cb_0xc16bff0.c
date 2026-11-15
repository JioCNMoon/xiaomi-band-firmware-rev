// sport_record_timer_cb @ 0xc16bff0  (thumb)

undefined8 sport_record_timer_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = sport_record_list_data_release();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  if (iVar2 != 6) {
    uVar3 = FUN_0c14d370(param_1);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar1,iVar2);
  }
  return uVar3;
}


