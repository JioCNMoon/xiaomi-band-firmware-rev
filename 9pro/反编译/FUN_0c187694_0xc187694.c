// FUN_0c187694 @ 0xc187694  (thumb)

void FUN_0c187694(undefined1 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_r4;
  int *unaff_r5;
  int in_r12;
  char in_ZR;
  bool bVar5;
  
  *(undefined1 *)(param_4 + 3) = param_1;
  if (in_ZR == '\0') {
    if (in_r12 == 0) {
      return;
    }
    param_4 = unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
  }
  else if (in_r12 == 0) {
    return;
  }
  if (param_3 != 0) {
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  }
  do {
    piVar1 = (int *)unaff_r4[2];
    if (unaff_r4 == (int *)*piVar1) {
      if ((char)unaff_r4[3] == '\0') {
        *(undefined1 *)(unaff_r4 + 3) = 1;
        *(undefined1 *)(piVar1 + 3) = 0;
        start_sleep_mode_reminder_alarm(unaff_r4[2]);
        if ((int *)unaff_r4[1] == param_4) {
          param_4 = unaff_r4;
        }
        unaff_r4 = *(int **)unaff_r4[1];
      }
      iVar2 = *unaff_r4;
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c187784:
        *(undefined1 *)(unaff_r4 + 3) = *(undefined1 *)(unaff_r4[2] + 0xc);
        *(undefined1 *)(unaff_r4[2] + 0xc) = 1;
        *(undefined1 *)(*unaff_r4 + 0xc) = 1;
        start_sleep_mode_reminder_alarm(unaff_r4[2]);
        return;
      }
      iVar4 = unaff_r4[1];
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          *(undefined1 *)(unaff_r4 + 3) = 0;
          tv_watchface_page_active(unaff_r4);
          unaff_r4 = (int *)unaff_r4[2];
        }
        goto LAB_0c187784;
      }
      piVar1 = (int *)unaff_r4[2];
      *(undefined1 *)(unaff_r4 + 3) = 0;
      if (((char)piVar1[3] == '\0') || (param_4 == piVar1)) {
LAB_0c1876ec:
        *(undefined1 *)(piVar1 + 3) = 1;
        return;
      }
      puVar3 = (undefined4 *)piVar1[2];
      unaff_r4 = (int *)*puVar3;
      bVar5 = piVar1 == unaff_r4;
    }
    else {
      if ((char)unaff_r4[3] == '\0') {
        *(undefined1 *)(unaff_r4 + 3) = 1;
        *(undefined1 *)(piVar1 + 3) = 0;
        tv_watchface_page_active(unaff_r4[2]);
        if ((int *)*unaff_r4 == param_4) {
          param_4 = unaff_r4;
        }
        unaff_r4 = (int *)((int *)*unaff_r4)[1];
      }
      iVar2 = *unaff_r4;
      iVar4 = unaff_r4[1];
      if (((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) ||
         ((iVar4 != 0 && (*(char *)(iVar4 + 0xc) == '\0')))) {
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
          *(undefined1 *)(iVar2 + 0xc) = 1;
          *(undefined1 *)(unaff_r4 + 3) = 0;
          start_sleep_mode_reminder_alarm(unaff_r4);
          unaff_r4 = (int *)unaff_r4[2];
        }
        *(undefined1 *)(unaff_r4 + 3) = *(undefined1 *)(unaff_r4[2] + 0xc);
        *(undefined1 *)(unaff_r4[2] + 0xc) = 1;
        *(undefined1 *)(unaff_r4[1] + 0xc) = 1;
        tv_watchface_page_active(unaff_r4[2]);
        return;
      }
      piVar1 = (int *)unaff_r4[2];
      *(undefined1 *)(unaff_r4 + 3) = 0;
      if ((param_4 == piVar1) || ((char)piVar1[3] == '\0')) goto LAB_0c1876ec;
      puVar3 = (undefined4 *)piVar1[2];
      unaff_r4 = (int *)*puVar3;
      bVar5 = unaff_r4 == piVar1;
    }
    if (bVar5) {
      unaff_r4 = (int *)puVar3[1];
    }
  } while( true );
}


