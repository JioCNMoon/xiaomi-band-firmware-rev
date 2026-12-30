// FUN_0c52bcd8 @ 0xc52bcd8  (thumb)

void FUN_0c52bcd8(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  func_0x0c4c8980(0x20119434,0,0x40);
  piVar1 = piRam20119474;
  if (piRam20119474 == (int *)0x0) {
    return;
  }
  if (*piRam20119474 == 0) {
    iVar2 = piRam20119474[1];
    if (iVar2 < 1) goto LAB_0c52bd6c;
LAB_0c52bd10:
    iVar7 = 0;
    piVar6 = piVar1;
    do {
      while (iVar4 = piVar6[6], iVar4 != 0) {
        uVar3 = piVar6[5];
        if (uVar3 == 0) {
LAB_0c52bd4a:
          aod_alarm_cb(iVar4);
          piVar6[6] = 0;
        }
        else {
          uVar5 = 0;
          do {
            while (*(int *)(iVar4 + uVar5 * 4) != 0) {
              aod_alarm_cb();
              *(undefined4 *)(piVar6[6] + uVar5 * 4) = 0;
              uVar3 = piVar6[5];
              uVar5 = uVar5 + 1;
              iVar4 = piVar6[6];
              if (uVar3 <= uVar5) goto LAB_0c52bd48;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
LAB_0c52bd48:
          if (iVar4 != 0) goto LAB_0c52bd4a;
        }
        iVar2 = piVar1[1];
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 5;
        if (iVar2 <= iVar7) goto LAB_0c52bd62;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 5;
    } while (iVar7 < iVar2);
  }
  else {
    aod_alarm_cb();
    iVar2 = piVar1[1];
    *piVar1 = 0;
    if (0 < iVar2) goto LAB_0c52bd10;
  }
LAB_0c52bd62:
  if (piRam20119474 == (int *)0x0) {
    return;
  }
LAB_0c52bd6c:
  aod_alarm_cb(piRam20119474);
  piRam20119474 = (int *)0x0;
  return;
}


