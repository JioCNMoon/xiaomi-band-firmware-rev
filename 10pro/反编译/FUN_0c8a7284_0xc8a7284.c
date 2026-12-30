// FUN_0c8a7284 @ 0xc8a7284  (thumb)

void FUN_0c8a7284(int param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcStack_80;
  char *pcStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char cStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  int iStack_24;
  
  piVar4 = &iStack_58;
  iStack_38 = 0;
  piStack_34 = (int *)0x0;
  iStack_58 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  piStack_48 = (int *)0x0;
  piStack_44 = (int *)0x0;
  uStack_30 = 0;
  uStack_2c = 0x400;
  iStack_54 = 0;
  iStack_50 = 0;
  uVar7 = *(undefined4 *)(param_1 + 0x25c);
  cStack_28 = 0;
  iStack_24 = 0;
  uStack_4c = 0;
  piStack_48 = (int *)FUN_0c689664(0x14);
  if (piStack_48 != (int *)0x0) {
    piStack_48[2] = 0;
    piStack_48[3] = 0;
    *piStack_48 = 0;
    piStack_48[4] = 0;
    piStack_48[1] = 0x10000;
  }
  iStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  iStack_78 = iStack_40;
  cStack_60 = '\0';
  iStack_5c = 0;
  uStack_64 = 0x100;
  pcStack_80 = param_2;
  pcStack_7c = param_2;
  piStack_44 = piStack_48;
  FUN_0c831e18(&pcStack_80);
  if (*pcStack_80 == '\0') {
    cStack_60 = '\x01';
    iStack_24 = (int)pcStack_80 - (int)pcStack_7c;
    cStack_28 = '\x01';
    uStack_6c = 0;
LAB_0c8a7364:
    iStack_5c = iStack_24;
    aod_alarm_cb(iStack_38);
    iStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_30 = 0;
    aod_alarm_cb(uStack_70);
    if (iStack_74 != 0) {
      FUN_0c688864(iStack_74,1);
    }
    if ((cStack_28 != '\0') || (uStack_4c._2_2_ != 3)) {
      FUN_0c9089b4(2,0x2cca6c68,0x2cca6c40);
      piVar4 = piStack_44;
      if (piStack_44 == (int *)0x0) goto LAB_0c8a73ce;
      iVar2 = *piStack_44;
      while (iVar2 != 0) {
        if (iVar2 == piVar4[2]) goto LAB_0c8a73b8;
        iVar2 = *(int *)(iVar2 + 8);
        aod_alarm_cb();
        *piVar4 = iVar2;
      }
      goto LAB_0c8a73bc;
    }
    FUN_0c8a39f0(&iStack_78,piVar4,0x2cca6c1c);
    if ((iStack_78 == iStack_50 + iStack_58 * 0x20) || (*(short *)(iStack_78 + 0x1e) != 3)) {
      FUN_0c8a39f0(&iStack_78,piVar4,0x2cca6c24);
    }
    else {
      FUN_0c8a3a9c(param_1,uVar7,2,iStack_78 + 0x10);
      sVar1 = uStack_4c._2_2_;
      FUN_0c8a39f0(&iStack_78,piVar4,0x2cca6c24);
      iVar2 = iStack_78;
      if (sVar1 != 3) goto LAB_0c8a7496;
    }
    if ((iStack_78 == iStack_50 + iStack_58 * 0x20) ||
       (iVar2 = iStack_78, piVar5 = piVar4, *(short *)(iStack_78 + 0x1e) != 3)) {
      FUN_0c8a39f0(&iStack_78,piVar4,0x2cca6c2c);
    }
    else {
      while( true ) {
        iVar2 = iVar2 + 0x10;
        FUN_0c8a3a9c(param_1,uVar7,0,iVar2);
        piVar4 = (int *)(uStack_4c >> 0x10);
        FUN_0c8a39f0(&iStack_78,piVar5,0x2cca6c2c);
        if (piVar4 == (int *)0x3) break;
LAB_0c8a7496:
        FUN_0c124180(0x2cc8eadc,0x43d,0);
        piVar5 = piVar4;
      }
    }
    if ((iStack_78 != iStack_50 + iStack_58 * 0x20) &&
       (iVar2 = iStack_78, *(short *)(iStack_78 + 0x1e) == 3)) goto LAB_0c8a750a;
  }
  else {
    FUN_0c797140(&iStack_78,&pcStack_80,piVar4);
    if (cStack_60 != '\0') {
      cStack_28 = cStack_60;
      uStack_6c = uStack_70;
      iStack_24 = iStack_5c;
      goto LAB_0c8a7364;
    }
    FUN_0c831e18(&pcStack_80);
    cStack_28 = *pcStack_80;
    pcVar3 = pcStack_80;
    if (cStack_28 != '\0') {
LAB_0c8a74e6:
      cStack_60 = '\x02';
      iStack_24 = (int)pcVar3 - (int)pcStack_7c;
      uStack_6c = uStack_70;
      cStack_28 = '\x02';
      goto LAB_0c8a7364;
    }
    iStack_24 = iStack_5c;
    pcVar3 = (char *)((int)piStack_34 - iStack_38);
    uStack_6c = uStack_70;
    if (pcVar3 != (char *)0x10) {
      FUN_0c124180(0x2cc8eadc,0x872,0);
      goto LAB_0c8a74e6;
    }
    piVar5 = piStack_34 + -4;
    if (piVar5 != piVar4) {
      iStack_58 = *piVar5;
      iStack_54 = piStack_34[-3];
      iStack_50 = piStack_34[-2];
      uStack_4c = piStack_34[-1];
      *(undefined2 *)((int)piStack_34 - 2) = 0;
      piStack_34 = piVar5;
      goto LAB_0c8a7364;
    }
    piStack_34 = piVar5;
    FUN_0c124180(0x2cc8eadc,0x2f5,0);
    iVar2 = 0;
LAB_0c8a750a:
    iVar6 = iVar2 + 0x10;
    FUN_0c8a39f0(&iStack_78,iVar6,0x2cca6c34);
    if ((iStack_78 != *(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x10) * 0x20) &&
       (*(short *)(iStack_78 + 0x1e) == 3)) {
      init_metronome_value(param_1,uVar7,iStack_78 + 0x10);
    }
    FUN_0c8a39f0(&iStack_78,iVar6,0x2cca6c7c);
    iVar2 = FUN_0c8a4448(iVar6);
    if ((iStack_78 != iVar2) && (*(short *)(iStack_78 + 0x1e) == 3)) {
      sport_pause_cb(param_1,uVar7,iStack_78 + 0x10);
    }
    FUN_0c8a39f0(&iStack_78,iVar6,0x2cca6c88);
    FUN_0c8a4448(iVar6);
    FUN_0c8a39f0(&iStack_78,iVar6,0x2cca6c94);
    FUN_0c8a4448(iVar6);
    FUN_0c8a39f0(&iStack_78,iVar6,0x2cb3c47c);
    iVar2 = FUN_0c8a4448(iVar6);
    if ((iStack_78 != iVar2) && (*(short *)(iStack_78 + 0x1e) == 3)) {
      sport_photo_img_show(param_1,uVar7,iStack_78 + 0x10);
    }
  }
  piVar4 = piStack_44;
  if (piStack_44 == (int *)0x0) goto LAB_0c8a73ce;
  iVar2 = *piStack_44;
  while (iVar2 != 0) {
    if (piVar4[2] == iVar2) goto LAB_0c8a73b8;
    iVar2 = *(int *)(iVar2 + 8);
    aod_alarm_cb();
    *piVar4 = iVar2;
  }
LAB_0c8a73bc:
  if (piVar4[4] != 0) {
    FUN_0c688864(piVar4[4],1);
  }
  FUN_0c688864(piVar4,0x14);
LAB_0c8a73ce:
  aod_alarm_cb(iStack_38);
  if (iStack_3c != 0) {
    FUN_0c688864(iStack_3c,1);
  }
  return;
LAB_0c8a73b8:
  *(undefined4 *)(iVar2 + 4) = 0;
  goto LAB_0c8a73bc;
}


