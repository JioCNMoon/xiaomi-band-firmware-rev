// FUN_0c6d3a14 @ 0xc6d3a14  (thumb)

void FUN_0c6d3a14(undefined2 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_0c36f218(4,0x2cc20004,0x2cc1ffe4,(int)cRam2cd5489c,0x2cc20004);
    return;
  }
  *(undefined4 *)(param_1 + 0x94) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x96) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x9a) = 8;
  *(undefined4 *)(param_1 + 0x92) = 0x3f000000;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x88));
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x8a));
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x8c));
  bthci_send(param_1 + 0x82,0,0xc);
  iVar1 = *(int *)(param_1 + 0x8e);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1e0) = 0;
    *(undefined1 *)(iVar1 + 0x1e4) = 0;
    bthci_send(iVar1,0,0x20);
    bthci_send(iVar1 + 0xe0,0,0xc0);
    bthci_send(iVar1 + 0x1a0,0,0x40);
    func_0x0c4c8980(iVar1 + 0xa0,0,0x40);
    return;
  }
  FUN_0c36f218(4,0x2cc20128,0x2cc2010c,(int)cRam2cd5489c,0x2cc20128);
  return;
}


