// FUN_0c10a090 @ 0xc10a090  (thumb)

int FUN_0c10a090(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int *unaff_r5;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_20;
  
  iVar4 = *(int *)(param_1 + 0x14);
  uStack_20 = param_4;
  if (iVar4 == 0) {
    FUN_0c124180(0x2cb26ae4,0x13f,0);
  }
  else {
    unaff_r5 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
    unaff_r4 = param_1;
    if (unaff_r5 != (int *)0x0) {
      iVar1 = FUN_0c126a80(unaff_r5 + 3);
      if (-1 < iVar1) {
        unaff_r5[8] = unaff_r5[8] + -1;
        FUN_0c126ba0(unaff_r5 + 3);
        if ((unaff_r5[0xc] == 0) && (*(int *)(iVar4 + 0x14) != 0)) {
          aod_alarm_cb();
        }
        aod_alarm_cb(iVar4);
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      return iVar1;
    }
  }
  uVar5 = 0xc10a0ff;
  piVar2 = unaff_r5;
  uVar6 = FUN_0c124180(0x2cb26ae4,0x146);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  piVar3 = *(int **)(iVar4 + 0x14);
  if (piVar3 == (int *)0x0) {
    FUN_0c124180(0x2cb26ae4,0x255,0);
    return -0x19;
  }
  if (iVar1 == 0x303) {
    FUN_0c0fa610(*(undefined4 *)(iVar4 + 0x10),piVar2,0x100,0x303,*(undefined4 *)(unaff_r4 + 0x2c),
                 unaff_r5,&uStack_20,uVar5);
    FUN_0c130a40(piVar2,(int)piVar3 + 0x19,0x100);
  }
  else {
    if (iVar1 != 0x315) {
      return -0x19;
    }
    iVar4 = *(int *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x18) + 0x30);
    if (iVar4 == 0) {
      return -6;
    }
    *piVar2 = iVar4 + *piVar3;
  }
  return 0;
}


