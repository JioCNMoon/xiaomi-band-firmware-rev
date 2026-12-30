// FUN_0c487f4c @ 0xc487f4c  (thumb)

void FUN_0c487f4c(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  
  puStack_1c = (uint *)report_screen_on_count_power_event(8);
  if (puStack_1c == (uint *)0x0) {
    FUN_0c130d20(3,0x2cba7584,0x2cba699c,0x2cd23e18);
  }
  else {
    *puStack_1c = (uint)*(byte *)(param_2 + 0x2cd23e14);
    puStack_1c[1] = param_1;
    uStack_28 = 8;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_2c = 2;
    iVar1 = FUN_0c228684(0x20111854,param_1,&uStack_2c,&UNK_0c547d61,0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cba759c,0x2cba699c,0x2cd23e18,iVar1);
      return;
    }
  }
  return;
}


