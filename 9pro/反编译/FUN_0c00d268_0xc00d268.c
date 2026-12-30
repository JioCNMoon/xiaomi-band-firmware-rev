// FUN_0c00d268 @ 0xc00d268  (thumb)

void FUN_0c00d268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = 0x200e4594;
  if (cRam200e4594 != '\0') {
    if (param_1 != 0) {
      FUN_0c009598(0x12,0x20084540,0x20084526,param_1,param_4);
      iVar1 = 0x20084503;
      param_1 = func_0x0c00e620(0x20084526,0xcea);
    }
    *(int *)(iVar1 + 0x37c) = param_1;
  }
  return;
}


