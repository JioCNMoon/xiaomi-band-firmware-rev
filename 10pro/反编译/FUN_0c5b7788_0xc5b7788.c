// FUN_0c5b7788 @ 0xc5b7788  (thumb)

void FUN_0c5b7788(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = 0xe2;
  iVar2 = async_complete_screen_state_change(1);
  puVar1[1] = iVar2;
  iVar3 = iRam201202ac;
  if (iVar2 != 0) {
    *(undefined2 *)(puVar1 + 2) = 0;
    puVar1[3] = 0;
    iVar3 = FUN_0c6751c4(iVar3 + 0xf8,0,puVar1);
    FUN_0c130d20(4,0x2cbed878,0x2cbe9948,0x2cd40264,iVar3);
    if (-1 < iVar3) {
      return;
    }
    if (puVar1[1] != 0) {
      aod_alarm_cb();
    }
  }
  aod_alarm_cb(puVar1);
  return;
}


