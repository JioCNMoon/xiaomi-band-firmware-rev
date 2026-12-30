// FUN_0c7fd9ec @ 0xc7fd9ec  (thumb)

undefined8 FUN_0c7fd9ec(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r5;
  undefined4 *unaff_r6;
  int iVar8;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r11;
  bool bVar9;
  
  while( true ) {
    if (param_3 != 0) {
      piVar3 = (int *)(param_3 + 4);
      do {
        ExclusiveAccess(piVar3);
        bVar9 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar9);
      *piVar3 = *piVar3 + 1;
    }
    puVar1 = param_2 + 2;
    if (puVar1 == unaff_r9) break;
    *puVar1 = unaff_r6[2];
    param_3 = unaff_r6[3];
    param_2[3] = param_3;
    param_2 = puVar1;
    unaff_r6 = unaff_r6 + 2;
  }
  iVar8 = *(int *)(unaff_r11 + 0x5c);
  iVar7 = *(int *)(unaff_r11 + 0x60);
  if (iVar7 != iVar8) {
    unaff_r7[3] = unaff_r5;
    do {
      while( true ) {
        piVar3 = *(int **)(iVar7 + -4);
        iVar7 = iVar7 + -8;
        if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0))
        break;
        if (iVar7 == iVar8) goto LAB_0c7fda60;
      }
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    } while (iVar7 != iVar8);
LAB_0c7fda60:
    unaff_r5 = unaff_r7[3];
  }
  *(int *)(unaff_r11 + 0x60) = iVar8;
  if (unaff_r8 == unaff_r5) {
    *(undefined1 *)(unaff_r11 + 0x68) = 0;
    if (unaff_r8 == 0) {
      return 0x300000000;
    }
  }
  else {
    iVar7 = unaff_r8 + 8;
    unaff_r7[3] = unaff_r8;
    do {
      iVar8 = (**(code **)(**(int **)(iVar7 + -8) + 8))();
      if (iVar8 == 1) {
        FUN_0c7fd408();
        iVar8 = *(int *)(iVar7 + -8);
        uVar4 = *(undefined4 *)(iVar8 + 0x14);
        *unaff_r7 = *(undefined4 *)(iVar8 + 0x10);
        unaff_r7[1] = uVar4;
        uVar4 = *(undefined4 *)(iVar8 + 0x1c);
        uVar5 = *(undefined4 *)(iVar8 + 0x20);
        uVar6 = *(undefined4 *)(iVar8 + 0x24);
        unaff_r7[4] = *(undefined4 *)(iVar8 + 0x18);
        unaff_r7[5] = uVar4;
        unaff_r7[6] = uVar5;
        unaff_r7[7] = uVar6;
        *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 4);
        *(undefined8 *)(unaff_r7 + 10) = *(undefined8 *)(unaff_r7 + 6);
        app_signal();
        FUN_0c7d63f8();
        FUN_0c7d63f8();
        FUN_0c7d63f8();
        *(undefined8 *)(iVar8 + 0x18) = 0x300000000;
        *(undefined8 *)(iVar8 + 0x20) = 0x300000000;
        widget_suntime_update();
      }
      bVar9 = unaff_r5 != iVar7;
      iVar7 = iVar7 + 8;
    } while (bVar9);
    unaff_r8 = unaff_r7[3];
    *(undefined1 *)(unaff_r11 + 0x68) = 0;
    if (unaff_r8 == 0) {
      return 0x300000000;
    }
    do {
      while( true ) {
        piVar3 = *(int **)(unaff_r5 + -4);
        unaff_r5 = unaff_r5 + -8;
        if ((piVar3 != (int *)0x0) && (iVar7 = piVar3[1], piVar3[1] = iVar7 + -1, iVar7 == 0))
        break;
        if (unaff_r8 == unaff_r5) goto LAB_0c7fdad4;
      }
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    } while (unaff_r8 != unaff_r5);
  }
LAB_0c7fdad4:
  FUN_0c688864(unaff_r8,(int)unaff_r9 - unaff_r8);
  return 0x300000000;
}


