// FUN_0c69e794 @ 0xc69e794  (thumb)

void FUN_0c69e794(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0b09,(int)cRam2cd5489c,0x2ccd0b29,param_2);
    return;
  }
  param_1[4] = 0x40000000;
  param_1[5] = 0x40000000;
  param_1[6] = 0x40000000;
  param_1[7] = 0x40000000;
  FUN_0c6951d4(*param_1);
  FUN_0c6951d4(param_1[1]);
  FUN_0c6951d4(param_1[2]);
  FUN_0c6951d4(param_1[3]);
  bthci_send(param_1 + 8,0,800);
  bthci_send(param_1 + 0xd0,0,0x10);
  iVar1 = param_1[0xd4];
  if (iVar1 == 0) {
    FUN_0c36f218(4,0x2ccd0d36,0x2ccd0d1c,(int)cRam2cd5489c,0x2ccd0d36,extraout_r1,unaff_r4,in_lr);
    return;
  }
  bthci_send(*(undefined4 *)(iVar1 + 0x180),0,0xc80);
  bthci_send(*(undefined4 *)(iVar1 + 0x184),0,0xc80);
  bthci_send(iVar1,0,0x40);
  func_0x0c4c8980(iVar1 + 0x80,0,0x40);
  return;
}


