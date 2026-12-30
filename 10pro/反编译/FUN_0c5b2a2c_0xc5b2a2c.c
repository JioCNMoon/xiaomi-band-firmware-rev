// FUN_0c5b2a2c @ 0xc5b2a2c  (thumb)

void FUN_0c5b2a2c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (0 < iRam20120018) {
    iVar4 = 0;
    iVar2 = iRam20120018;
    piVar3 = (int *)0x2011ff98;
LAB_0c5b2a60:
    do {
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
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
        if (*piVar3 == 0) {
          iVar4 = iVar4 + 1;
          iVar2 = iRam20120018;
          piVar3 = piVar3 + 1;
          if (iRam20120018 <= iVar4) break;
          goto LAB_0c5b2a60;
        }
        aod_alarm_cb();
        iVar2 = iRam20120018;
        *piVar3 = 0;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_0c130d20(4,0x2cbec5b4,0x2cbe9948,0x2cd3f7b0);
  return;
}


