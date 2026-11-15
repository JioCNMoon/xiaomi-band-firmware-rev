// norflash_api_get_dev_id @ 0xc004ba8  (FUN_0c3a2658)

void norflash_api_get_dev_id(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    iVar1 = param_2;
    if (param_2 != 0) {
      iVar1 = 1;
    }
    uRam200b1062 = (undefined1)iVar1;
    app_watchface_resume();
    if ((param_2 != 0) && (param_2 = param_4, param_4 != 0)) {
      param_2 = 1;
    }
    bRam200b1060 = (byte)param_2 & 1;
    if (param_2 == 0) {
      uVar2 = *(uint *)(iRam2009d8f0 + 0x204) & 0xffdfffff;
    }
    else {
      uVar2 = *(uint *)(iRam2009d8f0 + 0x204) | 0x200000;
    }
    *(uint *)(iRam2009d8f0 + 0x204) = uVar2;
    return;
  }
  return;
}


