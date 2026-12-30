// render_settings_disturb_page @ 0xc2ee91c  (thumb)

void render_settings_disturb_page(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c2ee8ec();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c2f285c();
  }
  piVar3 = (int *)(*(int **)(param_1 + 0x50))[1];
  piVar2 = *(int **)(param_1 + 0x50);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x4c)) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    aod_alarm_cb();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c0f9e48();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    aod_alarm_cb();
  }
  getnameinfo(uRam20103adc,param_1);
  aod_alarm_cb(param_1);
  return;
}


