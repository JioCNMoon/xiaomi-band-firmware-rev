// on_language_changed @ 0xc155398  (thumb)

undefined4
on_language_changed(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5,uint param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
    uVar1 = on_language_changed();
  }
  else {
    uVar3 = FUN_0c14eadc(param_1,param_6,param_5,param_6);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar2 = (int)uVar3;
    if (iVar2 == 0) {
      FUN_0c14c0d0(param_1,uVar1,param_7,param_8);
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_0c14ac8a(param_1,uVar1,param_3,param_4,iVar2);
      FUN_0c14ae90(param_1,iVar2);
    }
  }
  return uVar1;
}


