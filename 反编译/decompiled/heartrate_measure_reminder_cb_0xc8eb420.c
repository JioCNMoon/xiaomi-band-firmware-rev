/* heartrate_measure_reminder_cb @ 0xc8eb420 */

void heartrate_measure_reminder_cb(undefined2 *param_1)

{
  int *piVar1;
  undefined2 unaff_r4;
  int *piVar2;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  
  *param_1 = unaff_r4;
  piVar2 = (int *)unaff_r7[1];
  if (piVar2 != unaff_r7) {
    do {
      (**(code **)(*(int *)piVar2[2] + 0x110))();
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != unaff_r5);
  }
  if (*(int *)(unaff_r6 + 0x48) != 0) {
    piVar2 = *(int **)(unaff_r6 + 0x44);
    piVar1 = *(int **)(*(int *)(unaff_r6 + 0x40) + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *(undefined4 *)(unaff_r6 + 0x48) = 0;
    while (piVar2 != unaff_r8) {
      piVar1 = (int *)piVar2[1];
      func_0x0c6888b8(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  if (unaff_r7[2] != 0) {
    piVar2 = (int *)unaff_r7[1];
    piVar1 = *(int **)(*unaff_r7 + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    unaff_r7[2] = 0;
    while (piVar2 != unaff_r5) {
      piVar1 = (int *)piVar2[1];
      func_0x0c6888b8(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  return;
}

