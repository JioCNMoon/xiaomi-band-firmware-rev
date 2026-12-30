// FUN_0c97f3b4 @ 0xc97f3b4  (thumb)

int FUN_0c97f3b4(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x17);
  FUN_0c130d20(6,0x2cca95e8,0x2cca920c,0x2cdb93a0,*param_1,uVar4);
  FUN_0c21bd0c(uRam20125700);
  uVar5 = 0;
  iVar1 = FUN_0c223b84(param_1 + 1,&UNK_0ca3ff71,param_3,param_4,0,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x16) = param_3;
    *(undefined4 *)((int)param_1 + 0xb4) = param_4;
    *(undefined4 *)(param_1 + 0x14) = param_2;
    return 0;
  }
  FUN_0c130d20(3,0x2cca9628,0x2cca920c,0x2cdb93a0,uVar5,uVar4);
  iVar2 = *(int *)(param_1 + 0x12);
  **(int **)((int)param_1 + 0x94) = iVar2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)((int)param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((int)param_1 + 0x94) = 0;
  FUN_0c130d20(6,0x2cca9590,0x2cca920c,0x2cdb93c8,*param_1);
  piVar3 = *(int **)(param_1 + 0x13);
  if (piVar3 != (int *)0x0) {
    if ((*(char *)(param_1 + 0x17) == '\x02') && (*piVar3 != 0)) {
      aod_alarm_cb();
      *piVar3 = 0;
      piVar3 = *(int **)(param_1 + 0x13);
    }
    aod_alarm_cb(piVar3);
  }
  if (*(int *)((int)param_1 + 0x9c) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return iVar1;
}


