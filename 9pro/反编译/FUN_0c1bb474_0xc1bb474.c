// FUN_0c1bb474 @ 0xc1bb474  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1bb474(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  char in_stack_00000024;
  undefined4 uStack_9c;
  undefined *puStack_98;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar1 = send_search_devices_cmd();
  iVar2 = show_cur_battery();
  if ((*(int *)(iVar1 + 0x18) != 0) && (*(int *)(iVar1 + 0x18) != iVar2)) {
    FUN_0c1bb420();
    FUN_0c1d8710(*(undefined4 *)(iVar1 + 0x18),0);
    FUN_0c1baf42(*(undefined4 *)(iVar1 + 0x18),0);
    FUN_0c45d264(*(undefined4 *)(iVar1 + 0x18),0x60);
    if ((int)((uint)*(byte *)(iVar1 + 0x28) << 0x1e) < 0) {
      FUN_0c1c2784(iVar2);
    }
    iVar2 = *(int *)(iVar1 + 0x18);
  }
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  if ((*(int *)(iVar1 + 0x14) != 0) && ((int)((uint)*(byte *)(iVar1 + 0x28) << 0x1e) < 0)) {
    FUN_0c1c2784();
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  bVar4 = in_stack_00000024 << 1;
  if (param_2 - 10U < 5) {
    bVar4 = bVar4 | 1;
  }
  *(byte *)(iVar1 + 0x28) = bVar4 & 3 | *(byte *)(iVar1 + 0x28) & 0xfc;
  FUN_0c1d8710(param_1,0);
  uVar3 = show_cur_battery();
  FUN_0c1d8710(uVar3,0);
  FUN_0c1baf42(param_1,0);
  uVar3 = show_cur_battery();
  FUN_0c1baf42(uVar3,0);
  FUN_0c45d264(param_1,0x60);
  uVar3 = show_cur_battery();
  FUN_0c45d264(uVar3,0x60);
  if (param_3 == 0 && param_4 == 0) {
    FUN_0c1bb420(param_1);
    return;
  }
  FUN_0c1d9218(&uStack_50);
  param_4 = -param_4;
  uStack_48 = _FUN_0c1bb6c8;
  puStack_44 = &UNK_0c23b3cd;
  uStack_50 = param_1;
  iStack_24 = param_3;
  iStack_20 = param_4;
  FUN_0c1d9218(&uStack_9c);
  uStack_9c = *(undefined4 *)(iVar1 + 0x10);
  iStack_70 = param_3;
  iStack_6c = param_4;
  switch(param_2) {
  case 1:
    puStack_4c = &UNK_0c2390f3;
    iStack_30 = FUN_0c1d78fc(iVar1);
    goto code_r0x0c1bb5c2;
  case 2:
    puStack_4c = &UNK_0c2390f3;
    iStack_30 = FUN_0c1d78fc(iVar1);
    goto code_r0x0c1bb5d4;
  case 3:
    puStack_4c = &UNK_0c23912f;
    iStack_30 = FUN_0c1d7920(iVar1);
    goto code_r0x0c1bb5c2;
  case 4:
    puStack_4c = &UNK_0c23912f;
    iStack_30 = FUN_0c1d7920(iVar1);
code_r0x0c1bb5d4:
    iStack_30 = -iStack_30;
code_r0x0c1bb5c2:
    uStack_28 = 0;
    iStack_2c = iStack_30;
    goto code_r0x0c1bb59e;
  case 5:
    puStack_4c = &UNK_0c2390f3;
    iStack_30 = FUN_0c1d78fc(iVar1);
    uStack_28 = 0;
    puStack_98 = &UNK_0c2390f3;
    iStack_2c = iStack_30;
    iStack_74 = FUN_0c1d78fc(iVar1);
    goto code_r0x0c1bb60e;
  case 6:
    puStack_4c = &UNK_0c2390f3;
    iStack_30 = FUN_0c1d78fc(iVar1);
    iStack_30 = -iStack_30;
    uStack_28 = 0;
    puStack_98 = &UNK_0c2390f3;
    iStack_2c = iStack_30;
    iStack_74 = FUN_0c1d78fc(iVar1);
    break;
  case 7:
    puStack_4c = &UNK_0c23912f;
    iStack_30 = FUN_0c1d7920(iVar1);
    uStack_28 = 0;
    puStack_98 = &UNK_0c23912f;
    iStack_2c = iStack_30;
    iStack_74 = FUN_0c1d7920(iVar1);
    goto code_r0x0c1bb60e;
  case 8:
    puStack_4c = &UNK_0c23912f;
    iStack_30 = FUN_0c1d7920(iVar1);
    iStack_30 = -iStack_30;
    uStack_28 = 0;
    puStack_98 = &UNK_0c23912f;
    iStack_2c = iStack_30;
    iStack_74 = FUN_0c1d7920(iVar1);
    break;
  case 9:
    iStack_2c = 0;
    puStack_4c = &UNK_0c239065;
    uStack_28 = 0xff;
    iStack_30 = iStack_2c;
    goto code_r0x0c1bb59e;
  case 10:
    puStack_98 = &UNK_0c239065;
    uStack_7c = 0xff;
    uStack_78 = 0xff;
    iStack_74 = 0;
    goto code_r0x0c1bb59e;
  case 0xb:
    puStack_98 = &UNK_0c2390f3;
    iStack_74 = FUN_0c1d78fc(iVar1);
    goto code_r0x0c1bb60e;
  case 0xc:
    puStack_98 = &UNK_0c2390f3;
    iStack_74 = FUN_0c1d78fc(iVar1);
    break;
  case 0xd:
    puStack_98 = &UNK_0c23912f;
    iStack_74 = FUN_0c1d7920(iVar1);
code_r0x0c1bb60e:
    iStack_74 = -iStack_74;
    break;
  case 0xe:
    puStack_98 = &UNK_0c23912f;
    iStack_74 = FUN_0c1d7920(iVar1);
    break;
  default:
    iStack_2c = 0;
    puStack_4c = &UNK_0c2390f3;
    iStack_30 = iStack_2c;
    uStack_28 = 0;
    goto code_r0x0c1bb59e;
  }
  uStack_78 = 0;
  uStack_7c = 0;
code_r0x0c1bb59e:
  FUN_0c1c0ad4(iVar2,0x27,0);
  FUN_0c1dbb58(&uStack_50);
  FUN_0c1dbb58(&uStack_9c);
  return;
}


