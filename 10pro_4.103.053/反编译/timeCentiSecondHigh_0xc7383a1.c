// timeCentiSecondHigh @ 0xc7383a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timeCentiSecondHigh(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c9013b8();
  iVar2 = func_0x0c54c764(_DAT_0c738408,1);
  uVar3 = func_0x0ca4fa14(0);
  if (iVar1 == 0) {
    uStack_2c = _DAT_0c738410;
  }
  else {
    uStack_2c = _DAT_0c73840c;
  }
  uStack_24 = _DAT_0c738410;
  if (iVar2 != 0) {
    uStack_24 = _DAT_0c73840c;
  }
  uStack_28 = 0;
  iVar1 = func_0x0c8fadf4();
  func_0x0c8fa818(0x33,&uStack_2c,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
                  iVar1 - *(int *)(param_1 + 0x28),&uStack_2c,3);
  return;
}


