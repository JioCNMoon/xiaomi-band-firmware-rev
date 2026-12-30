// FUN_0c69ca00 @ 0xc69ca00  (thumb)

void FUN_0c69ca00(int param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  bthci_send(param_1 + 0x1c);
  *(undefined4 *)(unaff_r5 + 0x928) = unaff_r6;
  uVar2 = (undefined2)unaff_r6;
  *(undefined2 *)(unaff_r5 + 0x92c) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x930) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 0x934) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 0x948) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 0x94c) = unaff_r7;
  FUN_0c69c8bc(*(undefined4 *)(unaff_r5 + 0x950));
  *(char *)(unaff_r5 + 0x954) = (char)unaff_r6;
  *(undefined2 *)(unaff_r5 + 0x96c) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x970) = unaff_r7;
  *(undefined4 *)(unaff_r5 + 0x974) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x2980) = unaff_r7;
  *(undefined4 *)(unaff_r5 + 0x984) = unaff_r7;
  *(undefined2 *)(unaff_r5 + 0x988) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x98c) = unaff_r7;
  *(undefined4 *)(unaff_r5 + 0xa14) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x29d0) = 0;
  *(undefined4 *)(unaff_r4 + 0x29d4) = 0;
  *(undefined4 *)(unaff_r4 + 0x29e0) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x29e4) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x29d8) = 0;
  *(undefined4 *)(unaff_r4 + 0x29dc) = 0;
  *(undefined4 *)(unaff_r5 + 0x9e8) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 0x9ec) = unaff_r7;
  *(undefined4 *)(unaff_r5 + 0x9f0) = unaff_r7;
  *(undefined4 *)(unaff_r5 + 0x9f4) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x29f8) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x29fc) = unaff_r9;
  *(char *)(unaff_r5 + 0xa20) = (char)unaff_r6;
  FUN_0c69c088(*(undefined4 *)(unaff_r5 + 0xa28));
  puVar3 = *(undefined4 **)(unaff_r5 + 0xa24);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0b67,(int)cRam2cd5489c);
    return;
  }
  *(undefined2 *)((int)puVar3 + 6) = 1;
  puVar3[5] = 0x3ef5c28f;
  *(undefined1 *)(puVar3 + 8) = 6;
  *puVar3 = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  *(undefined1 *)(puVar3 + 0x12) = 0;
  puVar3[3] = 0;
  *(undefined2 *)(puVar3 + 4) = 0;
  *(undefined2 *)(puVar3 + 2) = 0;
  *(undefined1 *)(puVar3 + 0x19) = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  bthci_send(puVar3 + 0xe,0,0x10);
  bthci_send(puVar3 + 0x14,0,0x10);
  puVar5 = puVar3 + 0x1b;
  do {
    puVar1 = puVar5 + 1;
    FUN_0c6951d4(*puVar1);
    FUN_0c6951d4(puVar5[5]);
    puVar5 = puVar1;
  } while (puVar1 != puVar3 + 0x1f);
  FUN_0c6951d4(puVar3[0x1a]);
  FUN_0c6951d4(puVar3[0x1b]);
  puVar3 = (undefined4 *)puVar3[0x24];
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0b09,(int)cRam2cd5489c);
    return;
  }
  puVar3[4] = 0x40000000;
  puVar3[5] = 0x40000000;
  puVar3[6] = 0x40000000;
  puVar3[7] = 0x40000000;
  FUN_0c6951d4(*puVar3);
  FUN_0c6951d4(puVar3[1]);
  FUN_0c6951d4(puVar3[2]);
  FUN_0c6951d4(puVar3[3]);
  bthci_send(puVar3 + 8,0,800);
  bthci_send(puVar3 + 0xd0,0,0x10);
  iVar4 = puVar3[0xd4];
  if (iVar4 == 0) {
    FUN_0c36f218(4,0x2ccd0d36,0x2ccd0d1c,(int)cRam2cd5489c);
    return;
  }
  bthci_send(*(undefined4 *)(iVar4 + 0x180),0,0xc80);
  bthci_send(*(undefined4 *)(iVar4 + 0x184),0,0xc80);
  bthci_send(iVar4,0,0x40);
  func_0x0c4c8980(iVar4 + 0x80,0,0x40);
  return;
}


