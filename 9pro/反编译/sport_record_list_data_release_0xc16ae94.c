// sport_record_list_data_release @ 0xc16ae94  (thumb)

undefined8
sport_record_list_data_release(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_4 + 0xb < 0x12) {
    switch(param_4) {
    case 0:
      goto LAB_0c16aeec;
    case 1:
      uVar1 = 6;
      break;
    case 0xfffffff8:
      uVar1 = 7;
      break;
    case 0xfffffff9:
      uVar3 = FUN_0c14dd54(param_1,5);
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      FUN_0c156150(param_1,iVar2,(int)uVar3,iVar2,0x32);
      uVar3 = CONCAT44(extraout_r1,(int)uVar3);
      goto LAB_0c16af20;
    default:
      uVar3 = FUN_0c14d222(param_1,0x2c663462);
      return uVar3;
    case 0xffffffff:
    case 6:
      if (param_4 < 0xfffffff5) {
        return CONCAT44(param_4,param_3);
      }
      *param_3 = *param_3 + 1;
      return CONCAT44(param_4,param_3);
    }
  }
  else {
LAB_0c16aeec:
    uVar1 = 4;
  }
  uVar3 = FUN_0c14dd54(param_1,uVar1);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
LAB_0c16af20:
  if (iVar2 != 6) {
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
    FUN_0c475190(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,iVar2,param_3,param_4);
  }
  return CONCAT44(iVar2,(int)uVar3);
}


