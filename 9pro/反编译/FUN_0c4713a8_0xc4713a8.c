// FUN_0c4713a8 @ 0xc4713a8  (thumb)

void FUN_0c4713a8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_460 [256];
  undefined1 auStack_360 [255];
  char acStack_261 [7];
  char acStack_25a [266];
  undefined1 auStack_150 [4];
  undefined1 uStack_14c;
  undefined1 uStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_98;
  int iStack_84;
  undefined1 auStack_60 [60];
  
  uVar1 = param_1;
  iVar6 = param_3;
  if (param_4 != -3) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79a768,0x141,0x2c79a7f9,0x2c79a7ac,0x2c5e8ede,0x2c79a77f);
    iVar6 = 0;
    uVar1 = FUN_0c064b8a(0x2c70caad,0x141);
  }
  uVar1 = FUN_0c14ae6c(uVar1,*(undefined4 *)(iVar6 + 4));
  iVar6 = FUN_0c15047a(param_1,uVar1);
  FUN_0c14ae90(param_1,uVar1);
  if (iVar6 == 0) {
    return;
  }
  iVar2 = FUN_0c0667a4(iVar6,0x3a);
  pcVar8 = acStack_261 + 1;
  if (iVar2 != 0) {
    puVar11 = (undefined1 *)0x0;
    FUN_0c0669b4(pcVar8,iVar6);
    puVar10 = (undefined1 *)0x0;
    goto LAB_0c47158a;
  }
  FUN_0c0669b4(pcVar8,0x2c6500ee);
  puVar11 = (undefined1 *)0x0;
  if (param_5 == '\0') {
    FUN_0c0665b6(pcVar8,iVar6);
    puVar10 = (undefined1 *)0x0;
    goto LAB_0c47158a;
  }
  uStack_14c = 6;
  uStack_130 = 0x1c;
  iStack_12c = iVar2;
  iStack_128 = iVar2;
  iStack_124 = iVar2;
  iStack_120 = iVar2;
  iStack_11c = iVar6;
  iStack_98 = iVar2;
  iStack_84 = iVar2;
  FUN_0c09cea0(auStack_60);
  if (iStack_124 != 0) {
    FUN_0c09986c(auStack_150);
    FUN_0c14d222(param_1,0x2c79a811);
    FUN_0c14c12c(param_1,iVar6);
    return;
  }
  FUN_0c0665b6(pcVar8,iStack_120);
  FUN_0c09986c(auStack_150);
  if (acStack_25a[1] == '\0') {
LAB_0c471496:
    pcVar9 = (char *)0x1;
    pcVar3 = (char *)0x2c62b00f;
  }
  else {
    pcVar5 = acStack_25a + 1;
    iVar2 = func_0x0c434888(pcVar5);
    pcVar3 = pcVar5 + iVar2 + -1;
    do {
      pcVar7 = pcVar3;
      if (pcVar7 <= pcVar5) goto LAB_0c47153e;
      pcVar3 = pcVar7 + -1;
      pcVar9 = pcVar7;
    } while (*pcVar7 == '/');
    do {
      pcVar7 = pcVar9 + -1;
      if (*pcVar9 == '/') goto LAB_0c47151c;
      pcVar9 = pcVar7;
    } while (pcVar5 < pcVar7);
LAB_0c47153e:
    pcVar9 = pcVar7;
    if (pcVar7 == pcVar5) {
      if (acStack_25a[1] != '/') goto LAB_0c471496;
      pcVar9 = (char *)0x1;
      pcVar3 = (char *)0x2c65f041;
    }
    else {
LAB_0c47151c:
      do {
        pcVar9 = pcVar9 + -1;
        if (pcVar9 <= pcVar5) break;
      } while (*pcVar9 == '/');
      pcVar9 = pcVar9 + (1 - (int)pcVar5);
      pcVar3 = acStack_25a + 1;
    }
  }
  if (pcVar9 + 1 < (char *)0x101) {
    func_0x0c4349f0(auStack_460,pcVar3,pcVar9);
    puVar10 = auStack_460;
    puVar10[(int)pcVar9] = 0;
  }
  else {
    puVar10 = (undefined1 *)0x0;
  }
  if (acStack_261[1] == '\0') {
    pcVar3 = (char *)0x1;
    pcVar5 = (char *)0x2c62b00f;
  }
  else {
    iVar2 = func_0x0c434888(pcVar8);
    pcVar5 = pcVar8 + iVar2 + -1;
    do {
      pcVar3 = pcVar5;
      if (pcVar3 <= pcVar8) {
        pcVar5 = pcVar3;
        if ((pcVar3 != pcVar8) || (pcVar5 = pcVar8, acStack_261[1] != '/')) goto LAB_0c471562;
        pcVar3 = (char *)0x1;
        pcVar5 = (char *)0x2c65f041;
        goto LAB_0c47156a;
      }
      pcVar7 = pcVar3;
      pcVar5 = pcVar3 + -1;
    } while (*pcVar3 == '/');
    do {
      pcVar5 = pcVar7;
      if (pcVar5 <= pcVar8) break;
      pcVar7 = pcVar5 + -1;
    } while (pcVar5[-1] != '/');
LAB_0c471562:
    pcVar3 = pcVar3 + (1 - (int)pcVar5);
  }
LAB_0c47156a:
  if (pcVar3 + 1 < (char *)0x101) {
    puVar11 = auStack_360;
    func_0x0c4349f0(puVar11,pcVar5,pcVar3);
    puVar11[(int)pcVar3] = 0;
  }
LAB_0c47158a:
  FUN_0c14c12c(param_1,iVar6);
  uVar12 = sports_control(param_1,param_3);
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  uVar1 = (undefined4)uVar12;
  if (iVar6 != 6) {
    FUN_0c14ea7a(param_1,pcVar8);
    FUN_0c35c634(param_1,extraout_r1,uVar1,iVar6,0x2c65e1cc);
    FUN_0c35c634(param_1,extraout_r1_00,uVar1,iVar6,0x2c692e1e);
    uVar4 = extraout_r1_01;
    if (puVar10 != (undefined1 *)0x0) {
      FUN_0c14ea7a(param_1,puVar10);
      FUN_0c35c634(param_1,extraout_r1_02,uVar1,iVar6,0x2c5e90df);
      uVar4 = extraout_r1_03;
    }
    if (puVar11 != (undefined1 *)0x0) {
      FUN_0c14ea7a(param_1,puVar11);
      FUN_0c35c634(param_1,extraout_r1_04,uVar1,iVar6,0x2c5e905f);
      uVar4 = extraout_r1_05;
    }
    FUN_0c35baf8(param_1,uVar4,uVar1,iVar6);
  }
  return;
}


