// spec_vibration_reminder_destroy @ 0xc14f5dc  (FUN_0c3a2658)

void spec_vibration_reminder_destroy(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)*param_1;
  pcVar3 = (code *)piVar2[1];
  iVar1 = piVar2[2] >> 1;
  if ((piVar2[2] & 1U) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(int *)(*piVar2 + iVar1));
  }
  (*pcVar3)(*piVar2 + iVar1);
  return;
}


