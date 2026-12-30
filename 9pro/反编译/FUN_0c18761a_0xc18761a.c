// FUN_0c18761a @ 0xc18761a  (thumb)

void FUN_0c18761a(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  piVar4 = param_2;
  if (*param_2 != 0) {
    piVar2 = (int *)param_2[1];
    while (piVar6 = piVar2, piVar6 != (int *)0x0) {
      piVar4 = piVar6;
      piVar2 = (int *)*piVar6;
    }
  }
  piVar2 = (int *)*piVar4;
  if ((piVar2 != (int *)0x0) || (piVar2 = (int *)piVar4[1], piVar2 != (int *)0x0)) {
    piVar2[2] = piVar4[2];
  }
  puVar1 = (undefined4 *)piVar4[2];
  if (piVar4 == (int *)*puVar1) {
    *puVar1 = piVar2;
    if (piVar4 == param_1) {
      piVar6 = (int *)0x0;
      param_1 = piVar2;
    }
    else {
      piVar6 = *(int **)(piVar4[2] + 4);
    }
  }
  else {
    puVar1[1] = piVar2;
    piVar6 = *(int **)piVar4[2];
  }
  iVar3 = piVar4[3];
  if (piVar4 != param_2) {
    puVar1 = (undefined4 *)param_2[2];
    piVar4[2] = (int)puVar1;
    piVar7 = (int *)*puVar1;
    if (param_2 == piVar7) {
      *puVar1 = piVar4;
    }
    if (param_2 != piVar7) {
      puVar1[1] = piVar4;
    }
    iVar5 = *param_2;
    *piVar4 = iVar5;
    *(int **)(iVar5 + 8) = piVar4;
    iVar5 = param_2[1];
    piVar4[1] = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar4;
    }
    *(char *)(piVar4 + 3) = (char)param_2[3];
    if (param_1 == param_2) {
      if ((char)iVar3 == '\0') {
        return;
      }
      goto LAB_0c1876a6;
    }
  }
  if ((char)iVar3 == '\0') {
    return;
  }
  piVar4 = param_1;
  if (param_1 == (int *)0x0) {
    return;
  }
LAB_0c1876a6:
  if (piVar2 != (int *)0x0) {
    *(undefined1 *)(piVar2 + 3) = 1;
    return;
  }
  do {
    puVar1 = (undefined4 *)piVar6[2];
    if (piVar6 == (int *)*puVar1) {
      if ((char)piVar6[3] == '\0') {
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(puVar1 + 3) = 0;
        start_sleep_mode_reminder_alarm(piVar6[2]);
        if ((int *)piVar6[1] == piVar4) {
          piVar4 = piVar6;
        }
        piVar6 = *(int **)piVar6[1];
      }
      iVar3 = *piVar6;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c187784:
        *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
        *(undefined1 *)(piVar6[2] + 0xc) = 1;
        *(undefined1 *)(*piVar6 + 0xc) = 1;
        start_sleep_mode_reminder_alarm(piVar6[2]);
        return;
      }
      iVar5 = piVar6[1];
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
        if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
          *(undefined1 *)(iVar5 + 0xc) = 1;
          *(undefined1 *)(piVar6 + 3) = 0;
          tv_watchface_page_active(piVar6);
          piVar6 = (int *)piVar6[2];
        }
        goto LAB_0c187784;
      }
      piVar2 = (int *)piVar6[2];
      *(undefined1 *)(piVar6 + 3) = 0;
      if (((char)piVar2[3] == '\0') || (piVar4 == piVar2)) {
LAB_0c1876ec:
        *(undefined1 *)(piVar2 + 3) = 1;
        return;
      }
      puVar1 = (undefined4 *)piVar2[2];
      piVar6 = (int *)*puVar1;
      bVar8 = piVar2 == piVar6;
    }
    else {
      if ((char)piVar6[3] == '\0') {
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(puVar1 + 3) = 0;
        tv_watchface_page_active(piVar6[2]);
        if ((int *)*piVar6 == piVar4) {
          piVar4 = piVar6;
        }
        piVar6 = (int *)((int *)*piVar6)[1];
      }
      iVar3 = *piVar6;
      iVar5 = piVar6[1];
      if (((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) ||
         ((iVar5 != 0 && (*(char *)(iVar5 + 0xc) == '\0')))) {
        if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
          *(undefined1 *)(iVar3 + 0xc) = 1;
          *(undefined1 *)(piVar6 + 3) = 0;
          start_sleep_mode_reminder_alarm(piVar6);
          piVar6 = (int *)piVar6[2];
        }
        *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
        *(undefined1 *)(piVar6[2] + 0xc) = 1;
        *(undefined1 *)(piVar6[1] + 0xc) = 1;
        tv_watchface_page_active(piVar6[2]);
        return;
      }
      piVar2 = (int *)piVar6[2];
      *(undefined1 *)(piVar6 + 3) = 0;
      if ((piVar4 == piVar2) || ((char)piVar2[3] == '\0')) goto LAB_0c1876ec;
      puVar1 = (undefined4 *)piVar2[2];
      piVar6 = (int *)*puVar1;
      bVar8 = piVar6 == piVar2;
    }
    if (bVar8) {
      piVar6 = (int *)puVar1[1];
    }
  } while( true );
}


