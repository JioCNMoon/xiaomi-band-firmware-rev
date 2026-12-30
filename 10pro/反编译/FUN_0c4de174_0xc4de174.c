// FUN_0c4de174 @ 0xc4de174  (thumb)

void FUN_0c4de174(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c4c1c2c();
  uVar1 = uRam20114be0;
  if (((iVar2 != 0) && (cRam20114bc8 == '\0')) && (param_2 < 2)) {
    iVar2 = FUN_0c9b2f3c();
    FUN_0c9a31d0(uVar1,1,iVar2 == 2);
    system_sensor_wrap_subscribeHumidity();
    return;
  }
  return;
}


