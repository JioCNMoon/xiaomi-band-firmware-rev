// label_upd_timer_handler @ 0xc7e15c0  (thumb)

void label_upd_timer_handler(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*param_1 + 0x10);
  if (pcVar2 == (code *)&UNK_0c8a160d) {
    piVar1 = (int *)param_1[0x10];
    if (piVar1 != (int *)0x0) {
      pcVar2 = *(code **)(*piVar1 + 0x10);
      if (pcVar2 != (code *)&UNK_0c8a160d) {
LAB_0c7e1602:
        (*pcVar2)();
        return;
      }
      piVar1 = (int *)piVar1[0x10];
      if (piVar1 != (int *)0x0) {
        pcVar2 = *(code **)(*piVar1 + 0x10);
        if (pcVar2 != (code *)&UNK_0c8a160d) goto LAB_0c7e15fe;
        piVar1 = (int *)piVar1[0x10];
        if (piVar1 != (int *)0x0) {
          pcVar2 = *(code **)(*piVar1 + 0x10);
          if (pcVar2 != (code *)&UNK_0c8a160d) goto LAB_0c7e1602;
          if ((int *)piVar1[0x10] != (int *)0x0) {
            (**(code **)(*(int *)piVar1[0x10] + 0x10))();
          }
        }
      }
    }
    return;
  }
LAB_0c7e15fe:
  (*pcVar2)();
  return;
}


