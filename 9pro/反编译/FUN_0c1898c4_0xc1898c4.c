// FUN_0c1898c4 @ 0xc1898c4  (thumb)

void FUN_0c1898c4(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined1 auStack_f8 [24];
  uint uStack_e0;
  int iStack_dc;
  undefined4 auStack_98 [2];
  undefined2 uStack_90;
  undefined1 auStack_8e [17];
  undefined1 auStack_7d [101];
  
  puVar8 = auStack_98;
  puVar2 = (undefined4 *)0x2c67163e;
  do {
    puVar6 = puVar2;
    puVar5 = puVar8;
    uVar4 = puVar6[1];
    *puVar5 = *puVar6;
    puVar5[1] = uVar4;
    puVar8 = puVar5 + 2;
    puVar2 = puVar6 + 2;
  } while (puVar6 + 2 != (undefined4 *)0x2c671656);
  uVar1 = *(undefined1 *)((int)puVar6 + 10);
  *(undefined2 *)puVar8 = uRam2c671656;
  *(undefined1 *)((int)puVar5 + 10) = uVar1;
  func_0x0c4349c0(auStack_7d,0,0x65);
  iVar3 = func_0x0c434888(auStack_98);
  bVar9 = param_2 == 0;
  uVar4 = 0x2c67b4db;
  if (bVar9) {
    uVar4 = 0x2c67b4ba;
  }
  if (bVar9) {
    puVar8 = (undefined4 *)0x10;
  }
  bVar7 = (byte)puVar8;
  if (!bVar9) {
    bVar7 = 8;
  }
  FUN_0c068350(iVar3 + (int)auStack_98,0x80 - iVar3,uVar4,*(undefined4 *)(param_1 + 0x20));
  func_0x0c4349c0(auStack_f8,0,0x60);
  iVar3 = maxSize(auStack_98,auStack_f8);
  if (iVar3 == 0) {
    if ((int)(uint)(uStack_e0 < 5) <= iStack_dc) {
      bVar7 = bVar7 | *(byte *)(param_1 + 0xe);
      goto LAB_0c189960;
    }
  }
  else {
    puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c67162c,0x2c671623,*puVar8);
  }
  bVar7 = *(byte *)(param_1 + 0xe) & ~bVar7;
LAB_0c189960:
  *(byte *)(param_1 + 0xe) = bVar7;
  return;
}


