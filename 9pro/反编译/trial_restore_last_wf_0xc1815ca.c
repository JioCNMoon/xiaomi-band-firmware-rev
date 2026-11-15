// trial_restore_last_wf @ 0xc1815ca  (thumb)

void trial_restore_last_wf(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = param_2;
  *param_3 = param_4;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
  }
  param_3 = (undefined4 *)*param_3;
  puVar2 = (undefined4 *)param_1[1];
  *(bool *)(param_3 + 3) = puVar2 == param_3;
  do {
    if ((puVar2 == param_3) || (piVar1 = (int *)param_3[2], (char)piVar1[3] != '\0'))
    goto LAB_0c18163c;
    puVar3 = (undefined4 *)piVar1[2];
    piVar5 = (int *)*puVar3;
    if (piVar1 == piVar5) {
      piVar5 = (int *)puVar3[1];
      if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((undefined4 *)*piVar1 != param_3) {
          param_3 = (undefined4 *)tv_watchface_page_active();
        }
        iVar4 = param_3[2];
        *(undefined1 *)(iVar4 + 0xc) = 1;
        *(undefined1 *)(*(int *)(iVar4 + 8) + 0xc) = 0;
        start_sleep_mode_reminder_alarm();
        goto LAB_0c18163c;
      }
    }
    else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
      if ((undefined4 *)*piVar1 == param_3) {
        param_3 = (undefined4 *)start_sleep_mode_reminder_alarm();
      }
      iVar4 = param_3[2];
      *(undefined1 *)(iVar4 + 0xc) = 1;
      *(undefined1 *)(*(int *)(iVar4 + 8) + 0xc) = 0;
      tv_watchface_page_active();
LAB_0c18163c:
      param_1[2] = param_1[2] + 1;
      return;
    }
    *(undefined1 *)(piVar1 + 3) = 1;
    *(bool *)(puVar3 + 3) = puVar2 == puVar3;
    *(undefined1 *)(piVar5 + 3) = 1;
    param_3 = puVar3;
  } while( true );
}


