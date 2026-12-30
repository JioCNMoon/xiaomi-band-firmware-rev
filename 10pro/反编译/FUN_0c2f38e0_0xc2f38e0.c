// FUN_0c2f38e0 @ 0xc2f38e0  (thumb)

void FUN_0c2f38e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int unaff_r4;
  
  if (param_1 != 0) {
    do {
      piVar1 = (int *)FUN_0c2e9250(unaff_r4);
      piVar2 = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) {
        piVar2 = piVar1;
      }
      if ((piVar1[1] != 0) && (pcVar3 = *(code **)(piVar1[1] + 0x1c), pcVar3 != (code *)0x0)) {
        (*pcVar3)(piVar2);
      }
      unaff_r4 = FUN_0c2e922c();
    } while (unaff_r4 != 0);
  }
  FUN_0c144f08();
  aod_alarm_cb();
  return;
}


