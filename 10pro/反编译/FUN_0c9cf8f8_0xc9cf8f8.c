// FUN_0c9cf8f8 @ 0xc9cf8f8  (thumb)

void FUN_0c9cf8f8(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return;
  }
  uVar3 = 0;
  piVar4 = (int *)(param_1 + 8);
  do {
    piVar2 = (int *)piVar4[1];
    if (piVar2 != piVar4) {
      do {
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        easeOut(uVar3 & 0xff,piVar2[4]);
        aod_alarm_cb(piVar2);
        piVar2 = (int *)piVar4[1];
      } while (piVar2 != piVar4);
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 2;
  } while (uVar3 != 0xc);
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c9d0140();
  }
  aod_alarm_cb(param_1);
  return;
}


