// FUN_0c474bcc @ 0xc474bcc  (thumb)

void FUN_0c474bcc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_1 = 0x2c6749f8;
  param_1[1] = 0x2c672d90;
  param_1[0xd] = 0x100;
  param_1[0xe] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0x400;
  param_1[6] = 0x200be3cc;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0x400;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0x400;
  param_1[4] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x2c672da4;
  param_1[0x11] = 0;
  param_1[0x15] = 0;
  param_1[0x12] = 0x2c672da4;
  param_1[0x18] = 0;
  param_1[0x1c] = 0;
  param_1[0x19] = 0x2c672da4;
  *(undefined2 *)(param_1 + 5) = 0x101;
  param_1[0xc] = 0xffffffff;
  *(undefined2 *)(param_1 + 0xf) = 0x101;
  param_1[0x10] = 0x200be3cc;
  *(undefined2 *)(param_1 + 0x16) = 0x101;
  param_1[0x17] = 0x200be3cc;
  *(undefined2 *)(param_1 + 0x1d) = 0x101;
  param_1[0x1e] = 0x200be3cc;
  param_1[0x1f] = 0;
  puVar4 = (undefined4 *)0x2c79e480;
  puVar3 = param_1 + 0x20;
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != (undefined4 *)0x2c79e490);
  puVar4 = (undefined4 *)0x2c79e480;
  puVar3 = param_1 + 0x24;
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != (undefined4 *)0x2c79e490);
  puVar3 = param_1 + 0x28;
  puVar4 = (undefined4 *)0x2c79e480;
  do {
    puVar5 = puVar4;
    uVar1 = puVar5[1];
    *puVar3 = *puVar5;
    puVar3[1] = uVar1;
    puVar3 = puVar3 + 2;
    puVar4 = puVar5 + 2;
  } while (puVar5 + 2 != (undefined4 *)0x2c79e490);
  param_1[0x2c] = (int)param_1 + 0x82;
  param_1[0x2d] = (int)param_1 + 0x92;
  param_1[0x2e] = (int)param_1 + 0xa2;
  func_0x0c4349c0(param_1 + 0x2f,0,0x10);
  func_0x0c4349c0(param_1 + 0x33,0,0x3c);
  param_1[0x42] = param_1 + 0x35;
  func_0x0c4349c0(param_1 + 0x43,0,0x300);
  func_0x0c4349c0(param_1 + 0x103,0,0x100);
  uVar1 = puVar5[3];
  param_1[0x143] = uRam2c79e490;
  param_1[0x144] = uVar1;
  func_0x0c4349c0(param_1 + 0x145,0,0x1c);
  func_0x0c4349c0(param_1 + 0x14c,0,0x10);
  param_1[0x150] = param_2;
  param_1[0x151] = param_3;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  *(undefined2 *)(param_1 + 0x156) = 0x1a;
  *(undefined1 *)((int)param_1 + 0x55a) = 0x7f;
  param_1[0x155] = 0;
  func_0x0c4349c0(param_1 + 0x158,0,0x50);
  *(undefined1 *)((int)param_1 + 0xa2) = 0;
  *(undefined2 *)(param_1 + 0x28) = 2;
  return;
}


