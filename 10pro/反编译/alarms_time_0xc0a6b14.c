// alarms_time @ 0xc0a6b14  (thumb)

void alarms_time(int param_1)

{
  undefined1 uVar1;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __tid__();
  if (param_1 != 0) {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_24 = param_1;
    uVar1 = FUN_0c07fc54(param_1);
    uStack_20 = CONCAT31(uStack_20._1_3_,uVar1);
    FUN_0c0a67dc(uRam2010329c,&uStack_28,0);
    return;
  }
  FUN_0c0a6888(uRam2010329c,0);
  return;
}


