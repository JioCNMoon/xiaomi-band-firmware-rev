/* Ucircumflexsmall @ 0xc410428 */

void Ucircumflexsmall(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *in_r3;
  uint unaff_r4;
  uint uVar5;
  int in_r12;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  
  uVar4 = uRam0c410478;
  uVar3 = uRam0c410474;
  uVar2 = uRam0c410470;
  uVar5 = *(uint *)(in_r3 + 8);
  uStack00000000 = (uint)in_r3[6];
  bVar1 = *in_r3;
  uStack0000000c = (uint)bVar1;
  uStack00000014 = unaff_r4 >> 0x10;
  uStack00000010 = unaff_r4 & 0xffff;
  uStack00000008 = uVar5 >> 0x10;
  uStack00000004 = uVar5 & 0xffff;
  *(byte *)(in_r12 + 0x34) = in_r3[6];
  *(uint *)(in_r12 + 0x36) = uVar5;
  *(byte *)(in_r12 + 0x2e) = bVar1;
  *(uint *)(in_r12 + 0x30) = unaff_r4;
  func_0x0c130d74(6,uVar4,uVar3,uVar2);
  return;
}

