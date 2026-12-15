// lightsteelblue_3 @ 0xc63f03c  (thumb)

void lightsteelblue_3(void)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((iRam201067c0 != 0) && (*(int *)(iRam201067c0 + 0x30) != 0)) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_18 = 0x2cbe1408;
    uStack_1c = 0;
    uStack_14 = 0;
    FUN_0c8fb0e8(&uStack_24);
                    /* WARNING: Could not recover jumptable at 0x0c63f06e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam201067c0 + 0x30) + 0x18))();
    return;
  }
  return;
}


