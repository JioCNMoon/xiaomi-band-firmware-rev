// FUN_0c3f379c @ 0xc3f379c  (thumb)

undefined4 FUN_0c3f379c(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_0c5ed170(1,0x2cb84814,0x2cd18880);
    uVar1 = 0xffffffff;
  }
  else {
    puVar2 = param_1;
    do {
      if (*(int *)(puVar2 + 2) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = 0;
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != param_1 + 0x30);
    aod_alarm_cb(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


