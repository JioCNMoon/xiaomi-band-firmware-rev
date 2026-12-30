// FUN_0c69e8d0 @ 0xc69e8d0  (thumb)

void FUN_0c69e8d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0b67,(int)cRam2cd5489c,0x2ccd0b29);
    return;
  }
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[5] = 0x3ef5c28f;
  *(undefined1 *)(param_1 + 8) = 6;
  *param_1 = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  bthci_send(param_1 + 0xe,0,0x10,0,param_1,param_2);
  bthci_send(param_1 + 0x14,0,0x10);
  puVar3 = param_1 + 0x1b;
  do {
    puVar1 = puVar3 + 1;
    FUN_0c6951d4(*puVar1);
    FUN_0c6951d4(puVar3[5]);
    puVar3 = puVar1;
  } while (puVar1 != param_1 + 0x1f);
  FUN_0c6951d4(param_1[0x1a]);
  FUN_0c6951d4(param_1[0x1b]);
  puVar3 = (undefined4 *)param_1[0x24];
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0b09,(int)cRam2cd5489c,0x2ccd0b29,extraout_r1_00,unaff_r4,in_lr)
    ;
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
  iVar2 = puVar3[0xd4];
  if (iVar2 == 0) {
    FUN_0c36f218(4,0x2ccd0d36,0x2ccd0d1c,(int)cRam2cd5489c,0x2ccd0d36,extraout_r1,unaff_r4,in_lr);
    return;
  }
  bthci_send(*(undefined4 *)(iVar2 + 0x180),0,0xc80);
  bthci_send(*(undefined4 *)(iVar2 + 0x184),0,0xc80);
  bthci_send(iVar2,0,0x40);
  func_0x0c4c8980(iVar2 + 0x80,0,0x40);
  return;
}


