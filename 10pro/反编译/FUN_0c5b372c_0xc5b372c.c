// FUN_0c5b372c @ 0xc5b372c  (thumb)

void FUN_0c5b372c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (0 < iRam2012007c) {
    iVar4 = 0;
    iVar2 = iRam2012007c;
    piVar3 = (int *)0x20120080;
    do {
      while( true ) {
        piVar1 = (int *)*piVar3;
        if (piVar1 == (int *)0x0) break;
        if (*piVar1 != 0) {
          aod_alarm_cb();
          *(undefined4 *)*piVar3 = 0;
          piVar1 = (int *)*piVar3;
        }
        if (piVar1[2] != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*piVar3 + 8) = 0;
          piVar1 = (int *)*piVar3;
        }
        if (piVar1[1] != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*piVar3 + 4) = 0;
          piVar1 = (int *)*piVar3;
        }
        piVar1[9] = 0;
        *(undefined1 *)(*piVar3 + 0x20) = 0;
        iVar2 = *piVar3;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        iVar2 = *piVar3;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        if (*piVar3 != 0) {
          aod_alarm_cb();
          iVar2 = iRam2012007c;
          *piVar3 = 0;
          break;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iRam2012007c;
        piVar3 = piVar3 + 1;
        if (iRam2012007c <= iVar4) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}


