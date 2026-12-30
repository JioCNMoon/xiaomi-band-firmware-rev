// FUN_0c1bb470 @ 0xc1bb470  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1bb470(undefined4 param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uStack_c0;
  undefined *puStack_bc;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  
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
  bVar4 = param_5 << 1;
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
  FUN_0c1d9218(&uStack_74);
  param_4 = -param_4;
  uStack_6c = _FUN_0c1bb6c8;
  puStack_68 = &UNK_0c23b3cd;
  uStack_74 = param_1;
  iStack_48 = param_3;
  iStack_44 = param_4;
  FUN_0c1d9218(&uStack_c0);
  uStack_c0 = *(undefined4 *)(iVar1 + 0x10);
  iStack_94 = param_3;
  iStack_90 = param_4;
  switch(param_2) {
  case 1:
    puStack_70 = &UNK_0c2390f3;
    iStack_54 = FUN_0c1d78fc(iVar1);
    goto code_r0x0c1bb5c2;
  case 2:
    puStack_70 = &UNK_0c2390f3;
    iStack_54 = FUN_0c1d78fc(iVar1);
    goto code_r0x0c1bb5d4;
  case 3:
    puStack_70 = &UNK_0c23912f;
    iStack_54 = FUN_0c1d7920(iVar1);
    goto code_r0x0c1bb5c2;
  case 4:
    puStack_70 = &UNK_0c23912f;
    iStack_54 = FUN_0c1d7920(iVar1);
code_r0x0c1bb5d4:
    iStack_54 = -iStack_54;
code_r0x0c1bb5c2:
    uStack_4c = 0;
    iStack_50 = iStack_54;
    goto code_r0x0c1bb59e;
  case 5:
    puStack_70 = &UNK_0c2390f3;
    iStack_54 = FUN_0c1d78fc(iVar1);
    uStack_4c = 0;
    puStack_bc = &UNK_0c2390f3;
    iStack_50 = iStack_54;
    iStack_98 = FUN_0c1d78fc(iVar1);
    goto code_r0x0c1bb60e;
  case 6:
    puStack_70 = &UNK_0c2390f3;
    iStack_54 = FUN_0c1d78fc(iVar1);
    iStack_54 = -iStack_54;
    uStack_4c = 0;
    puStack_bc = &UNK_0c2390f3;
    iStack_50 = iStack_54;
    iStack_98 = FUN_0c1d78fc(iVar1);
    break;
  case 7:
    puStack_70 = &UNK_0c23912f;
    iStack_54 = FUN_0c1d7920(iVar1);
    uStack_4c = 0;
    puStack_bc = &UNK_0c23912f;
    iStack_50 = iStack_54;
    iStack_98 = FUN_0c1d7920(iVar1);
    goto code_r0x0c1bb60e;
  case 8:
    puStack_70 = &UNK_0c23912f;
    iStack_54 = FUN_0c1d7920(iVar1);
    iStack_54 = -iStack_54;
    uStack_4c = 0;
    puStack_bc = &UNK_0c23912f;
    iStack_50 = iStack_54;
    iStack_98 = FUN_0c1d7920(iVar1);
    break;
  case 9:
    iStack_50 = 0;
    puStack_70 = &UNK_0c239065;
    uStack_4c = 0xff;
    iStack_54 = iStack_50;
    goto code_r0x0c1bb59e;
  case 10:
    puStack_bc = &UNK_0c239065;
    uStack_a0 = 0xff;
    uStack_9c = 0xff;
    iStack_98 = 0;
    goto code_r0x0c1bb59e;
  case 0xb:
    puStack_bc = &UNK_0c2390f3;
    iStack_98 = FUN_0c1d78fc(iVar1);
    goto code_r0x0c1bb60e;
  case 0xc:
    puStack_bc = &UNK_0c2390f3;
    iStack_98 = FUN_0c1d78fc(iVar1);
    break;
  case 0xd:
    puStack_bc = &UNK_0c23912f;
    iStack_98 = FUN_0c1d7920(iVar1);
code_r0x0c1bb60e:
    iStack_98 = -iStack_98;
    break;
  case 0xe:
    puStack_bc = &UNK_0c23912f;
    iStack_98 = FUN_0c1d7920(iVar1);
    break;
  default:
    iStack_50 = 0;
    puStack_70 = &UNK_0c2390f3;
    iStack_54 = iStack_50;
    uStack_4c = 0;
    goto code_r0x0c1bb59e;
  }
  uStack_9c = 0;
  uStack_a0 = 0;
code_r0x0c1bb59e:
  FUN_0c1c0ad4(iVar2,0x27,0);
  FUN_0c1dbb58(&uStack_74);
  FUN_0c1dbb58(&uStack_c0);
  return;
}


