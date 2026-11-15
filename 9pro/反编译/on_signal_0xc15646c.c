// on_signal @ 0xc15646c  (thumb)

undefined8 on_signal(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c14dd80();
  if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
    uVar2 = 0x600000000;
  }
  else {
    *param_2 = *param_2 + 1;
    iVar1 = on_signal(param_1);
    if (iVar1 < 0) {
      FUN_0c14c0d0(param_1);
      uVar2 = 0x600000000;
    }
  }
  return uVar2;
}


