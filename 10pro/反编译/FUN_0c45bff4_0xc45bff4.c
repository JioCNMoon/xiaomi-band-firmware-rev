// FUN_0c45bff4 @ 0xc45bff4  (thumb)

void FUN_0c45bff4(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined4 *puStack_164;
  int iStack_160;
  
  uVar9 = param_1 & 0xffff;
  FUN_0c130d20(6,0x2cb9b15c,0x2cb9886c,0x2cd209f4,uVar9);
  func_0x0c4c8980(auStack_178,0,0x150);
  uStack_170 = 7;
  auStack_178[0] = 0x140a12;
  iVar2 = FUN_0c45996c();
  uVar6 = (uint)((int)((ulonglong)*(uint *)(iVar2 + 4) * 0xcccccccd >> 0x20) << 0xc) >> 0x10;
  if (param_1 == uVar6) {
    iStack_160 = 0;
    uVar6 = *(int *)(iVar2 + 4) + (*(uint *)(iVar2 + 4) / 0x14) * -0x14 & 0xffff;
  }
  else {
    if (uVar6 <= param_1) {
      FUN_0c130d20(3,0x2cb9b170,0x2cb9886c,0x2cd209f4,uVar9);
      return;
    }
    iStack_160 = param_1 + 1;
    if (*(int *)(iVar2 + 4) == iStack_160 * 0x14) {
      iStack_160 = 0;
    }
    uVar6 = 0x14;
  }
  puVar3 = (undefined4 *)async_complete_screen_state_change(uVar6,0x24);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9b188,0x2cb9886c,0x2cd209f4,uVar9);
  }
  else {
    FUN_0c459cac(0);
    if (param_1 * 0x14 != 0) {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1 & 0xffff;
        FUN_0c459e1c(0);
      } while (uVar9 < param_1 * 0x14);
    }
    if (uVar6 != 0) {
      puVar10 = puVar3;
      do {
        while( true ) {
          puVar4 = (undefined4 *)FUN_0c459e1c(0);
          if (puVar4 == (undefined4 *)0x0) goto LAB_0c45c0e2;
          uVar8 = puVar4[0xf];
          uVar5 = puVar4[0xd];
          uVar7 = puVar4[0xe];
          *puVar10 = puVar4[0xc];
          puVar10[1] = uVar5;
          puVar10[2] = uVar7;
          puVar10[3] = uVar8;
          puVar10[5] = *puVar4;
          if (*(short *)((int)puVar3 + 0x1a) == 0) break;
          *(undefined1 *)(puVar10 + 6) = 1;
          uVar1 = *(undefined2 *)(puVar4 + 1);
          puVar11 = puVar10 + 9;
          puVar10[7] = puVar4 + 0x20;
          puVar10[8] = puVar4 + 0x30;
          puVar10[4] = puVar4 + 0x10;
          *(undefined2 *)((int)puVar10 + 0x1a) = uVar1;
          puVar10 = puVar11;
          if (puVar3 + uVar6 * 9 == puVar11) goto LAB_0c45c0e2;
        }
        puVar11 = puVar10 + 9;
        uVar1 = *(undefined2 *)(puVar4 + 1);
        puVar10[7] = puVar4 + 0x20;
        puVar10[8] = puVar4 + 0x30;
        puVar10[4] = puVar4 + 0x10;
        *(undefined2 *)((int)puVar10 + 0x1a) = uVar1;
        puVar10 = puVar11;
      } while (puVar3 + uVar6 * 9 != puVar11);
    }
LAB_0c45c0e2:
    uVar9 = auStack_178[0] >> 8 & 0xff;
    uStack_168 = (undefined2)uVar6;
    puStack_164 = puVar3;
    FUN_0c130d20(6,0x2cb9b11c,0x2cb9886c,0x2cd20d00,auStack_178[0] & 0xff,uVar9);
    iVar2 = FUN_0c9e5204(auStack_178,0);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb9b13c,0x2cb9886c,0x2cd209f4,iVar2,uVar9);
    }
    aod_alarm_cb(puVar3);
  }
  return;
}


