// FUN_0c6a9610 @ 0xc6a9610  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6a9610(ushort *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 == (ushort *)0x0) {
    return;
  }
  *param_1 = (ushort)param_2;
  *(char *)(param_1 + 1) = (char)param_3;
  switch(param_3) {
  case 1:
  case 3:
    param_1[0x13a] = 0;
    param_1[0x13b] = 0;
    *(undefined1 *)(param_1 + 0x138) = 0;
    param_1[0x13c] = 0;
    param_1[0x13d] = 0;
    param_1[0x13e] = 0;
    param_1[0x13f] = 0;
    bthci_send(param_1 + 0xc);
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0x200;
    param_1[0x112] = 0;
    param_1[0x113] = 0x3f80;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    if (*param_1 == 3) {
      FUN_0c6ae14c(param_1 + 0x3c,param_1 + 2);
    }
    else {
      uVar2 = FUN_0c6ab49c();
      *(undefined4 *)(param_1 + 0x80) = uVar2;
    }
    uVar1 = 0;
    *(undefined1 *)((int)param_1 + 0x231) = 0;
    uRam2012a8f8 = 0;
    uVar3 = (uint)*param_1;
    if (uVar3 < 0x10) {
      if (uVar3 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x8076U >> (uVar3 & 0xff) & 1;
        if (uVar1 != 0) goto code_r0x0c6a976a;
      }
    }
    else if ((uVar3 == 0xd0) || (uVar3 == 0x2c6)) {
code_r0x0c6a976a:
      uVar1 = FUN_0c6a6fd8();
    }
    *(uint *)(param_1 + 0xea) = uVar1;
    param_1[0xec] = 0;
    param_1[0xed] = 0;
    param_1[0xee] = 0;
    param_1[0xef] = 0;
    bthci_send(0x2012a928,0,0x28);
    bthci_send(_FUN_0c6a9858,0,0x28);
    bthci_send(param_1 + 0xf0,0,0x40);
    bthci_send(param_1 + 0x11c,0,0x18);
    bthci_send(param_1 + 0x128,0,0x18);
    param_1[0xfc] = 0xff00;
    param_1[0xfd] = 0x477f;
    *(undefined1 *)(param_1 + 0x110) = 0;
    if ((*param_1 == 6) || (*param_1 == 0x2c6)) {
      uVar2 = FUN_0c6a8f28();
      *(undefined4 *)(param_1 + 0x82) = uVar2;
    }
    uVar1 = (uint)*param_1;
    if (((uVar1 - 1 < 5) || (uVar1 == 0xd0)) || (uVar1 == 0xf)) {
      uVar2 = FUN_0c6a7ea8(param_1 + 2);
      *(undefined4 *)(param_1 + 0x114) = uVar2;
      uVar2 = FUN_0c6b2534(param_1 + 2);
      *(undefined4 *)(param_1 + 0x116) = uVar2;
    }
    *(undefined1 *)(param_1 + 0x118) = 0;
    break;
  case 2:
  case 4:
    bthci_send(param_1 + 0xc,0,0x18,param_3 + -1,param_1,param_2);
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0x200;
    param_1[0x112] = 0;
    param_1[0x113] = 0x3f80;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    if (*param_1 == 3) {
      FUN_0c6ae14c(param_1 + 0x3c,param_1 + 2);
    }
    else {
      uVar2 = FUN_0c6ab3c0(*(undefined4 *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x80) = uVar2;
    }
    bthci_send(0x2012a928,0,0x28);
    bthci_send(_FUN_0c6a9858,0,0x28);
    bthci_send(param_1 + 0x11c,0,0x18);
    bthci_send(param_1 + 0x128,0,0x18);
    *(undefined1 *)((int)param_1 + 0x231) = 0;
    uRam2012a8f8 = 0;
    uVar2 = FUN_0c6a7040(*(undefined4 *)(param_1 + 0xea));
    *(undefined4 *)(param_1 + 0xea) = uVar2;
    param_1[0xec] = 0;
    param_1[0xed] = 0;
    param_1[0xee] = 0;
    param_1[0xef] = 0;
    *(undefined1 *)(param_1 + 0x110) = 0;
    if ((*param_1 == 6) || (*param_1 == 0x2c6)) {
      uVar2 = FUN_0c6a8f70(*(undefined4 *)(param_1 + 0x82));
      *(undefined4 *)(param_1 + 0x82) = uVar2;
    }
    FUN_0c6a8aac(*(undefined4 *)(param_1 + 0x114));
    *(undefined1 *)(param_1 + 0x118) = 0;
    param_1[0x134] = 0;
    param_1[0x135] = 0;
    param_1[0x136] = 0;
    param_1[0x137] = 0;
  }
  FUN_0c36f218(2,0x2ccd0ff2,0x2ccd100e,param_2,param_3);
  return;
}


