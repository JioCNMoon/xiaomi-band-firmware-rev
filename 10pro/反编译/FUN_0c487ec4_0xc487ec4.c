// FUN_0c487ec4 @ 0xc487ec4  (thumb)

void FUN_0c487ec4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = report_screen_on_count_power_event(param_3);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cba752c,0x2cba699c,0x2cd23e4c,param_3);
  }
  else {
    func_0x0c4c8db0(iVar1,param_2,param_3);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_2c = 0x83;
    uStack_28 = param_3;
    iStack_1c = iVar1;
    iVar1 = FUN_0c228684(0x20111854,param_1,&uStack_2c,&UNK_0c547d61,0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cba7554,0x2cba699c,0x2cd23e4c,iVar1);
      return;
    }
  }
  return;
}


