// FUN_0c985434 @ 0xc985434  (thumb)

void FUN_0c985434(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0ca013c8();
  if ((*(short *)(param_1 + 8) == 0x24) && (cRam2013e9f8 == '\0')) {
    cRam2013e9f8 = 1;
    if (iVar1 != 0) {
      for (puVar2 = (undefined4 *)func_0x0ca00c98(0x200eb4b0); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)func_0x0ca00fb8(0x200eb4b0,puVar2)) {
        func_0x0ca00e68(iVar1,*puVar2);
      }
    }
    cRam2013e9f8 = 0;
    return;
  }
  return;
}


