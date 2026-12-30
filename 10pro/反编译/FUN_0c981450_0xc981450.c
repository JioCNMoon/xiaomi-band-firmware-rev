// FUN_0c981450 @ 0xc981450  (thumb)

int * FUN_0c981450(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = iRam200eb440;
  if ((iRam200eb440 != 0) && (piVar1 = piRam200eb448, piRam200eb448 != (int *)0x200eb444)) {
    do {
      if (param_1 == piVar1[2]) {
        piVar2 = (int *)report_screen_on_count_power_event(0x1c);
        if (piVar2 == (int *)0x0) {
          return (int *)0x0;
        }
        piVar4 = (int *)piVar1[5];
        goto LAB_0c98148e;
      }
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x200eb444);
  }
  piVar1 = (int *)report_screen_on_count_power_event(0x30);
  if (piVar1 != (int *)0x0) {
    func_0x0ca00c08((int)piVar1 + 0xd,0,0x23);
    piVar1[1] = 0x200eb444;
    *piVar1 = (int)piRam200eb444;
    piRam200eb444[1] = (int)piVar1;
    piVar1[2] = param_1;
    piVar4 = piVar1 + 5;
    piVar1[5] = (int)piVar4;
    piVar1[6] = (int)piVar4;
    *(undefined1 *)(piVar1 + 3) = 0;
    piRam200eb444 = piVar1;
    piVar2 = (int *)report_screen_on_count_power_event(0x1c);
    if (piVar2 != (int *)0x0) {
LAB_0c98148e:
      iRam200eb440 = iVar3 + 1;
      *piVar2 = (int)piVar4;
      piVar2[1] = (int)(piVar1 + 5);
      *(int **)(piVar1[5] + 4) = piVar2;
      piVar1[5] = (int)piVar2;
      piVar2[4] = param_2;
      piVar2[5] = param_4;
      piVar2[6] = param_3;
      piVar2[2] = (int)piVar1;
      *(undefined1 *)(piVar2 + 3) = 0;
      piVar1[4] = piVar1[4] + 1;
      return piVar2;
    }
    iVar3 = *piVar1;
    *(int *)piVar1[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar1[1];
    aod_alarm_cb(piVar1);
  }
  return (int *)0x0;
}


