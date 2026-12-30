// on_language_changed @ 0xc154e5c  (thumb)

uint on_language_changed(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_4 == 0) {
    if (-1 < (int)param_3) {
      return param_3 | 0x80000000;
    }
  }
  else if (param_4 == -8) {
    uVar1 = FUN_0c14be04(*(undefined4 *)(param_1 + 0x18),param_3);
    uVar2 = FUN_0c14ae6c(param_1,uVar1);
    return uVar2;
  }
  uVar4 = on_language_changed(param_1);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar3 == 6) {
    uVar2 = 0;
  }
  else if (iVar3 == -8) {
    uVar2 = FUN_0c14be04(*(undefined4 *)(param_1 + 0x18));
  }
  else {
    uVar2 = FUN_0c14d0d8(param_1,(int)uVar4);
  }
  return uVar2;
}


