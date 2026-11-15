// heartrate_record @ 0xc155034  (thumb)

int heartrate_record(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    uint param_5,uint param_6,undefined8 *param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
    uVar3 = FUN_0c14d940();
    iVar2 = (int)uVar3;
    if (0 < iVar2) {
      uVar3 = refresh_ui(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,param_5,param_6);
      if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
        iVar2 = -1;
      }
      goto LAB_0c15507c;
    }
  }
  else {
    uVar3 = FUN_0c14eadc(param_1,param_6 - (0x7fffffff >= param_5),param_5,param_6);
    iVar1 = (int)uVar3;
    if (iVar1 != 0) {
      uVar3 = FUN_0c14d940(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,iVar1);
      iVar2 = (int)uVar3;
      if (iVar2 < 1) {
        uVar3 = 0x300000000;
      }
      else {
        uVar3 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,iVar1);
        if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
          iVar2 = -1;
        }
      }
      FUN_0c14ae90(param_1,iVar1);
      goto LAB_0c15507c;
    }
    iVar2 = -1;
  }
  uVar3 = 0x300000000;
LAB_0c15507c:
  *param_7 = uVar3;
  return iVar2;
}


