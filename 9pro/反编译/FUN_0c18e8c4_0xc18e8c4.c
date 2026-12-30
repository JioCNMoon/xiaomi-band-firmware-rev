// FUN_0c18e8c4 @ 0xc18e8c4  (thumb)

void FUN_0c18e8c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  int iStack_10;
  
  uStack_24 = param_3;
  uStack_20 = param_3;
  uStack_1c = param_3;
  FUN_0c187e34(auStack_18,1,param_3,&uStack_1c);
  if (iStack_10 != 0) {
    FUN_0c07813e(iStack_10,param_2);
  }
  iStack_10 = iStack_10 + 0xc;
  FUN_0c187908(&uStack_24,auStack_18);
  FUN_0c1878e0(auStack_18);
  on_notification_weather_destroy(param_1,&uStack_24);
  recover_dnd_mode(&uStack_24);
  return;
}


