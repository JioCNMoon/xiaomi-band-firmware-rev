// FUN_0c9e3650 @ 0xc9e3650  (thumb)

void FUN_0c9e3650(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (cRam20140851 == '\0') {
    cVar1 = '\0';
    if (param_1 == 1) goto LAB_0c9e36e4;
    cVar1 = '\0';
    if (param_1 != 2) goto LAB_0c9e366e;
LAB_0c9e36a8:
    FUN_0c130d20(6,0x2ccb8748,0x2ccb7f08,0x2cdc07fc,param_2);
    uVar3 = 0x2cb53b4c;
    if (param_2 != 0) {
      uVar3 = 0x2ccadb08;
    }
    cRam20140852 = (char)param_2;
    FUN_0c130d20(6,0x2ccb8778,0x2ccb7f08,0x2cdc07a4,uVar3);
  }
  else {
    cVar1 = cRam20140852;
    if (param_1 != 1) {
      if (param_1 != 2) {
        if (cRam20140852 == '\0') goto LAB_0c9e366e;
        goto LAB_0c9e3680;
      }
      goto LAB_0c9e36a8;
    }
LAB_0c9e36e4:
    FUN_0c130d20(6,0x2ccb86fc,0x2ccb7f08,0x2cdc07fc,param_2);
    uVar2 = 0xbU - param_2 & 0xff;
    cRam20140851 = (char)param_2;
    uVar3 = FUN_0c314480(uVar2,0x2cb24b7c,0xe,0,0x2cb42b3c);
    FUN_0c130d20(6,0x2ccb8724,0x2ccb7f08,0x2cdc07fc,uVar2,uVar3);
  }
  if ((cRam20140851 != '\0') && (cRam20140852 != '\0')) {
LAB_0c9e3680:
    if (cVar1 == '\0') {
      FUN_0c9e345c();
      return;
    }
    return;
  }
LAB_0c9e366e:
  if (uRam2014085c != 0 || uRam2014085c < (5 < uRam20140858)) {
    generate_other_slots_config();
    uRam20140858 = 0;
    uRam2014085c = 0;
    return;
  }
  return;
}


