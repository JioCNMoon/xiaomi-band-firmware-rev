// FUN_0c1bf528 @ 0xc1bf528  (thumb)

void FUN_0c1bf528(undefined4 param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  
  bVar7 = *(byte *)(param_2 + 8) & 0x7f;
  puVar8 = *(undefined4 **)(param_2 + 4);
  if (bVar7 == 1) {
    uVar6 = 0x20;
code_r0x0c1bf540:
    start_sport_cb(puVar8,uVar6);
    return;
  }
  switch(bVar7) {
  case 3:
    uVar5 = 0x20;
    goto code_r0x0c1bf5de;
  case 8:
    FUN_0c1bef78(puVar8,0x20);
    iVar3 = FUN_0c1b9f7a(*(undefined4 *)(param_2 + 0x10));
    if (iVar3 != 0) {
      return;
    }
    if (-1 < (int)(puVar8[7] << 0x1c)) {
      return;
    }
    if ((int)((uint)*(ushort *)(puVar8 + 8) << 0x1f) < 0) {
      FUN_0c1bef78(puVar8,1);
    }
    else {
code_r0x0c1bf5c6:
      start_sport_cb(puVar8,1);
    }
    goto LAB_0c1bf5d0;
  case 9:
    uVar6 = 0x40;
    goto code_r0x0c1bf540;
  case 10:
    FUN_0c1bef78(puVar8,0x40);
    if ((puVar8[2] != 0) && ((*(byte *)(puVar8[2] + 0x18) & 3) == 2)) {
      FUN_0c1c1dfc(puVar8,auStack_20,auStack_28);
      FUN_0c1bb34e(puVar8,auStack_20);
      FUN_0c1bb34e(puVar8,auStack_28);
    }
    break;
  case 0xd:
    if (-1 < (int)(puVar8[7] << 0x1c)) {
      if ((puVar8[7] & 0x810) != 0x810) {
        return;
      }
      iVar3 = FUN_0c47482c(*puVar8);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = interconnect_state_set(puVar8);
      iVar9 = FUN_0c1c0824(puVar8);
      cVar1 = **(char **)(param_2 + 0x10);
      if (cVar1 == '\x12') {
code_r0x0c1bf664:
        sVar2 = FUN_0c1bbd02(puVar8);
        iVar3 = (int)(short)((*(short *)((int)puVar8 + 0x1a) + 1) - *(short *)((int)puVar8 + 0x16));
        if (iVar3 < 0) {
          iVar3 = iVar3 + 3;
        }
        sVar2 = sVar2 + (short)(iVar3 >> 2);
      }
      else {
        if (cVar1 != '\x11') {
          if (cVar1 == '\x13') {
            if (((puVar8[2] == 0) || ((*(byte *)(puVar8[2] + 0x19) & 3) != 0)) &&
               ((0 < iVar3 || (0 < iVar9)))) {
              sVar2 = FUN_0c1bbcc8(puVar8);
              iVar3 = (int)(short)((*(short *)(puVar8 + 6) + 1) - *(short *)(puVar8 + 5));
              if (iVar3 < 0) {
                iVar3 = iVar3 + 3;
              }
              sVar2 = sVar2 + (short)(iVar3 >> 2);
              goto code_r0x0c1bf6da;
            }
            goto code_r0x0c1bf664;
          }
          if (cVar1 != '\x14') {
            return;
          }
          if (((puVar8[2] == 0) || ((*(byte *)(puVar8[2] + 0x19) & 3) != 0)) &&
             ((0 < iVar3 || (0 < iVar9)))) {
            sVar2 = FUN_0c1bbcc8(puVar8);
            iVar3 = (int)(short)((*(short *)(puVar8 + 6) + 1) - *(short *)(puVar8 + 5));
            if (iVar3 < 0) {
              iVar3 = iVar3 + 3;
            }
            sVar2 = sVar2 - (short)(iVar3 >> 2);
code_r0x0c1bf6da:
            FUN_0c1c26b4(puVar8,(int)sVar2,0);
            return;
          }
        }
        sVar2 = FUN_0c1bbd02(puVar8);
        iVar3 = (int)(short)((*(short *)((int)puVar8 + 0x1a) + 1) - *(short *)((int)puVar8 + 0x16));
        if (iVar3 < 0) {
          iVar3 = iVar3 + 3;
        }
        sVar2 = sVar2 - (short)(iVar3 >> 2);
      }
      FUN_0c1c2ca0(puVar8,(int)sVar2,0);
      return;
    }
    bVar7 = **(byte **)(param_2 + 0x10);
    if ((bVar7 & 0xfd) == 0x11) goto code_r0x0c1bf5c6;
    if ((bVar7 == 0x14) || (bVar7 == 0x12)) {
      FUN_0c1bef78(puVar8,1);
    }
    if (bVar7 == 10) {
      return;
    }
LAB_0c1bf5d0:
    FUN_0c1c0ad4(puVar8,0x1d,0);
    break;
  case 0xe:
    if ((int)(puVar8[7] << 0x15) < 0) {
      FUN_0c1c2c68(puVar8,1);
    }
    FUN_0c47485a(puVar8[2]);
    iVar3 = FUN_0c1b9ec2();
    if (iRam200bf388 == 0) {
      move_device_to_index(param_2);
    }
    iVar9 = watch_nfc();
    if (iVar9 == 2) {
      uVar6 = 6;
    }
    else if (iVar9 == 4) {
      uVar6 = 6;
    }
    else {
      uVar6 = 2;
    }
    if (iVar3 != 0) {
      uVar6 = uVar6 | 8;
      goto code_r0x0c1bf540;
    }
    start_sport_cb(puVar8,uVar6);
    uVar5 = 8;
    goto code_r0x0c1bf5de;
  case 0xf:
    uVar5 = 0xe;
    goto code_r0x0c1bf5de;
  case 0x12:
    FUN_0c1bef78(puVar8,0x20);
    uVar5 = 0x40;
code_r0x0c1bf5de:
    FUN_0c1bef78(puVar8,uVar5);
    break;
  case 0x13:
  case 0x16:
  case 0x19:
    categories_init(param_2);
    break;
  case 0x14:
    uVar5 = FUN_0c1bad46(puVar8,0);
    FUN_0c1c1308(param_2,uVar5);
    break;
  case 0x24:
    iVar3 = FUN_0c1ba64c(puVar8,0);
    iVar9 = FUN_0c1ba65a(puVar8,0);
    iVar4 = mcu_opus_evt_handler(puVar8);
    sVar2 = FUN_0c1c427c(puVar8,0,10);
    if ((((sVar2 != 0) || (iVar4 != 0)) || (iVar3 == 0x27d1)) || (iVar9 == 0x27d1)) {
      FUN_0c1baf98(puVar8);
    }
    break;
  case 0x2b:
    iVar3 = mcu_opus_evt_handler(puVar8);
    sVar2 = FUN_0c1c427c(puVar8,0,10);
    if ((sVar2 != 0) || (iVar3 != 0)) {
      FUN_0c1baf98(puVar8);
    }
    iVar3 = interconnect_state_clear(puVar8);
    for (iVar9 = 0; iVar9 != iVar3; iVar9 = iVar9 + 1) {
      FUN_0c1baf98(*(undefined4 *)(*(int *)puVar8[2] + iVar9 * 4));
    }
    break;
  case 0x2c:
    iVar3 = interconnect_state_clear(puVar8);
    for (iVar9 = 0; iVar9 != iVar3; iVar9 = iVar9 + 1) {
      FUN_0c1baf98(*(undefined4 *)(*(int *)puVar8[2] + iVar9 * 4));
    }
  }
  return;
}


