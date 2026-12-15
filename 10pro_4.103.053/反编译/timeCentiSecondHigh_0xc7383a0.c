// timeCentiSecondHigh @ 0xc7383a0  (thumb)

void timeCentiSecondHigh(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c9013b8();
  iVar2 = FUN_0c54c764(0x2cc4a394,1);
  uVar3 = FUN_0ca4fa14(0);
  uStack_24 = 0x2cbcbd50;
  if (iVar1 == 0) {
    uStack_2c = 0x2cbcbd50;
  }
  else {
    uStack_2c = 0x2cd0731c;
  }
  if (iVar2 != 0) {
    uStack_24 = 0x2cd0731c;
  }
  uStack_28 = 0;
  iVar1 = FUN_0c8fadf4();
  FUN_0c8fa818(0x33,&uStack_2c,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
               iVar1 - *(int *)(param_1 + 0x28),&uStack_2c,3);
  return;
}


