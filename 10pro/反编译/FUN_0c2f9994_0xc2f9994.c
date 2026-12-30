// FUN_0c2f9994 @ 0xc2f9994  (thumb)

void FUN_0c2f9994(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((cRam20103da8 != '\0') && (piVar3 = piRam20103db4, piRam20103db4 != (int *)0x20103db0)) {
    do {
      if ((char)piVar3[3] == *(char *)(param_1 + 4)) {
        if (*(char *)(param_1 + 0xc) == '\0') {
          FUN_0c2f2954(piVar3[7]);
          piVar3[7] = 0;
          piVar1 = (int *)piVar3[2];
          if ((int *)piVar3[2] == (int *)0x0) {
            piVar1 = piVar3;
          }
          (*(code *)piVar3[5])(piVar1,*(undefined1 *)(param_1 + 4),0);
          aod_alarm_cb(param_1);
          return;
        }
        if (*(char *)(param_1 + 0xc) == '\x01') {
          FUN_0c2f2954(piVar3[7]);
          iVar2 = *piVar3;
          piVar3[7] = 0;
          *(int *)piVar3[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
          piVar1 = (int *)piVar3[2];
          if ((int *)piVar3[2] == (int *)0x0) {
            piVar1 = piVar3;
          }
          (*(code *)piVar3[6])(piVar1,*(undefined1 *)(param_1 + 4));
          if (*(byte *)(piVar3 + 3) != 0) {
            FUN_0c2f1b34(uRam20103dac,*(byte *)(piVar3 + 3) - 1);
          }
          aod_alarm_cb(piVar3);
        }
        break;
      }
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x20103db0);
  }
  aod_alarm_cb(param_1);
  return;
}


