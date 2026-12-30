// FUN_0c5b6900 @ 0xc5b6900  (thumb)

void FUN_0c5b6900(uint param_1,int param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 auStack_5c4 [2];
  undefined2 *puStack_5c0;
  uint uStack_5bc;
  undefined2 *puStack_5b8;
  undefined4 uStack_5b4;
  int iStack_5b0;
  undefined4 auStack_578 [2];
  undefined1 auStack_570 [328];
  undefined4 auStack_428 [256];
  undefined4 uStack_28;
  
  func_0x0c4c8980(auStack_578,0,0x150);
  func_0x0c4c8980(auStack_5c4,0,0x4c);
  puVar2 = (undefined2 *)async_complete_screen_state_change(1,6);
  *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 8);
  *puVar2 = 4;
  puVar3 = (undefined2 *)async_complete_screen_state_change(1);
  *puVar3 = 2;
  puVar3[1] = *(undefined2 *)(param_2 + 0xe);
  bVar1 = *(byte *)(param_2 + 0xd);
  if ((param_1 & 0x200) == 0) {
    iVar5 = FUN_0c5b13e4(0,param_2 + 8,0x40);
    uStack_5b4 = 0x80;
  }
  else {
    func_0x0c4c8980(auStack_428,0,0x400);
    puVar9 = (undefined4 *)(param_2 + 8);
    puVar10 = auStack_428;
    do {
      puVar11 = puVar10;
      puVar12 = puVar9;
      do {
        uVar4 = *puVar12;
        uVar6 = puVar12[1];
        uVar7 = puVar12[2];
        uVar8 = puVar12[3];
        puVar12 = puVar12 + 4;
        *puVar11 = uVar4;
        puVar11[1] = uVar6;
        puVar11[2] = uVar7;
        puVar11[3] = uVar8;
        puVar11 = puVar11 + 4;
      } while (puVar12 != puVar9 + 0x10);
      puVar10 = puVar10 + 0x10;
      puVar9 = (undefined4 *)((int)puVar9 + 0x49);
    } while (puVar10 != &uStack_28);
    iVar5 = FUN_0c5b13e4(0,auStack_428,0x400);
    uStack_5b4 = 0x800;
  }
  FUN_0c130d20(4,0x2cbed258,0x2cbe9948,0x2cd3feb0,iVar5);
  auStack_5c4[0] = 3;
  auStack_578[0] = 0x70105;
  uStack_5bc = (uint)bVar1;
  puStack_5c0 = puVar2;
  puStack_5b8 = puVar3;
  iStack_5b0 = iVar5;
  func_0x0c4c8db0(auStack_570,auStack_5c4,0x4c);
  FUN_0c9e5204(auStack_578,0);
  aod_alarm_cb(puVar2);
  aod_alarm_cb(puVar3);
  if (iVar5 != 0) {
    aod_alarm_cb(iVar5);
  }
  return;
}


