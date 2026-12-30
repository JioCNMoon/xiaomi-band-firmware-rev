// FUN_0c78b64c @ 0xc78b64c  (thumb)

void FUN_0c78b64c(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = (uint *)async_complete_screen_state_change(1,0xc);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_3;
    puVar1[1] = param_4;
    piVar2 = *(int **)(param_1 + 0xc);
    puVar1[2] = param_5;
    if (piVar2 != (int *)0x0) {
      do {
        FUN_0c130d20(6,0x2cc869cc,0x2cda1a50,100,*(undefined4 *)(param_1 + 8));
        (*(code *)piVar2[2])(param_2,param_3 & 0xff,*(undefined4 *)(param_1 + 8),puVar1,piVar2[3]);
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    aod_alarm_cb(puVar1);
  }
  return;
}


