// FUN_0c6ca6e8 @ 0xc6ca6e8  (thumb)

undefined2 *
FUN_0c6ca6e8(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar3 = (int)cRam2cd5489a;
  uVar1 = FUN_0c6ccf90();
  FUN_0c36f218(2,0x2cc1fa20,0x2cc1fa60,iVar3,0x2cc1fa20,uVar1);
  *(undefined1 *)(param_1 + 0xd) = 0;
  bthci_send(*(undefined4 *)(param_1 + 0x1f6),0,0x1e0);
  bthci_send(*(undefined4 *)(param_1 + 0x1f8),0,0x1dc);
  FUN_0c694ff8(*(undefined4 *)(param_1 + 2));
  param_1[0x401] = 0;
  FUN_0c6951d4(*(undefined4 *)(param_1 + 0x402));
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x1fc) = 0;
  *(undefined1 *)(param_1 + 0x3f6) = param_5;
  *(char *)(param_1 + 0x3ec) = (char)param_4;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  param_1[500] = 0;
  *(undefined1 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x2f2) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x2f4) = 0x40400000;
  *(undefined2 *)((int)param_1 + 0x7d9) = param_3;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 0x3e6) = 0;
  *(undefined4 *)(param_1 + 0x3ee) = param_6;
  *(undefined4 *)(param_1 + 0x3f0) = param_7;
  *(undefined4 *)(param_1 + 0x3f2) = param_8;
  *(undefined4 *)(param_1 + 0x3f4) = param_9;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x3fc) = 0;
  param_1[0x400] = 1;
  uVar2 = (uint)*(byte *)(param_1 + 0x3f4);
  uVar4 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3f2));
  uVar5 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3f0));
  uVar6 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3ee));
  FUN_0c36f218(2,0x2cc1fa20,0x2cc1fa70,iVar3,0x2cc1fa20,*(undefined1 *)((int)param_1 + 0x7d9),
               param_4,param_5,uVar6,uVar5,uVar4,uVar2);
  return param_1;
}


