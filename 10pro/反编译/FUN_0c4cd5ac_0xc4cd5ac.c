// FUN_0c4cd5ac @ 0xc4cd5ac  (thumb)

void FUN_0c4cd5ac(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = screen_init(0xcbc);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbb54c4,0x2cb7aa24,0x2cd282f0,0xcbc);
    return;
  }
  func_0x0c4c8db0(iVar1,uRam20114960,0xcbc);
  iVar2 = FUN_0c9e5578(&UNK_0c58d341,iVar1,0);
  if (iVar2 < 0) {
    FUN_0c130d20(4,0x2cbb4c44,0x2cb7aa24,0x2cd282f0);
    iVar2 = FUN_0c4c3704(iVar1,0xcbc);
    aod_alarm_cb(iVar1);
    if (iVar2 != 0xcbc) {
      FUN_0c130d20(3,0x2cbb5458,0x2cb7aa24,0x2cd282d8,iVar2,0xcbc);
      return;
    }
  }
  return;
}


