// FUN_0c53f5a0 @ 0xc53f5a0  (thumb)

void FUN_0c53f5a0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int iVar6;
  undefined4 *unaff_r5;
  int iVar7;
  int *unaff_r6;
  int unaff_r8;
  int iVar8;
  int unaff_r11;
  int iVar9;
  
  while( true ) {
    uVar3 = *(undefined4 *)(unaff_r11 + 0x454);
    uVar4 = *(undefined4 *)(unaff_r11 + 0x458);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x45c);
    *unaff_r4 = *(undefined4 *)(unaff_r11 + 0x450);
    unaff_r4[1] = uVar3;
    unaff_r4[2] = uVar4;
    unaff_r4[3] = uVar5;
    uVar3 = *(undefined4 *)(unaff_r11 + 0x464);
    uVar4 = *(undefined4 *)(unaff_r11 + 0x468);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x46c);
    unaff_r4[4] = *(undefined4 *)(unaff_r11 + 0x460);
    unaff_r4[5] = uVar3;
    unaff_r4[6] = uVar4;
    unaff_r4[7] = uVar5;
    uVar3 = *(undefined4 *)(unaff_r11 + 0x474);
    uVar4 = *(undefined4 *)(unaff_r11 + 0x478);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x47c);
    iVar9 = *unaff_r6;
    unaff_r4[8] = *(undefined4 *)(unaff_r11 + 0x470);
    unaff_r4[9] = uVar3;
    unaff_r4[10] = uVar4;
    unaff_r4[0xb] = uVar5;
    if (iVar9 == 0) {
      FUN_0c130d20(6,0x2cbcd770);
    }
    else {
      unaff_r5[0xc] = *(undefined4 *)(iVar9 + 0x30);
      *(undefined4 **)(iVar9 + 0x30) = unaff_r5;
    }
    if (unaff_r11 + -0x30 == unaff_r8) break;
    unaff_r11 = unaff_r11 + -0x30;
    unaff_r4 = (undefined4 *)report_screen_on_count_power_event(0x34);
    unaff_r5 = unaff_r4;
    if (unaff_r4 == (undefined4 *)0x0) {
      FUN_0c130d20(6,0x2cbcd6b8,0x2cbcdc44,0x2cd2fb14);
    }
    else {
      unaff_r4[0xc] = 0;
    }
  }
  if (iRam20119ce0 != 0) {
    iVar9 = *unaff_r6;
    iVar7 = *(int *)(iVar9 + 0x30);
    for (iVar8 = *(int *)(iRam20119ce0 + 0x30); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x30)) {
      iVar6 = iVar7;
      if (iVar7 == 0) {
        for (iVar9 = *(int *)(iVar8 + 0x30); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x30)) {
        }
        return;
      }
      do {
        iVar2 = func_0x0c4c9518(iVar6,iVar8);
        if (iVar2 == 0) {
          FUN_0c53eb84(iVar9,iVar6);
          iVar9 = *unaff_r6;
          iVar7 = *(int *)(iVar9 + 0x30);
          break;
        }
        piVar1 = (int *)(iVar6 + 0x30);
        iVar6 = *piVar1;
      } while (*piVar1 != 0);
    }
    for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x30)) {
      iVar9 = 0x2cd2fb24;
      do {
        iVar8 = func_0x0c4c9518(iVar7,iVar9);
        if (iVar8 == 0) {
          FUN_0c53e8f0(iVar7,0,*(undefined4 *)(iVar9 + 0x14),*(undefined4 *)(iVar9 + 0x18));
          break;
        }
        iVar9 = iVar9 + 100;
      } while (iVar9 != 0x2cd30fd8);
    }
  }
  return;
}


