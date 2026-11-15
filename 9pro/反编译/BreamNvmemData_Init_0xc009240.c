// BreamNvmemData_Init @ 0xc009240  (thumb)

void BreamNvmemData_Init(uint param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_1;
  uStack_14 = param_2;
  FUN_0c009188(param_1,(int)&uStack_14 + 2);
  if ((uStack_14 & 0xffff) < param_3) {
    while ((uStack_14 & 0xffff) < param_3) {
      uVar7 = (uStack_14 & 0xffff) + 2;
      uVar6 = param_3;
      if ((int)uVar7 < (int)param_3) {
        uVar6 = uVar7 & 0xffff;
      }
      uStack_14 = CONCAT22(uStack_14._2_2_,(short)uVar6);
      gnss_activate(param_1,param_2);
    }
  }
  else if (((uStack_14 & 0xffff) != param_3) || (uStack_14 >> 0x10 != param_2)) {
    uVar6 = param_3;
    uVar7 = param_2;
    if (param_1 == 3) {
      uVar6 = UnsignedSaturate((int)cRam20082c7a + param_3,8);
      UnsignedDoesSaturate((int)cRam20082c7a + param_3,8);
      uVar6 = uVar6 & 0xffff;
      uVar7 = UnsignedSaturate((int)cRam20082c7b + param_2,8);
      UnsignedDoesSaturate((int)cRam20082c7b + param_2,8);
      uVar7 = uVar7 & 0xffff;
    }
    uVar9 = param_1;
    uStack_24 = param_2;
    uStack_20 = param_3;
    uVar3 = FUN_0c008740(param_1);
    uVar8 = uVar3 & 0xfff | 0x3000;
    FUN_0c006454(uVar8,(int)&uStack_24 + 2);
    iVar2 = param_1 * 0x16;
    uVar5 = (uint)*(ushort *)(iVar2 + 0x20081036) &
            uVar6 << (*(ushort *)(iVar2 + 0x20081038) & 0xff);
    uVar4 = uStack_24 >> 0x10 & ~(uint)*(ushort *)(iVar2 + 0x20081036) | uVar5;
    uStack_24._2_2_ = (ushort)uVar4;
    if (param_1 < 3) {
      uVar4 = uVar4 & ~(uint)*(ushort *)(iVar2 + 0x20081032);
      uVar5 = uVar7 << (*(ushort *)(iVar2 + 0x20081034) & 0xff) &
              (uint)*(ushort *)(iVar2 + 0x20081032) | uVar4;
      uStack_24._2_2_ = (ushort)uVar5;
      if (param_1 != 1) {
        uVar4 = uVar6 << (*(ushort *)(iVar2 + 0x2008103c) & 0xff) &
                (uint)*(ushort *)(iVar2 + 0x2008103a);
        uVar5 = uVar5 & ~(uint)*(ushort *)(iVar2 + 0x2008103a) | uVar4;
        uStack_24._2_2_ = (ushort)uVar5;
      }
    }
    FUN_0c006504(uVar8,uStack_24._2_2_,uVar4,uVar5,uVar9);
    if (2 < param_1) {
      uVar4 = uVar3 + 1 & 0xfff | 0x3000;
      FUN_0c006454(uVar4,(int)&uStack_24 + 2);
      iVar2 = param_1 * 0x16;
      uVar3 = (uint)uStack_24._2_2_ & ~(uint)*(ushort *)(iVar2 + 0x20081032);
      uVar7 = (uint)*(ushort *)(iVar2 + 0x20081032) &
              uVar7 << (*(ushort *)(iVar2 + 0x20081034) & 0xff);
      uStack_24._2_2_ = (ushort)uVar3 | (ushort)uVar7;
      if (param_1 != 3) {
        uVar7 = (uint)*(ushort *)(iVar2 + 0x2008103c);
        uVar1 = *(ushort *)(iVar2 + 0x2008103a);
        uVar3 = (uint)uVar1;
        uStack_24._2_2_ = (ushort)(uVar6 << (uVar7 & 0xff)) & uVar1 | uStack_24._2_2_ & ~uVar1;
      }
      FUN_0c006504(uVar4,uStack_24._2_2_,uVar7,uVar3,uVar9);
    }
    return;
  }
  return;
}


