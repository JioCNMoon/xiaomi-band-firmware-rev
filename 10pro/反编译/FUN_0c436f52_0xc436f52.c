// FUN_0c436f52 @ 0xc436f52  (thumb)

undefined4 FUN_0c436f52(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  uStack_88 = FUN_0c131664(0);
  iVar1 = FUN_0c134990(&uStack_88);
  iStack_74 = *(int *)(iVar1 + 0xc);
  uVar5 = 0;
  uStack_70 = *(undefined4 *)(iVar1 + 0x10);
  uStack_6c = *(undefined4 *)(iVar1 + 0x14);
  uStack_68 = *(undefined4 *)(iVar1 + 0x18);
  uStack_64 = *(undefined4 *)(iVar1 + 0x1c);
  uStack_60 = *(undefined4 *)(iVar1 + 0x20);
  uStack_5c = *(undefined4 *)(iVar1 + 0x24);
  uStack_58 = *(undefined4 *)(iVar1 + 0x28);
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uVar7 = FUN_0c134b24(&uStack_80);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_50 = 0x3b0000003b;
  iStack_44 = iStack_74 + 6;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  uStack_38 = uStack_68;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  uStack_28 = uStack_58;
  uStack_48 = 0x17;
  uVar8 = FUN_0c134b24(&uStack_50);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uVar9 = FUN_0c134b24(&stack0x00000000);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = (uint)uVar9;
  bVar6 = uVar2 < (uint)uVar7;
  if ((int)((iVar4 - iVar1) - (uint)bVar6) < 0 ==
      (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)bVar6))) {
    bVar6 = (uint)uVar8 < uVar2;
    if ((int)((iVar3 - iVar4) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)bVar6))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


