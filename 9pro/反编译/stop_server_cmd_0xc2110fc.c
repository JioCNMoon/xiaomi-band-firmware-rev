// stop_server_cmd @ 0xc2110fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void stop_server_cmd(int param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    FUN_0c2eeeb0(0x200000);
    if (iRam200cac18 != 0) {
      FUN_0c06b0e8(6,0x2c697d19,0x2c697ebb,_test_server_opened_callback,0x2c699823);
      FUN_0c3cca88(iRam200cac18);
    }
    FUN_0c20ffb8();
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    watch_breath(0x200ba070,&uStack_20,0x10);
    uRam200b9718 = 0;
    uRam200b9720 = uRam200b971c;
    uRam200b9724 = 0;
    FUN_0c21079c();
    uRam200ba080 = 0;
    FUN_0c3dceac(0x2c699940);
  }
  return;
}


