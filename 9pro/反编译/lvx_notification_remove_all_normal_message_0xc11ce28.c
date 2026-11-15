// lvx_notification_remove_all_normal_message @ 0xc11ce28  (thumb)

int lvx_notification_remove_all_normal_message(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0xfe) {
    iVar2 = 0x200bc748;
    iVar3 = 0;
    do {
      if (*(char *)(iVar2 + 0x23) == -2) {
        return iVar3 * 0x24 + 0x200bc74c;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x24;
    } while (iVar3 != 4);
  }
  else if ((param_1 & 0xf) != 0xf) {
    uVar1 = (uint)*(byte *)((param_1 & 0xf) + 0x200bc7dc);
    if (uVar1 == 0) {
      return 0;
    }
    return (uVar1 - 1) * 0x24 + 0x200bc74c;
  }
  return 0;
}


