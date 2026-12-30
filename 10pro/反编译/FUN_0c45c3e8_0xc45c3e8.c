// FUN_0c45c3e8 @ 0xc45c3e8  (thumb)

void FUN_0c45c3e8(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  ushort uStack_14e;
  undefined4 *puStack_14c;
  
  puVar2 = (undefined4 *)FUN_0c45996c();
  uVar6 = 3;
  func_0x0c4c8980(auStack_168,0,0x150);
  uStack_160 = 3;
  bVar1 = *(byte *)((int)puVar2 + 9);
  auStack_168[0] = 0x140312;
  if (10 < bVar1) {
    FUN_0c130d20(3,0x2cb9b1fc,0x2cb9886c,0x2cd20ba8);
    return;
  }
  if (bVar1 == 0) {
    uVar5 = 0x12;
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)async_complete_screen_state_change(bVar1,0xc);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb9b188,0x2cb9886c,0x2cd20ba8);
      return;
    }
    *puVar3 = puVar2[3];
    puVar3[1] = puVar2 + 5;
    puVar3[2] = puVar2[4];
    if (1 < *(byte *)((int)puVar2 + 9)) {
      puVar3[3] = puVar2[0x15];
      puVar3[4] = puVar2 + 0x17;
      puVar3[5] = puVar2[0x16];
      if (2 < *(byte *)((int)puVar2 + 9)) {
        puVar3[6] = puVar2[0x27];
        puVar3[7] = puVar2 + 0x29;
        puVar3[8] = puVar2[0x28];
        if (3 < *(byte *)((int)puVar2 + 9)) {
          puVar3[9] = puVar2[0x39];
          puVar3[10] = puVar2 + 0x3b;
          puVar3[0xb] = puVar2[0x3a];
          if (4 < *(byte *)((int)puVar2 + 9)) {
            puVar3[0xc] = puVar2[0x4b];
            puVar3[0xd] = puVar2 + 0x4d;
            puVar3[0xe] = puVar2[0x4c];
            if (5 < *(byte *)((int)puVar2 + 9)) {
              puVar3[0xf] = puVar2[0x5d];
              puVar3[0x10] = puVar2 + 0x5f;
              puVar3[0x11] = puVar2[0x5e];
              if (6 < *(byte *)((int)puVar2 + 9)) {
                puVar3[0x12] = puVar2[0x6f];
                puVar3[0x13] = puVar2 + 0x71;
                puVar3[0x14] = puVar2[0x70];
                if (7 < *(byte *)((int)puVar2 + 9)) {
                  puVar3[0x15] = puVar2[0x81];
                  puVar3[0x16] = puVar2 + 0x83;
                  puVar3[0x17] = puVar2[0x82];
                  if (8 < *(byte *)((int)puVar2 + 9)) {
                    puVar3[0x18] = puVar2[0x93];
                    puVar3[0x19] = puVar2 + 0x95;
                    puVar3[0x1a] = puVar2[0x94];
                    if (9 < *(byte *)((int)puVar2 + 9)) {
                      puVar3[0x1b] = puVar2[0xa5];
                      puVar3[0x1c] = puVar2 + 0xa7;
                      puVar3[0x1d] = puVar2[0xa6];
                      if (10 < *(byte *)((int)puVar2 + 9)) {
                        FUN_0c130d20(3,0x2cb9b218,0x2cb9886c,0x2cd20ba8,10);
                        uVar5 = auStack_168[0] & 0xff;
                        uVar6 = auStack_168[0] >> 8 & 0xff;
                        goto LAB_0c45c52e;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar6 = 3;
    uVar5 = 0x12;
  }
LAB_0c45c52e:
  uStack_14e = (ushort)*(byte *)((int)puVar2 + 9);
  uStack_158 = *puVar2;
  uStack_154 = puVar2[1];
  uStack_150 = *(undefined1 *)(puVar2 + 2);
  puStack_14c = puVar3;
  FUN_0c130d20(6,0x2cb9b11c,0x2cb9886c,0x2cd20d00,uVar5,uVar6);
  iVar4 = FUN_0c9e5204(auStack_168,0);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cb9b13c,0x2cb9886c,0x2cd20ba8,iVar4,uVar6);
  }
  if (puVar3 != (undefined4 *)0x0) {
    aod_alarm_cb(puVar3);
  }
  return;
}


