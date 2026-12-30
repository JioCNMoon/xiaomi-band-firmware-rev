// HN3h @ 0xc178d7c  (thumb)

void HN3h(int param_1)

{
  int iVar1;
  
  if ((-1 < *(int *)(param_1 + 0x4b0)) && (*(int *)(param_1 + 0x4b0) != 1)) {
    FUN_0c0f9e48();
  }
  iVar1 = *(int *)(param_1 + 0x4b4);
  if (((-1 < iVar1) && (iVar1 != 2)) && (iVar1 != *(int *)(param_1 + 0x4b0))) {
    FUN_0c0f9e48();
  }
  if (0 < *(int *)(param_1 + 0x4ac)) {
    FUN_0c0f9e48();
  }
  aod_alarm_cb(param_1);
  return;
}


