// FUN_0c53f560 @ 0xc53f560  (thumb)

void FUN_0c53f560(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = 0x2cd34b48;
  do {
    while( true ) {
      puVar2 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c130d20(6,0x2cbcd6b8,0x2cbcdc44,0x2cd2fb14);
      }
      else {
        puVar2[0xc] = 0;
      }
      uVar5 = *(undefined4 *)(iVar10 + 0x454);
      uVar6 = *(undefined4 *)(iVar10 + 0x458);
      uVar7 = *(undefined4 *)(iVar10 + 0x45c);
      *puVar2 = *(undefined4 *)(iVar10 + 0x450);
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      uVar5 = *(undefined4 *)(iVar10 + 0x464);
      uVar6 = *(undefined4 *)(iVar10 + 0x468);
      uVar7 = *(undefined4 *)(iVar10 + 0x46c);
      puVar2[4] = *(undefined4 *)(iVar10 + 0x460);
      puVar2[5] = uVar5;
      puVar2[6] = uVar6;
      puVar2[7] = uVar7;
      iVar9 = iRam20119ce4;
      uVar5 = *(undefined4 *)(iVar10 + 0x474);
      uVar6 = *(undefined4 *)(iVar10 + 0x478);
      uVar7 = *(undefined4 *)(iVar10 + 0x47c);
      puVar2[8] = *(undefined4 *)(iVar10 + 0x470);
      puVar2[9] = uVar5;
      puVar2[10] = uVar6;
      puVar2[0xb] = uVar7;
      if (iVar9 != 0) break;
      iVar10 = iVar10 + -0x30;
      FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
      if (iVar10 == 0x2cd346c8) goto LAB_0c53f5d6;
    }
    iVar10 = iVar10 + -0x30;
    puVar2[0xc] = *(undefined4 *)(iVar9 + 0x30);
    *(undefined4 **)(iVar9 + 0x30) = puVar2;
  } while (iVar10 != 0x2cd346c8);
LAB_0c53f5d6:
  if (iRam20119ce0 != 0) {
    iVar9 = *(int *)(iRam20119ce4 + 0x30);
    iVar4 = iRam20119ce4;
    for (iVar10 = *(int *)(iRam20119ce0 + 0x30); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x30)) {
      iVar8 = iVar9;
      if (iVar9 == 0) {
        for (iVar10 = *(int *)(iVar10 + 0x30); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x30)) {
        }
        return;
      }
      do {
        iVar3 = func_0x0c4c9518(iVar8,iVar10);
        if (iVar3 == 0) {
          FUN_0c53eb84(iVar4,iVar8);
          iVar9 = *(int *)(iRam20119ce4 + 0x30);
          iVar4 = iRam20119ce4;
          break;
        }
        piVar1 = (int *)(iVar8 + 0x30);
        iVar8 = *piVar1;
      } while (*piVar1 != 0);
    }
    for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x30)) {
      iVar10 = 0x2cd2fb24;
      do {
        iVar4 = func_0x0c4c9518(iVar9,iVar10);
        if (iVar4 == 0) {
          FUN_0c53e8f0(iVar9,0,*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18),
                       *(undefined4 *)(iVar10 + 0x1c),*(undefined4 *)(iVar10 + 0x40),
                       *(undefined4 *)(iVar10 + 0x44),*(undefined4 *)(iVar10 + 0x48));
          break;
        }
        iVar10 = iVar10 + 100;
      } while (iVar10 != 0x2cd30fd8);
    }
  }
  return;
}


