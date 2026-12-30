// FUN_0c1b3c00 @ 0xc1b3c00  (thumb)

void FUN_0c1b3c00(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_r4;
  undefined4 *unaff_r7;
  int unaff_r9;
  
  if (-1 < param_1) {
    FUN_0c2fdba4();
  }
  puVar4 = unaff_r7;
  puVar2 = (undefined4 *)0x2c67163e;
  do {
    puVar7 = puVar2;
    puVar6 = puVar4;
    uVar5 = puVar7[1];
    *puVar6 = *puVar7;
    puVar6[1] = uVar5;
    puVar4 = puVar6 + 2;
    puVar2 = puVar7 + 2;
  } while (puVar7 + 2 != (undefined4 *)0x2c671656);
  uVar1 = *(undefined1 *)((int)puVar7 + 10);
  *(undefined2 *)(puVar6 + 2) = uRam2c671656;
  *(undefined1 *)((int)puVar6 + 10) = uVar1;
  func_0x0c4349c0((int)unaff_r7 + 0x1b,0,0x25);
  detail_get_time();
  iVar3 = func_0x0c434888();
  if (*(char *)(unaff_r9 + 4) == '\x03') {
    FUN_0c068350(iVar3 + (int)unaff_r7,0x40 - iVar3);
    FUN_0c06b0e8(6,0x2c67b450,0x2c678615);
  }
  else {
    FUN_0c068350(iVar3 + (int)unaff_r7,0x40 - iVar3);
  }
  iVar3 = clearExcept();
  *(int *)(unaff_r4 + 0x30) = iVar3;
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671841,0x2c678615,*puVar4);
  }
  return;
}


