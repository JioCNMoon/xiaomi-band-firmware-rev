// FUN_0c97e1b0 @ 0xc97e1b0  (thumb)

void FUN_0c97e1b0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [40];
  
  FUN_0c12a8bc(auStack_70,0x25,0x2cb24eb8,0x2cca9394,param_1);
  iStack_78 = 0;
  uVar4 = FUN_0c97e128(auStack_70,&iStack_78);
  iVar2 = iStack_78;
  FUN_0c12a8bc(auStack_48,0x25,0x2cb24eb8,0x2cca93cc,param_1);
  iStack_74 = 0;
  uVar5 = FUN_0c97e128(auStack_48,&iStack_74);
  iVar3 = iStack_74;
  if (iStack_74 == 0) {
    if (iVar2 == 0) {
      return;
    }
    piVar6 = (int *)async_complete_screen_state_change(1,0x1c);
    if (piVar6 != (int *)0x0) goto LAB_0c97e214;
    FUN_0c130d20(3,0x2cca94cc,0x2cca920c,0x2cdb944c);
  }
  else {
    piVar6 = (int *)async_complete_screen_state_change(1,0x1c);
    if (piVar6 != (int *)0x0) {
LAB_0c97e214:
      FUN_0c130d20(6,0x2cca9504,0x2cca920c,0x2cdb944c,param_1);
      piVar6[3] = uVar4 >> 2;
      piVar6[4] = iVar2;
      piVar6[5] = uVar5 >> 2;
      piVar6[6] = iVar3;
      *piVar6 = (int)piRam2013dbc0;
      piVar6[1] = 0x2013dbc0;
      *(short *)(piVar6 + 2) = (short)param_1;
      puVar1 = (undefined4 *)((int)piRam2013dbc0 + 4);
      piRam2013dbc0 = piVar6;
      *puVar1 = piVar6;
      return;
    }
    FUN_0c130d20(3,0x2cca94cc,0x2cca920c,0x2cdb944c);
    if (iVar2 == 0) goto LAB_0c97e272;
  }
  aod_alarm_cb(iVar2);
  if (iVar3 == 0) {
    return;
  }
LAB_0c97e272:
  aod_alarm_cb(iVar3);
  return;
}


