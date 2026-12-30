// FUN_0c1b3b20 @ 0xc1b3b20  (thumb)

void FUN_0c1b3b20(int *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 auStack_60 [2];
  undefined2 uStack_58;
  undefined1 auStack_56 [17];
  undefined1 auStack_45 [41];
  
  iVar8 = *param_1;
  if ((*(int *)(iVar8 + 0xa0) == 0) && (*(int *)(iVar8 + 0xa4) == 0)) {
    uVar5 = 0x2c67b42d;
    uVar9 = 0;
  }
  else {
    switch((char)param_1[1]) {
    case '\0':
      iVar4 = *(int *)(iVar8 + 0x24);
      uVar9 = 0x2c6718cb;
      piVar10 = (int *)(iVar8 + 0x24);
      break;
    case '\x01':
      iVar4 = *(int *)(iVar8 + 0x28);
      uVar9 = 0x2c67b4ba;
      piVar10 = (int *)(iVar8 + 0x28);
      break;
    case '\x02':
      iVar4 = *(int *)(iVar8 + 0x2c);
      uVar9 = 0x2c67b4db;
      piVar10 = (int *)(iVar8 + 0x2c);
      break;
    case '\x03':
      iVar4 = *(int *)(iVar8 + 0x30);
      uVar9 = 0x2c6719d6;
      piVar10 = (int *)(iVar8 + 0x30);
      break;
    default:
      FUN_0c06b0e8(3,0x2c67b445,0x2c678615);
      return;
    }
    if (-1 < iVar4) {
      FUN_0c2fdba4();
    }
    puVar3 = auStack_60;
    puVar2 = (undefined4 *)0x2c67163e;
    do {
      puVar7 = puVar2;
      puVar6 = puVar3;
      uVar5 = puVar7[1];
      *puVar6 = *puVar7;
      puVar6[1] = uVar5;
      puVar3 = puVar6 + 2;
      puVar2 = puVar7 + 2;
    } while (puVar7 + 2 != (undefined4 *)0x2c671656);
    uVar1 = *(undefined1 *)((int)puVar7 + 10);
    *(undefined2 *)(puVar6 + 2) = uRam2c671656;
    *(undefined1 *)((int)puVar6 + 10) = uVar1;
    func_0x0c4349c0(auStack_45,0,0x25);
    detail_get_time(auStack_60);
    iVar4 = func_0x0c434888(auStack_60);
    if ((char)param_1[1] == '\x03') {
      FUN_0c068350((int)auStack_60 + iVar4,0x40 - iVar4,uVar9,*(undefined4 *)(iVar8 + 0xa4));
      FUN_0c06b0e8(6,0x2c67b450,0x2c678615,auStack_60);
    }
    else {
      FUN_0c068350((int)auStack_60 + iVar4,0x40 - iVar4,uVar9,*(undefined4 *)(iVar8 + 0xa0));
    }
    iVar8 = clearExcept(auStack_60,0x16,0x1b6);
    *piVar10 = iVar8;
    if (-1 < iVar8) {
      return;
    }
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar9 = *puVar3;
    uVar5 = 0x2c671841;
  }
  FUN_0c06b0e8(3,uVar5,0x2c678615,uVar9);
  return;
}


