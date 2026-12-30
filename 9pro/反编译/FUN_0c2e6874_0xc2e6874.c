// FUN_0c2e6874 @ 0xc2e6874  (thumb)

uint FUN_0c2e6874(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint unaff_r6;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar2 = (uint)*(ushort *)((unaff_r6 >> 0x10) + 0x26);
  uVar5 = *(uint *)(uVar2 + 0x28);
  uVar7 = *(uint *)(uVar2 + 0x20);
  uVar4 = *(undefined4 *)(uVar2 + 0x2c);
  uVar6 = *(undefined4 *)(uVar2 + 0x30);
  uVar2 = FUN_0c1d8286(uVar6,0,uVar4,(uVar7 << 8) >> 0x18,(uVar5 << 8) >> 0x18);
  uVar3 = FUN_0c1d8286(uVar6,0,uVar4,(uVar7 << 0x10) >> 0x18,(uVar5 << 0x10) >> 0x18);
  bVar1 = FUN_0c1d8286(uVar6,0,uVar4,uVar7 & 0xff,uVar5 & 0xff);
  return (uint)bVar1 | (uVar2 & 0xff) << 0x10 | (uVar3 & 0xff) << 8;
}


