// FUN_0c457808 @ 0xc457808  (thumb)

void FUN_0c457808(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (iRam200b9194 == 0) {
    FUN_0c06b0e8(3,0x2c77de9d);
  }
  else {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_18 = 0;
    uStack_28 = 0;
    uVar3 = sleep_trigger_reminder_for_pilling(uRam200b9190,0,&uStack_30);
    iVar1 = (int)uVar3;
    if (iVar1 == 0) {
      iVar1 = FUN_0c03d3c8(uRam200b9190,(int)((ulonglong)uVar3 >> 0x20),0);
      if (iVar1 == 0) {
        iRam200b9194 = 0;
        return;
      }
      uVar2 = 0x2c77dedf;
    }
    else {
      uVar2 = 0x2c77deb6;
    }
    FUN_0c06b0e8(3,uVar2,iVar1);
  }
  return;
}


