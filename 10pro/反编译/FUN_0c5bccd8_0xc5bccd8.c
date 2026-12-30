// FUN_0c5bccd8 @ 0xc5bccd8  (thumb)

void FUN_0c5bccd8(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fb58);
  if (param_1[1] == '\x01') {
    if (*param_1 == '\0') {
      FUN_0c5b5a54();
    }
  }
  else if (param_1[1] == '\x02') {
    if (*param_1 == '\0') {
      FUN_0c5b5c24();
    }
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x10);
    if (*param_1 == '\0') {
      uVar3 = 0xe0;
    }
    else {
      uVar3 = 0xe9;
    }
    puVar2[1] = 0;
    iVar1 = iRam201202ac;
    *(undefined2 *)(puVar2 + 2) = 0;
    *puVar2 = uVar3;
    puVar2[3] = 6;
    FUN_0c6751c4(iVar1 + 0xf8);
  }
  aod_alarm_cb(param_1);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fb58);
  return;
}


