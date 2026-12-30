// FUN_0c5b6a68 @ 0xc5b6a68  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c5b6a68(int param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x10);
  iVar2 = iRam201202ac;
  if (param_1 << 0x16 < 0) {
    uVar3 = 0xe9;
  }
  else if (param_2 == '\x03') {
    uVar3 = 0xe3;
  }
  else {
    uVar3 = 0xe9;
  }
  *puVar1 = uVar3;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 2) = 0;
  puVar1[3] = 1;
  iVar2 = FUN_0c6751c4(iVar2 + 0xf8,0,puVar1);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fe9c,0x2cb5ecd4);
    aod_alarm_cb(puVar1);
  }
  return;
}


