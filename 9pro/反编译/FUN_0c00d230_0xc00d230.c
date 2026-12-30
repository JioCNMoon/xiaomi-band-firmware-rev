// FUN_0c00d230 @ 0xc00d230  (thumb)

void FUN_0c00d230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  
  iVar1 = 0x200e4594;
  if (cRam200e4594 != '\0') {
    if (param_1 != 0) {
      FUN_0c009598(0x12,0x200844ec,0x200844d1,param_1,param_4);
      iVar1 = 0x20084503;
      func_0x0c00e620(0x200844d1,0xce0);
      param_2 = extraout_r1;
    }
    *(undefined4 *)(iVar1 + 0x37c) = param_2;
  }
  return;
}


