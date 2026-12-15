// FUN_0c2c1180 @ 0xc2c1180  (thumb)

void FUN_0c2c1180(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  
  uVar1 = FUN_0ca47eb0(1);
  *(undefined4 *)(param_1 + 0x134) = uVar1;
  uVar1 = FUN_0ca47eb0(0);
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  uVar1 = FUN_0ca47eb0(2);
  *(undefined4 *)(param_1 + 0x14c) = 0x1e;
  *(undefined4 *)(param_1 + 0x164) = 0xca47705;
  *(undefined **)(param_1 + 0x170) = &UNK_0ca47179;
  *(undefined4 *)(param_1 + 0x128) = uVar1;
  *(undefined4 *)(param_1 + 0x144) = 1;
  *(undefined4 *)(param_1 + 0x148) = 1;
  *(undefined1 *)(param_1 + 0x488) = 1;
  *(undefined4 *)(param_1 + 0x458) = 0x5000000;
  *(undefined8 *)(param_1 + 0x1e0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x158) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x391) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0x3c;
  *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0xfe;
  *(ushort *)(param_1 + 0x65c) = *(ushort *)(param_1 + 0x65c) & 0xfd0f | 0x2b0;
  *(undefined4 *)(param_1 + 0x460) = 0x15180;
  *(undefined4 *)(param_1 + 0x45c) = 5;
  FUN_0c2af5bc(param_1 + 0x210);
  bVar3 = *(byte *)(param_1 + 0x3cd) & 0xf4 | 0xb;
  *(byte *)(param_1 + 0x661) = *(byte *)(param_1 + 0x661) & 0xf9 | 6;
  *(byte *)(param_1 + 0x3cd) = bVar3;
  func_0x0c595e30(param_1 + 0x3f4,param_1 + 0x394,0x60,bVar3,param_4);
  *(undefined4 *)(param_1 + 0x4a0) = 0x1a4;
  *(undefined4 *)(param_1 + 0x604) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x608) = 0xf;
  iVar2 = FUN_0c2c9798();
  if (iVar2 != 8) {
    iVar2 = FUN_0c2b9f80(param_1 + 0x514,0x2cbea080);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_0c2b9f80(param_1 + 0x518,0x2cbea080);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_0c2b9f80(param_1 + 0x50c,0x2cbea070);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_0c2b9f80(param_1 + 0x510,0x2cbea070);
    if (iVar2 != 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x634) = 1000;
  *(undefined4 *)(param_1 + 0x46c) = 0x10000;
  *(undefined4 *)(param_1 + 0x1d0) = 200;
  *(undefined4 *)(param_1 + 0x468) = 0x4000;
  *(undefined4 *)(param_1 + 0x62c) = 0x3c;
  *(undefined4 *)(param_1 + 0x628) = 0x3c;
  *(undefined4 *)(param_1 + 0x630) = 5;
  *(uint *)(param_1 + 0x65c) = *(uint *)(param_1 + 0x65c) & 0x3efffeff | 0x1000000;
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x618) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x640) = 60000;
  *(undefined4 *)(param_1 + 0x1d8) = 0x76;
  *(undefined1 *)(param_1 + 0x392) = 2;
  *(byte *)(param_1 + 0x65b) = *(byte *)(param_1 + 0x65b) & 0xdd | 2;
  *(ushort *)(param_1 + 0x660) = *(ushort *)(param_1 + 0x660) & 0xeffe | 1;
  return;
}


