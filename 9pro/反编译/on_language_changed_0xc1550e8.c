// on_language_changed @ 0xc1550e8  (thumb)

undefined8
on_language_changed(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5,uint param_6)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
    uVar2 = refresh_ui();
  }
  else {
    uVar2 = FUN_0c14eadc(param_1,param_6,param_5,param_6);
    iVar1 = (int)uVar2;
    if (iVar1 == 0) {
      uVar2 = 0x600000000;
    }
    else {
      uVar2 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,iVar1);
      FUN_0c14ae90(param_1,iVar1);
    }
  }
  return uVar2;
}


