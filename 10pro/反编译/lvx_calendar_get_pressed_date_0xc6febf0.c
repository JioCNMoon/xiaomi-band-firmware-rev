// lvx_calendar_get_pressed_date @ 0xc6febf0  (FUN_0c3a2658)

void lvx_calendar_get_pressed_date(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  puVar1 = puRam20138f74;
  for (piVar5 = (int *)*puRam20138f74; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
    piVar4 = (int *)piVar5[1];
    piVar3 = piVar5;
    while ((piVar2 = piVar4, piVar2 != (int *)0x0 && (*piVar2 == *piVar3 + piVar3[2]))) {
      piVar3 = piVar2;
      piVar4 = (int *)piVar2[1];
    }
    if (piVar5 != piVar3) {
      piVar5[2] = *piVar3 + (piVar3[2] - *piVar5);
      piVar3 = (int *)piVar3[1];
      piVar4 = (int *)piVar5[1];
      while (piVar3 != piVar4) {
        piVar2 = (int *)piVar4[1];
        piVar4[1] = puVar1[2];
        puVar1[2] = piVar4;
        *piVar4 = 0;
        piVar4[2] = 0;
        piVar4 = piVar2;
      }
      piVar5[1] = (int)piVar3;
    }
  }
  return;
}


