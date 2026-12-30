// FUN_0c5ccde0 @ 0xc5ccde0  (thumb)

void FUN_0c5ccde0(void)

{
  int *piVar1;
  code *pcVar2;
  int unaff_r4;
  
  piVar1 = *(int **)((*(uint *)(unaff_r4 + -0x70) >> 0x11) + 4);
  pcVar2 = *(code **)(*piVar1 + 0x1c);
  if (pcVar2 == (code *)&UNK_0c68cdf1) {
    piVar1 = (int *)piVar1[1];
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (pcVar2 == (code *)&UNK_0c68cdf1) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x1c);
      if (pcVar2 != (code *)&UNK_0c68cdf1) goto LAB_0c5cce54;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x1c);
      if (pcVar2 == (code *)&UNK_0c68cdf1) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x1c);
        if (pcVar2 != (code *)&UNK_0c68cdf1) goto LAB_0c5cce54;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x1c);
        if (pcVar2 == (code *)&UNK_0c68cdf1) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x1c);
          if (pcVar2 != (code *)&UNK_0c68cdf1) goto LAB_0c5cce54;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x1c);
          if (pcVar2 == (code *)&UNK_0c68cdf1) {
            (**(code **)(*(int *)piVar1[1] + 0x1c))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5cce54:
  (*pcVar2)();
  return;
}


