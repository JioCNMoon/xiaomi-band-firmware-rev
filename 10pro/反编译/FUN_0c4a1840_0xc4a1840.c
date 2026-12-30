// FUN_0c4a1840 @ 0xc4a1840  (thumb)

void FUN_0c4a1840(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int iStack_30;
  int aiStack_2c [2];
  
  FUN_0c130d20(6,0x2cbac5a8,0x2cba5818,0x2cd2520c);
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  if ((iRam20112d60 != 0) &&
     (iVar2 = FUN_0c2ef980(iRam20112d60,1,aiStack_2c,&iStack_30,&UNK_0c5613f9), iVar2 == 0)) {
    if (0 < iStack_30) {
      iVar2 = 0;
      iVar12 = 0;
LAB_0c4a1896:
      puVar10 = (undefined4 *)(aiStack_2c[0] + iVar12);
      uVar3 = FUN_0c2e8f98(puVar10);
      FUN_0c130d20(6,0x2cbac5b4,0x2cba5818,0x2cd2520c,uVar3);
      if ((iRam20112d60 != 0) &&
         (uVar4 = FUN_0c2efb50(iRam20112d60,puVar10), (uVar4 & 0x201f00) == 0x200400)) {
        FUN_0c130d20(6,0x2cbac5cc,0x2cba5818,0x2cd2520c,uVar4);
        iVar8 = iRam200d33ac;
        iVar9 = *(int *)(iRam200d33ac + 4);
        iVar6 = iRam200d33ac;
        iVar11 = iVar9;
        if (iRam200d33ac != 0x200d33a8) goto LAB_0c4a18f6;
        goto LAB_0c4a195c;
      }
      goto LAB_0c4a1888;
    }
LAB_0c4a192e:
    if (aiStack_2c[0] != 0) {
      aod_alarm_cb();
    }
  }
  return;
LAB_0c4a18f6:
  do {
    iVar5 = FUN_0c130b48(iVar6 + 9,puVar10,6);
    if (iVar5 == 0) {
      uVar3 = FUN_0c2e8f98(puVar10);
      FUN_0c130d20(6,0x2cbac63c,0x2cba5818,0x2cd2520c,uVar3);
      *(undefined1 *)(iVar6 + 0x51) = 1;
      iVar2 = iVar2 + 1;
      iVar12 = iVar12 + 6;
      if (iStack_30 <= iVar2) goto LAB_0c4a192e;
      goto LAB_0c4a1896;
    }
    bVar13 = iVar11 != 0x200d33a8;
    iVar6 = iVar11;
    iVar11 = *(int *)(iVar11 + 4);
  } while (bVar13);
  iVar6 = 0;
  do {
    if (*(char *)(iVar8 + 0x51) != '\0') {
      iVar6 = iVar6 + 1;
    }
    bVar13 = iVar9 != 0x200d33a8;
    iVar8 = iVar9;
    iVar9 = *(int *)(iVar9 + 4);
  } while (bVar13);
  if (iVar6 < 0xb) {
LAB_0c4a195c:
    piVar7 = (int *)async_complete_screen_state_change(0x60,1);
    if (piVar7 == (int *)0x0) {
      return;
    }
    *(undefined4 *)((int)piVar7 + 9) = *puVar10;
    *(undefined2 *)((int)piVar7 + 0xd) = *(undefined2 *)(puVar10 + 1);
    if (iRam20112d60 != 0) {
      FUN_0c2efad0(iRam20112d60,(int)piVar7 + 9,(int)piVar7 + 0xf,0x40);
    }
    FUN_0c130d20(6,0x2cbac60c,0x2cba5818,0x2cd2520c,(int)piVar7 + 0xf);
    iVar8 = iRam20112d60;
    *(undefined1 *)((int)piVar7 + 0x51) = 1;
    if (iVar8 == 0) {
      uVar3 = 0xff;
    }
    else {
      uVar3 = FUN_0c2ef338(iVar8,puVar10);
    }
    *(char *)(piVar7 + 0x14) = (char)uVar3;
    FUN_0c130d20(6,0x2cbac624,0x2cba5818,0x2cd2520c,uVar3);
    piVar7[1] = 0x200d33a8;
    *piVar7 = (int)piRam200d33a8;
    piVar1 = piRam200d33a8 + 1;
    piRam200d33a8 = piVar7;
    *piVar1 = (int)piVar7;
  }
  else {
    FUN_0c130d20(6,0x2cbac5e4,0x2cba5818,0x2cd2520c,10);
  }
LAB_0c4a1888:
  iVar2 = iVar2 + 1;
  iVar12 = iVar12 + 6;
  if (iStack_30 <= iVar2) goto LAB_0c4a192e;
  goto LAB_0c4a1896;
}


