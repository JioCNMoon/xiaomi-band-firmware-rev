// FUN_0c10a024 @ 0xc10a024  (thumb)

int FUN_0c10a024(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  int unaff_r4;
  int *unaff_r5;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  
  if ((param_1 != 0) && (unaff_r5 = *(int **)(param_1 + 0x18), unaff_r5 != (int *)0x0)) {
    iVar1 = FUN_0c126a80(unaff_r5 + 3);
    if (-1 < iVar1) {
      iVar1 = Fxf(unaff_r5);
      if (-1 < iVar1) {
        param_4 = *(undefined4 *)(param_2 + 8);
      }
      if (-1 < iVar1) {
        *(undefined4 *)(param_2 + 0xc) = param_4;
      }
      FUN_0c126ba0(unaff_r5 + 3);
    }
    return iVar1;
  }
  FUN_0c124180(0x2cb26ae4,0x411,0);
  iVar1 = *(int *)(unaff_r4 + 0x2c);
  if (extraout_r1 != 0) {
    aod_alarm_cb(extraout_r1);
    return 0;
  }
  iVar2 = FUN_0c124180(0x2cb26ae4,0x37d,0);
  iVar1 = *(int *)(iVar1 + 0x2c);
  iVar6 = *(int *)(iVar2 + 0x14);
  uStack_40 = param_4;
  iStack_3c = iVar1;
  piStack_38 = unaff_r5;
  if (iVar6 == 0) {
    FUN_0c124180(0x2cb26ae4,0x13f,0);
    iVar2 = iVar1;
    piVar4 = unaff_r5;
  }
  else {
    piVar4 = *(int **)(*(int *)(iVar2 + 0x10) + 0x18);
    if (piVar4 != (int *)0x0) {
      iVar1 = FUN_0c126a80(piVar4 + 3);
      if (-1 < iVar1) {
        piVar4[8] = piVar4[8] + -1;
        FUN_0c126ba0(piVar4 + 3);
        if ((piVar4[0xc] == 0) && (*(int *)(iVar6 + 0x14) != 0)) {
          aod_alarm_cb();
        }
        aod_alarm_cb(iVar6);
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      return iVar1;
    }
  }
  uVar7 = 0xc10a0ff;
  piVar3 = piVar4;
  uVar8 = FUN_0c124180(0x2cb26ae4,0x146);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  piVar5 = *(int **)(iVar1 + 0x14);
  if (piVar5 == (int *)0x0) {
    FUN_0c124180(0x2cb26ae4,0x255,0);
    return -0x19;
  }
  if (iVar6 == 0x303) {
    FUN_0c0fa610(*(undefined4 *)(iVar1 + 0x10),piVar3,0x100,0x303,*(undefined4 *)(iVar2 + 0x2c),
                 piVar4,&uStack_40,uVar7);
    FUN_0c130a40(piVar3,(int)piVar5 + 0x19,0x100);
  }
  else {
    if (iVar6 != 0x315) {
      return -0x19;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 0x18) + 0x30);
    if (iVar1 == 0) {
      return -6;
    }
    *piVar3 = iVar1 + *piVar5;
  }
  return 0;
}


