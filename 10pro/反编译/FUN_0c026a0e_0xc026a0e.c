// FUN_0c026a0e @ 0xc026a0e  (thumb)

void FUN_0c026a0e(uint param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char in_ZR;
  uint uVar9;
  undefined4 uStack_24;
  uint uStack_20;
  
  uVar6 = param_3;
  uVar7 = param_2;
  if (in_ZR != '\0') {
    uVar6 = UnsignedSaturate((int)cRam200b278b + param_3,8);
    UnsignedDoesSaturate((int)cRam200b278b + param_3,8);
    uVar6 = uVar6 & 0xffff;
    uVar7 = UnsignedSaturate((int)cRam200b278a + param_2,8);
    UnsignedDoesSaturate((int)cRam200b278a + param_2,8);
    uVar7 = uVar7 & 0xffff;
  }
  uVar9 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uVar3 = FUN_0c02613c(param_1);
  uVar8 = uVar3 & 0xfff | 0x3000;
  FUN_0c023edc(uVar8,(int)&uStack_24 + 2);
  iVar2 = param_1 * 0x16;
  uVar5 = (uint)*(ushort *)(iVar2 + 0x200b07c2) & uVar6 << (*(ushort *)(iVar2 + 0x200b07c4) & 0xff);
  uVar4 = uStack_24 >> 0x10 & ~(uint)*(ushort *)(iVar2 + 0x200b07c2) | uVar5;
  uStack_24._2_2_ = (ushort)uVar4;
  if (param_1 < 3) {
    uVar4 = uVar4 & ~(uint)*(ushort *)(iVar2 + 0x200b07be);
    uVar5 = uVar7 << (*(ushort *)(iVar2 + 0x200b07c0) & 0xff) &
            (uint)*(ushort *)(iVar2 + 0x200b07be) | uVar4;
    uStack_24._2_2_ = (ushort)uVar5;
    if (param_1 != 1) {
      uVar4 = uVar6 << (*(ushort *)(iVar2 + 0x200b07c8) & 0xff) &
              (uint)*(ushort *)(iVar2 + 0x200b07c6);
      uVar5 = uVar5 & ~(uint)*(ushort *)(iVar2 + 0x200b07c6) | uVar4;
      uStack_24._2_2_ = (ushort)uVar5;
    }
  }
  FUN_0c023f8c(uVar8,uStack_24._2_2_,uVar4,uVar5,uVar9);
  if (2 < param_1) {
    uVar4 = uVar3 + 1 & 0xfff | 0x3000;
    FUN_0c023edc(uVar4,(int)&uStack_24 + 2);
    iVar2 = param_1 * 0x16;
    uVar3 = (uint)*(ushort *)(iVar2 + 0x200b07c0);
    uVar7 = (uint)*(ushort *)(iVar2 + 0x200b07be) & uVar7 << (uVar3 & 0xff);
    uStack_24._2_2_ = uStack_24._2_2_ & ~*(ushort *)(iVar2 + 0x200b07be) | (ushort)uVar7;
    if (param_1 != 3) {
      uVar3 = (uint)*(ushort *)(iVar2 + 0x200b07c8);
      uVar1 = *(ushort *)(iVar2 + 0x200b07c6);
      uVar7 = (uint)uVar1;
      uStack_24._2_2_ = (ushort)(uVar6 << (uVar3 & 0xff)) & uVar1 | uStack_24._2_2_ & ~uVar1;
    }
    FUN_0c023f8c(uVar4,uStack_24._2_2_,uVar3,uVar7,uVar9);
  }
  return;
}


