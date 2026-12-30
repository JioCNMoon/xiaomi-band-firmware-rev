// FUN_0c3f8e80 @ 0xc3f8e80  (thumb)

uint FUN_0c3f8e80(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(param_1 + 0x2c);
  uVar5 = *(uint *)(param_1 + 0x24);
  uVar2 = func_0x0c4c9300(*(undefined4 *)(param_1 + 0x34),0,*(undefined4 *)(param_1 + 0x30),
                          (uVar5 << 8) >> 0x18,(uVar4 << 8) >> 0x18);
  uVar3 = func_0x0c4c9300(*(undefined4 *)(param_1 + 0x34),0,*(undefined4 *)(param_1 + 0x30),
                          (uVar5 << 0x10) >> 0x18,(uVar4 << 0x10) >> 0x18);
  bVar1 = func_0x0c4c9300(*(undefined4 *)(param_1 + 0x34),0,*(undefined4 *)(param_1 + 0x30),
                          uVar5 & 0xff,uVar4 & 0xff);
  return (uint)bVar1 | (uVar2 & 0xff) << 0x10 | (uVar3 & 0xff) << 8;
}


