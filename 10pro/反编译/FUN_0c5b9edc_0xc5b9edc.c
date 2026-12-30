// FUN_0c5b9edc @ 0xc5b9edc  (thumb)

void FUN_0c5b9edc(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_20c;
  undefined1 auStack_208 [52];
  uint uStack_1d4;
  undefined2 uStack_1d0;
  undefined2 uStack_1ce;
  undefined2 uStack_1cc;
  undefined2 uStack_1ca;
  undefined2 uStack_1c8;
  undefined2 auStack_1c4 [2];
  undefined2 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  uint uVar8;
  
  iVar10 = 0;
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fdf0);
  func_0x0c4c8980(auStack_1c4,0,0x4c);
  func_0x0c4c8980(auStack_178,0,0x150);
  func_0x0c4c8980(auStack_208,0,0x44);
  iStack_20c = 0;
  iVar2 = FUN_0c5b1b38(&iStack_20c);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fdf0,0x2cbee808);
    return;
  }
  FUN_0c130d20(4,0x2cbee830,0x2cbe9948,0x2cd3fdf0,iStack_20c);
  iVar2 = iStack_20c;
  puVar3 = (undefined4 *)async_complete_screen_state_change(iStack_20c,0xc);
  uStack_1c0 = (undefined2)iVar2;
  puVar11 = puVar3;
  puStack_1bc = puVar3;
  if (iVar2 < 1) {
    auStack_1c4[0] = 0xb;
    auStack_178[0] = 0x70b05;
    func_0x0c4c8db0(auStack_170,auStack_1c4,0x4c);
    FUN_0c9e5204(auStack_178,0,0);
  }
  else {
    do {
      iVar2 = FUN_0c5b2130(iVar10);
      while (iVar2 != 0) {
        uVar4 = FUN_0c1306b4();
        *puVar11 = uVar4;
        *(undefined2 *)(puVar11 + 1) = 0;
        iVar5 = FUN_0c5b1744(iVar2,auStack_208);
        uVar1 = uStack_1d4;
        if (iVar5 < 0) {
          FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fdf0,0x2cbe9ae8);
          if (iStack_20c <= iVar10 + 1) goto LAB_0c5b9fe2;
        }
        else {
          if (0 < (int)uStack_1d4) {
            uVar8 = uStack_1d4 & 0xffff;
            uVar7 = (undefined2)uStack_1d4;
            *(undefined2 *)(puVar11 + 1) = uVar7;
            if (5 < uVar8) {
              FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fdf0,0x2cbee84c);
              if (iVar10 + 1 < iStack_20c) goto LAB_0c5b9fb4;
              goto LAB_0c5b9fe2;
            }
            puVar6 = (undefined2 *)async_complete_screen_state_change(uVar8,8);
            puVar11[2] = puVar6;
            if ((((uVar8 != 0) && (*puVar6 = uStack_1d0, uVar8 != 1)) &&
                (puVar6[4] = uStack_1ce, 2 < uVar8)) &&
               (puVar6[8] = uStack_1cc, (uVar1 & 0xfffc) != 0)) {
              if (uVar8 == 5) {
                uVar7 = uStack_1c8;
              }
              puVar6[0xc] = uStack_1ca;
              if (uVar8 == 5) {
                puVar6[0x10] = uVar7;
              }
            }
          }
          if (iStack_20c <= iVar10 + 1) goto LAB_0c5b9fe2;
        }
LAB_0c5b9fb4:
        puVar11 = puVar11 + 3;
        iVar10 = iVar10 + 1;
        aod_alarm_cb(iVar2);
        iVar2 = FUN_0c5b2130(iVar10);
      }
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fdf0,0x2cbee8b0);
      iVar10 = iVar10 + 1;
      puVar11 = puVar11 + 3;
    } while (iVar10 < iStack_20c);
LAB_0c5b9fe2:
    auStack_1c4[0] = 0xb;
    auStack_178[0] = 0x70b05;
    func_0x0c4c8db0(auStack_170,auStack_1c4,0x4c);
    FUN_0c9e5204(auStack_178,0);
    if (iVar2 != 0) {
      aod_alarm_cb(iVar2);
    }
  }
  if (0 < iStack_20c) {
    iVar10 = 0;
    puVar9 = puVar3 + 2;
    puVar11 = puVar3;
    do {
      while( true ) {
        if (puVar9[-2] != 0) {
          aod_alarm_cb();
          puVar9[-2] = 0;
        }
        if (puVar11[2] == 0) break;
        aod_alarm_cb();
        iVar10 = iVar10 + 1;
        puVar11[2] = 0;
        puVar9 = puVar9 + 3;
        puVar11 = puVar11 + 3;
        if (iStack_20c <= iVar10) goto LAB_0c5ba058;
      }
      iVar10 = iVar10 + 1;
      puVar11 = puVar11 + 3;
      puVar9 = puVar9 + 3;
    } while (iVar10 < iStack_20c);
  }
LAB_0c5ba058:
  if (puVar3 != (undefined4 *)0x0) {
    aod_alarm_cb(puVar3);
  }
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fdf0);
  return;
}


