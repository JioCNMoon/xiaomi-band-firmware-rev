// FUN_0c9e4b34 @ 0xc9e4b34  (thumb)

void FUN_0c9e4b34(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar7 = *(int *)(param_1 + 4);
  uStack_28 = *(undefined4 *)(param_1 + 8);
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  cVar2 = *(char *)(iVar7 + 8);
  uStack_40 = *(undefined4 *)(iVar7 + 8);
  uStack_3c = *(undefined4 *)(iVar7 + 0xc);
  uStack_38 = *(undefined4 *)(iVar7 + 0x10);
  uStack_34 = *(undefined4 *)(iVar7 + 0x14);
  uStack_30 = *(undefined4 *)(iVar7 + 0x18);
  uStack_2c = *(undefined4 *)(iVar7 + 0x1c);
  *(undefined1 *)(iVar7 + 0x21) = 1;
  FUN_0c9e4b10(0x2ccb8f24,0);
  piVar6 = (int *)(iVar7 + 0x28);
  for (piVar4 = *(int **)(iVar7 + 0x2c); piVar6 != piVar4; piVar4 = (int *)piVar4[1]) {
    if ((piVar4 != (int *)0x0) && (piVar4[2] != 0)) {
      FUN_0c9e4b10(0x2ccb8f40);
      (*(code *)piVar4[2])(&uStack_40,piVar4[3]);
      FUN_0c9e4b1c(0x2ccb8f40,piVar4[2]);
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (cVar2 == '\0') {
      FUN_0c70ec84(0x2cd9a76c,iVar1);
      iVar1 = *(int *)(param_1 + 8);
    }
    else if (cVar2 == '\x01') {
      FUN_0c70ec84(0x2cdc3e04,iVar1);
      iVar1 = *(int *)(param_1 + 8);
    }
    aod_alarm_cb(iVar1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  piVar4 = *(int **)(iVar7 + 0x2c);
  *(undefined1 *)(iVar7 + 0x21) = 0;
  if (*(char *)(iVar7 + 0x20) != '\0') {
    piVar5 = *(int **)(iVar7 + 0x30);
    *(undefined1 *)(iVar7 + 0x20) = 0;
    while (piVar6 != piVar4) {
      piVar4 = *(int **)(iVar7 + 0x28);
      do {
      } while (piVar6 == piVar4);
      iVar1 = *piVar4;
      *(int *)piVar4[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar4[1];
      aod_alarm_cb();
      piVar4 = *(int **)(iVar7 + 0x2c);
    }
    iVar7 = *piVar5;
    *(int *)piVar5[1] = iVar7;
    *(int *)(iVar7 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
    BGRX8888(piVar5 + 2,piVar5[9]);
    FUN_0c9e4b1c(0x2ccb8f24,0);
    return;
  }
  if ((piVar4 != (int *)0x0) && (piVar6 != piVar4)) {
    piVar3 = (int *)piVar4[1];
    cVar2 = (char)piVar4[4];
    piVar5 = piVar4;
    if (piVar6 == piVar3) goto LAB_0c9e4c08;
    while( true ) {
      piVar4 = piVar3;
      piVar3 = piVar4;
      if (cVar2 != '\0') goto LAB_0c9e4c1c;
      if (piVar4 == (int *)0x0) break;
      while( true ) {
        piVar3 = (int *)piVar4[1];
        cVar2 = (char)piVar4[4];
        piVar5 = piVar4;
        if (piVar6 != piVar3) break;
LAB_0c9e4c08:
        if (cVar2 == '\0') goto LAB_0c9e4c0a;
        piVar5 = piVar4;
        piVar4 = (int *)0x0;
LAB_0c9e4c1c:
        iVar7 = *piVar5;
        piVar8 = (int *)piVar5[5];
        *piVar3 = iVar7;
        *(int *)(iVar7 + 4) = piVar5[1];
        aod_alarm_cb();
        if ((int *)piVar8[0xb] == piVar8 + 10) {
          iVar7 = *piVar8;
          *(int *)piVar8[1] = iVar7;
          *(int *)(iVar7 + 4) = piVar8[1];
          *piVar8 = 0;
          piVar8[1] = 0;
          BGRX8888(piVar8 + 2,piVar8[9]);
          goto LAB_0c9e4c0a;
        }
        if ((piVar4 == (int *)0x0) || (piVar6 == piVar4)) goto LAB_0c9e4c0a;
      }
    }
  }
LAB_0c9e4c0a:
  FUN_0c9e4b1c(0x2ccb8f24,0);
  return;
}


