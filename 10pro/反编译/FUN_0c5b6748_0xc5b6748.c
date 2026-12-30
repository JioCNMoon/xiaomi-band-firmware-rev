// FUN_0c5b6748 @ 0xc5b6748  (thumb)

void FUN_0c5b6748(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined2 auStack_1c4 [2];
  undefined2 *puStack_1c0;
  uint uStack_1bc;
  undefined2 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  func_0x0c4c8980(auStack_178,0,0x150);
  func_0x0c4c8980(auStack_1c4,0,0x4c);
  puVar4 = (undefined2 *)async_complete_screen_state_change(1,6);
  *puVar4 = 4;
  puVar5 = (undefined2 *)async_complete_screen_state_change(1);
  *puVar5 = 2;
  if ((*(char *)((int)param_1 + 7) == '\0') && (*(char *)((int)param_1 + 0x4f) == '\0')) {
    bVar1 = *(byte *)((int)param_1 + 0xd);
    uVar8 = *(undefined2 *)((int)param_1 + 0xe);
    uVar10 = param_1[2];
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 6);
    uVar8 = *(undefined2 *)(param_1 + 1);
    uVar10 = *param_1;
  }
  puVar5[1] = uVar8;
  *(undefined4 *)(puVar4 + 1) = uVar10;
  iVar6 = async_complete_screen_state_change(0x10,0x54);
  param_1 = param_1 + 2;
  iVar12 = 0;
  puVar14 = (undefined4 *)(iVar6 + 0x14);
  do {
    cVar3 = *(char *)((int)param_1 + -1);
    *(char *)(puVar14 + -5) = (char)iVar12;
    *(char *)((int)puVar14 + -0x13) = cVar3;
    if (cVar3 == '\0') {
      bVar2 = *(byte *)(param_1 + 0x10);
      *(byte *)((int)puVar14 + -0xb) = bVar2 ^ 1;
      *(byte *)((int)puVar14 + -0x12) = bVar2;
      if (bVar2 == 0) {
        *(undefined2 *)((int)puVar14 + -6) = *(undefined2 *)((int)param_1 + 0x45);
        *(undefined4 *)((int)puVar14 + -10) = *(undefined4 *)((int)param_1 + 0x41);
      }
      else {
        *(undefined2 *)((int)puVar14 + -0xd) = *(undefined2 *)((int)param_1 + 0x45);
        *(undefined4 *)((int)puVar14 + -0x11) = *(undefined4 *)((int)param_1 + 0x41);
      }
      *(undefined1 *)(puVar14 + -1) = 1;
      *(undefined2 *)((int)puVar14 + -2) = 0x40;
      puVar13 = puVar14;
      puVar15 = param_1;
      do {
        uVar10 = *puVar15;
        uVar7 = puVar15[1];
        uVar9 = puVar15[2];
        uVar11 = puVar15[3];
        puVar15 = puVar15 + 4;
        *puVar13 = uVar10;
        puVar13[1] = uVar7;
        puVar13[2] = uVar9;
        puVar13[3] = uVar11;
        puVar13 = puVar13 + 4;
      } while (puVar15 != param_1 + 0x10);
    }
    iVar12 = iVar12 + 1;
    puVar14 = puVar14 + 0x15;
    param_1 = (undefined4 *)((int)param_1 + 0x49);
  } while (iVar12 != 0x10);
  auStack_1c4[0] = 0xe;
  auStack_178[0] = 0x70105;
  uStack_1bc = (uint)bVar1;
  uStack_1b0 = 0x10;
  uStack_1b4 = 0x400;
  puStack_1c0 = puVar4;
  puStack_1b8 = puVar5;
  iStack_1ac = iVar6;
  func_0x0c4c8db0(auStack_170,auStack_1c4,0x4c);
  FUN_0c9e5204(auStack_178,0);
  aod_alarm_cb(puVar4);
  aod_alarm_cb(puVar5);
  if (iVar6 != 0) {
    aod_alarm_cb(iVar6);
  }
  return;
}


