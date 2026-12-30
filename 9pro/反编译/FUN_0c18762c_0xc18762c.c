// FUN_0c18762c @ 0xc18762c  (thumb)

void FUN_0c18762c(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *unaff_r5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  do {
    piVar6 = param_4;
    param_3 = (int *)*param_3;
    param_4 = param_3;
  } while (param_3 != (int *)0x0);
  piVar2 = (int *)*piVar6;
  if ((piVar2 != (int *)0x0) || (piVar2 = (int *)piVar6[1], piVar2 != (int *)0x0)) {
    piVar2[2] = piVar6[2];
  }
  puVar1 = (undefined4 *)piVar6[2];
  if (piVar6 == (int *)*puVar1) {
    *puVar1 = piVar2;
    if (piVar6 == unaff_r5) {
      piVar5 = (int *)0x0;
      unaff_r5 = piVar2;
    }
    else {
      piVar5 = *(int **)(piVar6[2] + 4);
    }
  }
  else {
    puVar1[1] = piVar2;
    piVar5 = *(int **)piVar6[2];
  }
  iVar3 = piVar6[3];
  if (piVar6 != param_2) {
    puVar1 = (undefined4 *)param_2[2];
    piVar6[2] = (int)puVar1;
    piVar7 = (int *)*puVar1;
    if (param_2 == piVar7) {
      *puVar1 = piVar6;
    }
    if (param_2 != piVar7) {
      puVar1[1] = piVar6;
    }
    iVar4 = *param_2;
    *piVar6 = iVar4;
    *(int **)(iVar4 + 8) = piVar6;
    iVar4 = param_2[1];
    piVar6[1] = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = piVar6;
    }
    *(char *)(piVar6 + 3) = (char)param_2[3];
    if (unaff_r5 == param_2) {
      if ((char)iVar3 == '\0') {
        return;
      }
      goto LAB_0c1876a6;
    }
  }
  if ((char)iVar3 == '\0') {
    return;
  }
  piVar6 = unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
LAB_0c1876a6:
  if (piVar2 != (int *)0x0) {
    *(undefined1 *)(piVar2 + 3) = 1;
    return;
  }
  do {
    puVar1 = (undefined4 *)piVar5[2];
    if (piVar5 == (int *)*puVar1) {
      if ((char)piVar5[3] == '\0') {
        *(undefined1 *)(piVar5 + 3) = 1;
        *(undefined1 *)(puVar1 + 3) = 0;
        start_sleep_mode_reminder_alarm(piVar5[2]);
        if ((int *)piVar5[1] == piVar6) {
          piVar6 = piVar5;
        }
        piVar5 = *(int **)piVar5[1];
      }
      iVar3 = *piVar5;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c187784:
        *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
        *(undefined1 *)(piVar5[2] + 0xc) = 1;
        *(undefined1 *)(*piVar5 + 0xc) = 1;
        start_sleep_mode_reminder_alarm(piVar5[2]);
        return;
      }
      iVar4 = piVar5[1];
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
        if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
          *(undefined1 *)(iVar4 + 0xc) = 1;
          *(undefined1 *)(piVar5 + 3) = 0;
          tv_watchface_page_active(piVar5);
          piVar5 = (int *)piVar5[2];
        }
        goto LAB_0c187784;
      }
      piVar2 = (int *)piVar5[2];
      *(undefined1 *)(piVar5 + 3) = 0;
      if (((char)piVar2[3] == '\0') || (piVar6 == piVar2)) {
LAB_0c1876ec:
        *(undefined1 *)(piVar2 + 3) = 1;
        return;
      }
      puVar1 = (undefined4 *)piVar2[2];
      piVar5 = (int *)*puVar1;
      bVar8 = piVar2 == piVar5;
    }
    else {
      if ((char)piVar5[3] == '\0') {
        *(undefined1 *)(piVar5 + 3) = 1;
        *(undefined1 *)(puVar1 + 3) = 0;
        tv_watchface_page_active(piVar5[2]);
        if ((int *)*piVar5 == piVar6) {
          piVar6 = piVar5;
        }
        piVar5 = (int *)((int *)*piVar5)[1];
      }
      iVar3 = *piVar5;
      iVar4 = piVar5[1];
      if (((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) ||
         ((iVar4 != 0 && (*(char *)(iVar4 + 0xc) == '\0')))) {
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          *(undefined1 *)(piVar5 + 3) = 0;
          start_sleep_mode_reminder_alarm(piVar5);
          piVar5 = (int *)piVar5[2];
        }
        *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
        *(undefined1 *)(piVar5[2] + 0xc) = 1;
        *(undefined1 *)(piVar5[1] + 0xc) = 1;
        tv_watchface_page_active(piVar5[2]);
        return;
      }
      piVar2 = (int *)piVar5[2];
      *(undefined1 *)(piVar5 + 3) = 0;
      if ((piVar6 == piVar2) || ((char)piVar2[3] == '\0')) goto LAB_0c1876ec;
      puVar1 = (undefined4 *)piVar2[2];
      piVar5 = (int *)*puVar1;
      bVar8 = piVar5 == piVar2;
    }
    if (bVar8) {
      piVar5 = (int *)puVar1[1];
    }
  } while( true );
}


