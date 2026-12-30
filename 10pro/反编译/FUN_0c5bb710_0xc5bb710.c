// FUN_0c5bb710 @ 0xc5bb710  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bb710(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iStack_1f4;
  undefined2 auStack_1c4 [2];
  undefined2 *puStack_1c0;
  uint uStack_1bc;
  undefined2 *puStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fbe0);
  func_0x0c4c8980(auStack_178,0,0x150);
  func_0x0c4c8980(auStack_1c4,0,0x4c);
  puVar5 = (undefined2 *)async_complete_screen_state_change(1,6);
  *(undefined4 *)(puVar5 + 1) = *param_1;
  uVar3 = *(ushort *)(param_1 + 1);
  *puVar5 = 4;
  puVar6 = (undefined2 *)async_complete_screen_state_change(1,4);
  bVar1 = *(byte *)(param_1 + 3);
  uVar13 = (uint)bVar1;
  puVar6[1] = *(undefined2 *)((int)param_1 + 6);
  uVar11 = param_1[5];
  *puVar6 = 2;
  if (uVar13 == 0) {
    FUN_0c5b5a74();
    FUN_0c130d20(4,0x2cbef558,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0);
    FUN_0c674cf8(puVar5 + 1,4);
    FUN_0c130d20(4,0x2cbef584,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0,uVar3);
    FUN_0c130d20(4,0x2cbef5b8,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0);
    FUN_0c674cf8(puVar6 + 1,2);
    FUN_0c130d20(4,0x2cbef5e8,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0,0x400);
    FUN_0c130d20(4,0x2cbef61c,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0,0);
    iStack_1f4 = 0;
  }
  else {
    iStack_1f4 = async_complete_screen_state_change(uVar13,0x56);
    puVar9 = (undefined4 *)(iStack_1f4 + 0x14);
    puVar8 = (undefined4 *)(param_1[4] + 4);
    puVar17 = (undefined4 *)(iStack_1f4 + 0x54);
    puVar7 = puVar9;
    do {
      *(undefined1 *)(puVar7 + 0x10) = *(undefined1 *)((int)puVar8 + -2);
      *(undefined1 *)(puVar7 + -5) = *(undefined1 *)(puVar8 + -1);
      *(undefined1 *)((int)puVar7 + -0x13) = *(undefined1 *)((int)puVar8 + -3);
      bVar2 = *(byte *)((int)puVar8 + -1);
      *(byte *)((int)puVar7 + -0x12) = bVar2;
      *(byte *)((int)puVar7 + -0xb) = bVar2 ^ 1;
      if (*(char *)((int)puVar8 + -1) == '\0') {
        *(undefined4 *)((int)puVar17 + -0x4a) = *puVar8;
        *(undefined2 *)((int)puVar17 + -0x46) = *(undefined2 *)(puVar8 + 1);
      }
      else {
        *(undefined4 *)((int)puVar17 + -0x51) = *puVar8;
        *(undefined2 *)((int)puVar17 + -0x4d) = *(undefined2 *)(puVar8 + 1);
      }
      *(undefined1 *)(puVar7 + -1) = *(undefined1 *)((int)puVar8 + 6);
      puVar10 = (undefined4 *)((int)puVar8 + 7);
      puVar4 = puVar7;
      do {
        puVar12 = puVar4;
        uVar16 = puVar10[1];
        uVar18 = puVar10[2];
        uVar14 = puVar10[3];
        *puVar12 = *puVar10;
        puVar12[1] = uVar16;
        puVar12[2] = uVar18;
        puVar12[3] = uVar14;
        puVar10 = puVar10 + 4;
        puVar4 = puVar12 + 4;
      } while (puVar12 + 4 != puVar17);
      puVar17 = (undefined4 *)((int)puVar12 + 0x66);
      *(undefined2 *)((int)puVar7 + -2) = 0x40;
      puVar8 = (undefined4 *)((int)puVar8 + 0x4b);
      puVar7 = (undefined4 *)((int)puVar7 + 0x56);
    } while (puVar17 != (undefined4 *)(uVar13 * 0x56 + iStack_1f4 + 0x54));
    FUN_0c5b5a74();
    FUN_0c130d20(4,0x2cbef558,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0);
    FUN_0c674cf8(puVar5 + 1,4);
    FUN_0c130d20(4,0x2cbef584,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0,uVar3);
    FUN_0c130d20(4,0x2cbef5b8,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0);
    FUN_0c674cf8(puVar6 + 1);
    FUN_0c130d20(4,0x2cbef5e8,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0,0x400);
    FUN_0c130d20(4,0x2cbef61c,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0,uVar13);
    uVar14 = _FUN_0c5bba04;
    uVar15 = 0;
    do {
      while( true ) {
        FUN_0c130d20(4,0x2cbef3dc,0x2cbe9948,uVar14,0x2cd3fbe0,uVar15,*(undefined1 *)(puVar9 + 0x10)
                    );
        FUN_0c130d20(4,0x2cbef418,0x2cbe9948,uVar14,0x2cd3fbe0,uVar15,*(undefined1 *)(puVar9 + -5));
        FUN_0c130d20(4,0x2cbef454,0x2cbe9948,uVar14,0x2cd3fbe0,uVar15,
                     *(undefined1 *)((int)puVar9 + -0x13));
        FUN_0c130d20(4,0x2cbef494,0x2cbe9948,uVar14,0x2cd3fbe0,uVar15,
                     *(undefined1 *)((int)puVar9 + -0x12));
        if (*(char *)((int)puVar9 + -0x12) != '\0') {
          FUN_0c674cf8((int)puVar9 + -0x11,6);
        }
        FUN_0c130d20(4,0x2cbef4d4,0x2cbe9948,uVar14,0x2cd3fbe0,uVar15,
                     *(undefined1 *)((int)puVar9 + -0xb));
        if (*(char *)((int)puVar9 + -0xb) != '\0') {
          FUN_0c674cf8((int)puVar9 + -10,6);
        }
        FUN_0c130d20(4,0x2cbef514,0x2cbe9948,uVar14,0x2cd3fbe0,uVar15,*(undefined1 *)(puVar9 + -1));
        if (*(char *)(puVar9 + -1) != '\0') break;
        uVar15 = uVar15 + 1;
        puVar9 = (undefined4 *)((int)puVar9 + 0x56);
        if (uVar13 == uVar15) goto LAB_0c5bb806;
      }
      uVar15 = uVar15 + 1;
      FUN_0c674cf8(puVar9,0x40);
      puVar9 = (undefined4 *)((int)puVar9 + 0x56);
    } while (uVar13 != uVar15);
  }
LAB_0c5bb806:
  FUN_0c130d20(4,0x2cbef3b4,0x2cbe9948,_FUN_0c5bba04,0x2cd3fbe0,uVar11);
  auStack_1c4[0] = 0x12;
  auStack_178[0] = 0x71405;
  uStack_1b4 = 0x400;
  uStack_1bc = (uint)uVar3;
  iStack_1ac = iStack_1f4;
  uStack_1b0 = (uint)bVar1;
  puStack_1c0 = puVar5;
  puStack_1b8 = puVar6;
  uStack_1a8 = uVar11;
  func_0x0c4c8db0(auStack_170,auStack_1c4,0x4c);
  FUN_0c9e5204(auStack_178,0);
  if (param_1[4] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  aod_alarm_cb(puVar5);
  aod_alarm_cb(puVar6);
  if (iStack_1f4 != 0) {
    aod_alarm_cb(iStack_1f4);
  }
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fbe0);
  return;
}


