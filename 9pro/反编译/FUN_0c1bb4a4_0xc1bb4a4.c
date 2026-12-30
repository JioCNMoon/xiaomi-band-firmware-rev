// FUN_0c1bb4a4 @ 0xc1bb4a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1bb4a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  byte bVar3;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar4;
  int unaff_r11;
  
  FUN_0c1baf42(param_1,param_3);
  FUN_0c45d264(*(undefined4 *)(unaff_r4 + 0x18),0x60);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x28) << 0x1e) < 0) {
    FUN_0c1c2784();
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 0x18);
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r6;
  if ((*(int *)(unaff_r4 + 0x14) != 0) && ((int)((uint)*(byte *)(unaff_r4 + 0x28) << 0x1e) < 0)) {
    FUN_0c1c2784();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
  }
  bVar3 = *(char *)(unaff_r7 + 0x30) << 1;
  if (unaff_r8 - 10U < 5) {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(unaff_r4 + 0x28) = bVar3 & 3 | *(byte *)(unaff_r4 + 0x28) & 0xfc;
  FUN_0c1d8710();
  uVar1 = show_cur_battery();
  FUN_0c1d8710(uVar1,0);
  FUN_0c1baf42();
  uVar1 = show_cur_battery();
  FUN_0c1baf42(uVar1,0);
  FUN_0c45d264();
  uVar1 = show_cur_battery();
  FUN_0c45d264(uVar1,0x60);
  if (unaff_r11 == 0 && unaff_r9 == 0) {
    FUN_0c1bb420();
    return;
  }
  FUN_0c1d9218(unaff_r7 + 0x13);
  unaff_r7[0x15] = _FUN_0c1bb6c8;
  unaff_r7[0x16] = &UNK_0c23b3cd;
  unaff_r7[0x13] = unaff_r6;
  unaff_r7[0x1e] = unaff_r11;
  unaff_r7[0x1f] = -unaff_r9;
  FUN_0c1d9218();
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x10);
  unaff_r7[0xb] = unaff_r11;
  unaff_r7[0xc] = -unaff_r9;
  uVar1 = 0;
  switch(unaff_r8) {
  case 1:
    unaff_r7[0x14] = &UNK_0c2390f3;
    iVar2 = FUN_0c1d78fc();
    break;
  case 2:
    unaff_r7[0x14] = &UNK_0c2390f3;
    iVar2 = FUN_0c1d78fc();
    goto code_r0x0c1bb5d4;
  case 3:
    unaff_r7[0x14] = &UNK_0c23912f;
    iVar2 = FUN_0c1d7920();
    break;
  case 4:
    unaff_r7[0x14] = &UNK_0c23912f;
    iVar2 = FUN_0c1d7920();
code_r0x0c1bb5d4:
    iVar2 = -iVar2;
    break;
  case 5:
    unaff_r7[0x14] = &UNK_0c2390f3;
    uVar1 = FUN_0c1d78fc();
    unaff_r7[0x1b] = uVar1;
    unaff_r7[0x1c] = uVar1;
    unaff_r7[0x1d] = 0;
    unaff_r7[1] = &UNK_0c2390f3;
    iVar2 = FUN_0c1d78fc();
    goto code_r0x0c1bb60a;
  case 6:
    unaff_r7[0x14] = &UNK_0c2390f3;
    iVar2 = FUN_0c1d78fc();
    unaff_r7[0x1b] = -iVar2;
    unaff_r7[0x1c] = -iVar2;
    unaff_r7[0x1d] = 0;
    unaff_r7[1] = &UNK_0c2390f3;
    iVar2 = FUN_0c1d78fc();
    goto code_r0x0c1bb62e;
  case 7:
    unaff_r7[0x14] = &UNK_0c23912f;
    uVar1 = FUN_0c1d7920();
    unaff_r7[0x1b] = uVar1;
    unaff_r7[0x1c] = uVar1;
    unaff_r7[0x1d] = 0;
    unaff_r7[1] = &UNK_0c23912f;
    iVar2 = FUN_0c1d7920();
code_r0x0c1bb60a:
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
code_r0x0c1bb60e:
    iVar2 = -iVar2;
code_r0x0c1bb632:
    unaff_r7[10] = iVar2;
    goto code_r0x0c1bb59e;
  case 8:
    unaff_r7[0x14] = &UNK_0c23912f;
    iVar2 = FUN_0c1d7920();
    unaff_r7[0x1b] = -iVar2;
    unaff_r7[0x1c] = -iVar2;
    unaff_r7[0x1d] = 0;
    unaff_r7[1] = &UNK_0c23912f;
    iVar2 = FUN_0c1d7920();
code_r0x0c1bb62e:
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    goto code_r0x0c1bb632;
  case 9:
    unaff_r7[0x1b] = 0;
    unaff_r7[0x1c] = 0;
    unaff_r7[0x14] = &UNK_0c239065;
    uVar1 = 0xff;
    goto code_r0x0c1bb59c;
  case 10:
    unaff_r7[1] = &UNK_0c239065;
    unaff_r7[8] = 0xff;
    unaff_r7[9] = 0xff;
    unaff_r7[10] = 0;
    goto code_r0x0c1bb59e;
  case 0xb:
    unaff_r7[1] = &UNK_0c2390f3;
    iVar2 = FUN_0c1d78fc();
    goto code_r0x0c1bb696;
  case 0xc:
    unaff_r7[1] = &UNK_0c2390f3;
    iVar2 = FUN_0c1d78fc();
    goto code_r0x0c1bb6a8;
  case 0xd:
    unaff_r7[1] = &UNK_0c23912f;
    iVar2 = FUN_0c1d7920();
code_r0x0c1bb696:
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    goto code_r0x0c1bb60e;
  case 0xe:
    unaff_r7[1] = &UNK_0c23912f;
    iVar2 = FUN_0c1d7920();
code_r0x0c1bb6a8:
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    goto code_r0x0c1bb632;
  default:
    unaff_r7[0x1b] = 0;
    unaff_r7[0x1c] = 0;
    unaff_r7[0x14] = &UNK_0c2390f3;
    goto code_r0x0c1bb59c;
  }
  uVar1 = 0;
  unaff_r7[0x1b] = iVar2;
  unaff_r7[0x1c] = iVar2;
code_r0x0c1bb59c:
  unaff_r7[0x1d] = uVar1;
code_r0x0c1bb59e:
  FUN_0c1c0ad4(uVar4,0x27,0);
  FUN_0c1dbb58(unaff_r7 + 0x13);
  FUN_0c1dbb58();
  return;
}


