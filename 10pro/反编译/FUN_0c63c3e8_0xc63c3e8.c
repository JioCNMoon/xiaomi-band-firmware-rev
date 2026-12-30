// FUN_0c63c3e8 @ 0xc63c3e8  (thumb)

undefined4 FUN_0c63c3e8(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  FUN_0c130d20(1,0x2cc0e870,0x2cc0e854);
  piVar1 = (int *)FUN_0c689664(0x86c);
  if (piVar1 != (int *)0x0) {
    FUN_0c370b98();
  }
  pcVar5 = *(code **)(*piVar1 + 8);
  puVar2 = (undefined4 *)FUN_0c689664(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar2 + 3) = 1;
    puVar2[2] = 0x2cc0e8a0;
    puVar2[4] = 0xffffffff;
    *puVar2 = 0x2cd1156c;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
  }
  (*pcVar5)(piVar1);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0x34);
  if (iVar3 != 0) {
    FUN_0c372734();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  puVar2 = (undefined4 *)FUN_0c689664(0x620);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0x2cb7480c;
    *puVar2 = 0x2cd11a40;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0xffffffff;
    puVar2[10] = 0xffffffff;
    puVar2[0xb] = 0xffffffff;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    FUN_0c38312c();
    puVar2[0x16] = 0;
    puVar2[0x17] = 0x100;
    func_0x0c4c8980(puVar2 + 0x18,0,200);
    puVar2[0x4b] = 0;
    puVar2[0x4c] = 0;
    puVar2[0x4d] = 0;
    puVar2[0x4e] = 0;
    *(undefined1 *)(puVar2 + 0x4a) = 0;
    func_0x0c4c8980(puVar2 + 0x50,0,0xf0);
    func_0x0c4c8980(puVar2 + 0x8c,0,0xf0);
    puVar2[0xcc] = 0x2cd11a10;
    puVar2[0xcd] = 0;
    puVar2[200] = 0;
    puVar2[0xc9] = 0;
    puVar2[0xca] = 0;
    puVar2[0xcb] = 0;
    puVar2[0xcf] = 0xffffffff;
    puVar2[0xd0] = 0;
    puVar2[0xce] = 10;
    uVar4 = FUN_0c689664(0xf0);
    puVar2[0xcd] = uVar4;
    puVar2[0xd1] = 0x2cd11a28;
    puVar2[0xd2] = 0;
    puVar2[0xd4] = 0xffffffff;
    puVar2[0xd5] = 0;
    puVar2[0xd3] = 10;
    uVar4 = FUN_0c689664(0xf0);
    puVar2[0xd2] = uVar4;
    puVar2[0xd6] = 0x7fc00000;
    puVar2[0xd7] = 0x7fc00000;
    *(undefined1 *)(puVar2 + 0xd8) = 10;
    func_0x0c4c8980(puVar2 + 0xda,0,0xc0);
    puVar2[0x10a] = 0;
    func_0x0c4c8980(puVar2 + 0x10c,0,0xc0);
    *(undefined1 *)(puVar2 + 0x186) = 0;
  }
  (*pcVar5)(piVar1,puVar2);
  pcVar5 = *(code **)(*piVar1 + 8);
  puVar2 = (undefined4 *)FUN_0c689664(0x2f4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0x2cc0e8ac;
    *puVar2 = 0x2cd12d18;
    *(undefined1 *)(puVar2 + 3) = 1;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1c] = 0;
    puVar2[1] = 0;
    puVar2[4] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x19] = 0;
    puVar2[0x1e] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1f] = 0xffffffff;
    puVar2[0x20] = 0xffffffff;
    puVar2[0x21] = 0xffffffff;
    puVar2[0x22] = 0xffffffff;
    puVar2[0x23] = 0xffffffff;
    puVar2[0x24] = 0xffffffff;
    func_0x0c4c8980(puVar2 + 0x25,0,0x8c);
    func_0x0c4c8980(puVar2 + 0x48,0,0x8c);
    puVar2[0x6c] = 0xffffffff;
    puVar2[0x6d] = 0xffffffff;
    *(undefined2 *)(puVar2 + 0x6b) = 0;
    func_0x0c4c8980(puVar2 + 0x6e,0,0x8c);
    func_0x0c4c8980(puVar2 + 0x91,0,0x8c);
    puVar2[0xb6] = 0;
    puVar2[0xb7] = 0;
    puVar2[0xb8] = 0;
    puVar2[0xb9] = 0;
    puVar2[0xba] = 0xffffffff;
    puVar2[0xbb] = 0;
    *(undefined2 *)(puVar2 + 0xb4) = 0;
    puVar2[0xb5] = puVar2 + 0xb6;
    puVar2[0xbc] = 0;
  }
  (*pcVar5)(piVar1,puVar2);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(1000);
  if (iVar3 != 0) {
    FUN_0c374004();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0x40);
  if (iVar3 != 0) {
    FUN_0c376768();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0x70);
  if (iVar3 != 0) {
    __close();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0xab0);
  if (iVar3 != 0) {
    charger_plot_table_list();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0x88);
  if (iVar3 != 0) {
    FUN_0c37b494();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0x70);
  if (iVar3 != 0) {
    EVENT_AUTH_PSK_HMAC_REQ();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0x4f8);
  if (iVar3 != 0) {
    Heatrate();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0xb8);
  if (iVar3 != 0) {
    FUN_0c37e4a0();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0x198);
  if (iVar3 != 0) {
    FUN_0c39acd4();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(0x28);
  if (iVar3 != 0) {
    FUN_0c39a2e4();
  }
  (*pcVar5)(piVar1,iVar3);
  pcVar5 = *(code **)(*piVar1 + 8);
  iVar3 = FUN_0c689664(200);
  if (iVar3 != 0) {
    LE_Encrypt();
  }
  (*pcVar5)(piVar1,iVar3);
  (**(code **)(*piVar1 + 0xc))(piVar1);
  (**(code **)(*piVar1 + 4))(piVar1);
  return 0;
}


