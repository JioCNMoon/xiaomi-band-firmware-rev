// FUN_0c7c06d4 @ 0xc7c06d4  (thumb)

bool FUN_0c7c06d4(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,char param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uRam2013ce3c = 0;
  if (param_1 == 0) {
    uVar1 = 0x141;
    uVar3 = 0x2cc90060;
  }
  else if (param_2 == 0) {
    uVar1 = 0x142;
    uVar3 = 0x2cc8ffac;
  }
  else if (param_3 == 0) {
    uVar1 = 0x143;
    uVar3 = 0x2cc8fde4;
  }
  else {
    if (param_5 != 0) {
      uVar1 = func_0x0c4c85b0(param_2);
      if (param_7 == '\0') {
        iVar2 = FUN_0c225898(param_1,param_2,uVar1,param_3,param_4,param_5,param_6,0);
LAB_0c7c077a:
        return iVar2 == 0;
      }
      iVar2 = FUN_0c2255b4(param_5,param_6,&uStack_30);
      if (iVar2 == 0) {
        iVar2 = FUN_0c225898(param_1,param_2,uVar1,param_3,param_4,uStack_30,uStack_2c,0);
        aod_alarm_cb(uStack_30);
        goto LAB_0c7c077a;
      }
      FUN_0c7c0044(3,0x2cc8fe9c,0x2cc900ac,0x150,0x2cc8fed0,0x2cc900b8);
      uRam2013ce3c = 0x2cc900b8;
      goto LAB_0c7c074e;
    }
    uVar1 = 0x144;
    uVar3 = 0x2cc90084;
  }
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cc900ac,uVar1,0x2cc8fed0,uVar3);
  uRam2013ce3c = uVar3;
  if (param_7 == '\0') {
    return false;
  }
LAB_0c7c074e:
  aod_alarm_cb(uStack_30);
  return false;
}


