// notification_switch_update @ 0xc749e75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 notification_switch_update(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 8) != 'K') {
    return 0;
  }
  iVar2 = *_DAT_0c749ed0;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c749ee4,_DAT_0c749ee0,_DAT_0c749edc,_DAT_0c749ed8,_DAT_0c749ed4);
  }
  else {
    iVar1 = *(int *)(iVar2 + 0xe0);
    if (iVar1 != 0) {
      if (*(byte *)(iVar2 + 0x28) < 2) {
        (**(code **)(iVar1 + 0x9c))();
        return 0;
      }
      if (*(byte *)(iVar2 + 0x28) - 2 < 2) {
        (**(code **)(iVar1 + 0xa0))();
      }
    }
  }
  return 0;
}


