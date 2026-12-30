// FUN_0c7beca4 @ 0xc7beca4  (thumb)

void FUN_0c7beca4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_5 != (undefined4 *)0x0) {
    uVar5 = param_5[3];
    uVar6 = param_5[4];
    uVar4 = *param_5;
    uVar3 = param_5[5];
    if (param_1 == -6) {
      cVar1 = *(char *)(param_5 + 2);
      if (cVar1 == '\0') {
        FUN_0c7bebcc(0,uVar4,uVar5,uVar6,uVar3,param_5[6],param_5);
        aod_alarm_cb(param_2);
      }
      else {
        if (cVar1 != '\x05') {
          if (cVar1 == '\x03') {
            param_1 = 200;
          }
          goto LAB_0c7bed0c;
        }
        FUN_0c7bebcc(0,uVar4,uVar5,uVar6,uVar3,0x2cb3f80c,param_5);
        aod_alarm_cb(param_2);
      }
    }
    else {
      if (param_1 != 0) {
LAB_0c7bed0c:
        uVar2 = FUN_0c21e1b4(param_1);
        FUN_0c7bebcc(param_1,uVar4,uVar5,uVar6,uVar3,uVar2,param_5);
        aod_alarm_cb(param_2);
        return;
      }
      if ((*(char *)(param_5 + 2) != '\0') && (param_3 = param_2, *(char *)(param_5 + 2) != '\x04'))
      {
        param_3 = 0x2cb3f80c;
      }
      FUN_0c7bebcc(0,uVar4,uVar5,uVar6,uVar3,param_3,param_5);
      aod_alarm_cb(param_2);
    }
  }
  return;
}


