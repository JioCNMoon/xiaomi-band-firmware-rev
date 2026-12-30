// FUN_0c153ca4 @ 0xc153ca4  (thumb)

int FUN_0c153ca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = sport_record_list_data_release();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 6) {
    uVar3 = FUN_0c1537d0(param_1,(int)uVar2,param_5);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,iVar1,param_4);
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


