// get_battery_endurance_day @ 0xc153ca0  (thumb)

int get_battery_endurance_day
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,uint param_6)

{
  int iVar1;
  int unaff_r4;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = sport_record_list_data_release(param_1,unaff_r4 >> 0x19,param_3,param_4,param_4);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 6) {
    uVar3 = FUN_0c1537d0(param_1,(int)uVar2,param_5);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,iVar1);
    if ((int)uVar3 != 0) {
      return (int)uVar3;
    }
    if ((param_6 & 0x4000) == 0) {
      if ((param_6 & 0x8000) == 0) {
        return 0;
      }
      iVar1 = FUN_0c14ae0a(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    FUN_0c14d222(param_1,0x2c6615d9);
  }
  return -1;
}


