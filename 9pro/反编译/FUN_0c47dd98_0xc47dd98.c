// FUN_0c47dd98 @ 0xc47dd98  (thumb)

void FUN_0c47dd98(undefined4 param_1,uint param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  byte bStack_1c;
  undefined1 uStack_1b;
  
  uVar1 = param_1;
  if (param_2 == 0) {
    param_3 = param_2;
    uVar1 = FUN_0c064b8a(0x2c5dd0e4,0x7a0);
  }
  bStack_1c = (byte)((param_3 << 0x1b) >> 0x1c);
  uStack_1b = (undefined1)(param_3 >> 5);
  gui_test_file_exist(uVar1,0x5b,&bStack_1c,2);
  gui_test_file_exist(param_1,0x5e,param_2,param_4);
  return;
}


