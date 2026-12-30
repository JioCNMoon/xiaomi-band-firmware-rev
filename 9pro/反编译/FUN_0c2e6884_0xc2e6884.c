// FUN_0c2e6884 @ 0xc2e6884  (thumb)

uint FUN_0c2e6884(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar5 = *(uint *)(param_1 + 0x28);
  uVar7 = *(uint *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = FUN_0c1d8286(uVar6,0,uVar4,(uVar7 << 8) >> 0x18,(uVar5 << 8) >> 0x18);
  uVar3 = FUN_0c1d8286(uVar6,0,uVar4,(uVar7 << 0x10) >> 0x18,(uVar5 << 0x10) >> 0x18);
  bVar1 = FUN_0c1d8286(uVar6,0,uVar4,uVar7 & 0xff,uVar5 & 0xff);
  return (uint)bVar1 | (uVar2 & 0xff) << 0x10 | (uVar3 & 0xff) << 8;
}


