// flex_cross_place @ 0xc7e1610  (FUN_0c3a2658)

void flex_cross_place(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*param_1 + 0x10);
  if (pcVar2 == (code *)&UNK_0c8a160d) {
    piVar1 = (int *)param_1[0x10];
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 0x10) != (code *)&UNK_0c8a160d) {
        (**(code **)(*piVar1 + 0x10))();
        return;
      }
      piVar1 = (int *)piVar1[0x10];
      if (piVar1 != (int *)0x0) {
        pcVar2 = *(code **)(*piVar1 + 0x10);
        if (pcVar2 != (code *)&UNK_0c8a160d) goto LAB_0c7e1644;
        if ((int *)piVar1[0x10] != (int *)0x0) {
          (**(code **)(*(int *)piVar1[0x10] + 0x10))();
        }
      }
    }
    return;
  }
LAB_0c7e1644:
  (*pcVar2)();
  return;
}


