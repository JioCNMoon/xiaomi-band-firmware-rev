// FUN_0c6d1970 @ 0xc6d1970  (thumb)

void FUN_0c6d1970(undefined1 *param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  *(undefined4 *)(param_1 + 0x20c) = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 100;
  *param_1 = 0;
  param_1[0xb6] = 0;
  *(undefined4 *)(param_1 + 8) = 0x700;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  bthci_send(param_1 + 0x14,0,0x3c);
  bthci_send(param_1 + 0x50,0,0xf);
  param_1[0xb7] = 0;
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x1c0));
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x1c4));
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    return;
  }
  FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x5b,0x2cc1f240,
               unaff_r4,in_lr);
  return;
}


