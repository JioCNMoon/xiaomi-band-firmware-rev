// notification_switch_update @ 0xc748379  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int notification_switch_update(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = _LAB_0c7483d0;
  if ((*(char *)(param_2 + 8) != 'K') || (iVar2 = func_0x0c596490(*_LAB_0c7483d0,1), iVar2 == 0)) {
    return 0;
  }
  func_0x0c596cf0(*_LAB_0c7483d4,1);
  func_0x0c596cf0(*_LAB_0c7483d8,1);
  func_0x0c596cf0(*_LAB_0c7483dc,1);
  func_0x0c5964b8(*puVar1,1);
  if (*_LAB_0c7483e0 == 0) {
    return iVar2;
  }
  (**(code **)(*_LAB_0c7483e0 + 0x9c))();
  return iVar2;
}


