// FUN_0c4ea3ac @ 0xc4ea3ac  (thumb)

void FUN_0c4ea3ac(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c4e18a0(*(undefined4 *)(iVar1 + 0x54));
  *(undefined4 *)(iVar1 + 0x54) = 0;
  if (*(int *)(iVar1 + 0x58) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  return;
}


