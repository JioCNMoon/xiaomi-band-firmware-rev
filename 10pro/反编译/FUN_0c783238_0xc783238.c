// FUN_0c783238 @ 0xc783238  (thumb)

int * FUN_0c783238(int param_1)

{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return (int *)0x0;
  }
  cVar1 = *(char *)(param_1 + 8);
  if (*(char *)(param_1 + 9) != -1) {
    FUN_0c130d20(4,0x2cc85210,0x2cda0d28,0x28);
    return (int *)0x0;
  }
  if (*(byte *)(param_1 + 10) >> 4 != 0) {
    FUN_0c130d20(4,0x2cc85238,0x2cda0d28,0x30);
    return (int *)0x0;
  }
  uVar10 = (uint)*(byte *)(param_1 + 0xb);
  if (*(char *)(param_1 + 0xb) < '\0') {
    uVar10 = (uVar10 & 0x7f) + (uint)*(byte *)(param_1 + 0xc) * 0x80;
    iVar12 = 0x10;
    iVar11 = 8;
    iVar8 = 7;
    iVar7 = 5;
  }
  else {
    iVar12 = 0xf;
    iVar11 = 7;
    iVar8 = 6;
    iVar7 = 4;
  }
  uVar9 = (uint)*(byte *)(iVar8 + param_1 + 8);
  iVar7 = uVar10 + iVar7;
  puVar2 = (uint *)async_complete_screen_state_change(1,uVar9 + 4);
  if (puVar2 == (uint *)0x0) {
    return (int *)0x0;
  }
  *puVar2 = uVar9;
  func_0x0c4c8db0(puVar2 + 1,param_1 + iVar12,uVar9);
  bVar6 = *(byte *)(uVar9 + iVar11 + param_1 + 8);
  if (0xb < bVar6) {
    bVar6 = 0xc;
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x0c4c8db0(&uStack_34,uVar9 + iVar11 + 9 + param_1,bVar6);
  if (*(char *)(param_1 + iVar7 + 8) != -2) {
    FUN_0c130d20(4,0x2cc85270,0x2cda0d28,0x59);
    aod_alarm_cb(puVar2);
    return (int *)0x0;
  }
  uVar10 = (uint)(*(byte *)(param_1 + iVar7 + 9) >> 4);
  puVar3 = (uint *)async_complete_screen_state_change(1,uVar10 + 4);
  iVar12 = iVar7 + 2;
  if (puVar3 != (uint *)0x0) {
    *puVar3 = uVar10;
    if (uVar10 != 0) {
      func_0x0c4c8db0(puVar3 + 1,iVar7 + 10 + param_1,uVar10);
      iVar12 = iVar12 + uVar10;
    }
    uVar10 = (uint)*(byte *)(param_1 + iVar12 + 8);
    iVar11 = iVar12 + 1;
    if (*(char *)(param_1 + iVar12 + 8) < '\0') {
      uVar10 = (uVar10 & 0x7f) + (uint)*(byte *)(iVar11 + param_1 + 8) * 0x80;
      iVar11 = iVar12 + 2;
    }
    puVar4 = (uint *)async_complete_screen_state_change(1,uVar10 + 4);
    if (puVar4 != (uint *)0x0) {
      *puVar4 = uVar10;
      func_0x0c4c8db0(puVar4 + 1,iVar11 + 8 + param_1,uVar10);
      if (cVar1 != '\0') {
        piVar5 = (int *)FUN_0c783648(&uStack_34,puVar2,puVar3,puVar4);
        aod_alarm_cb(puVar3);
        if (piVar5 != (int *)0x0) {
          FUN_0c12a8bc((int)piVar5 + 0xd,0xc,0x2cb417c4,&uStack_34);
          return piVar5;
        }
        goto LAB_0c783408;
      }
      piVar5 = (int *)report_screen_on_count_power_event(0x1c);
      if (piVar5 != (int *)0x0) {
        piVar5[1] = (int)puVar3;
        piVar5[2] = (int)puVar4;
        *piVar5 = (int)puVar2;
        *(undefined1 *)(piVar5 + 3) = 0;
        FUN_0c12a8bc((int)piVar5 + 0xd,0xc,0x2cb417c4,&uStack_34);
        return piVar5;
      }
      aod_alarm_cb(puVar4);
    }
    aod_alarm_cb(puVar3);
  }
LAB_0c783408:
  aod_alarm_cb(puVar2);
  return (int *)0x0;
}


