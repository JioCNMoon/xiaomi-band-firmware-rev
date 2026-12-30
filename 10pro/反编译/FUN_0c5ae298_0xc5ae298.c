// FUN_0c5ae298 @ 0xc5ae298  (thumb)

void FUN_0c5ae298(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_0c9e5108();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    func_0x0c4c8c08();
  }
  aod_alarm_cb(iVar1);
  return;
}


