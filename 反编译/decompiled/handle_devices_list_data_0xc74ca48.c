/* handle_devices_list_data @ 0xc74ca48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_devices_list_data(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r4;
  
  iVar1 = _DAT_0c74ca98;
  if (param_1 != 0) {
    do {
      iVar2 = (**(code **)(iVar1 + (uint)*(byte *)(param_1 + 5) * 4))();
      if (iVar2 == 0) {
        return;
      }
      param_1 = *(int *)(*(int *)*unaff_r4 + 0x50);
    } while (param_1 != 0);
  }
  return;
}

