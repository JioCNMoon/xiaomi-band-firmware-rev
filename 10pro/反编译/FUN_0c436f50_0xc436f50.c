// FUN_0c436f50 @ 0xc436f50  (thumb)

undefined4 FUN_0c436f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uStack_98 = FUN_0c131664(0);
  iVar1 = FUN_0c134990(&uStack_98);
  iStack_84 = *(int *)(iVar1 + 0xc);
  uVar5 = 0;
  uStack_80 = *(undefined4 *)(iVar1 + 0x10);
  uStack_7c = *(undefined4 *)(iVar1 + 0x14);
  uStack_78 = *(undefined4 *)(iVar1 + 0x18);
  uStack_74 = *(undefined4 *)(iVar1 + 0x1c);
  uStack_70 = *(undefined4 *)(iVar1 + 0x20);
  uStack_6c = *(undefined4 *)(iVar1 + 0x24);
  uStack_68 = *(undefined4 *)(iVar1 + 0x28);
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uVar7 = FUN_0c134b24(&uStack_90);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_60 = 0x3b0000003b;
  iStack_54 = iStack_84 + 6;
  uStack_50 = uStack_80;
  uStack_4c = uStack_7c;
  uStack_48 = uStack_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  uStack_38 = uStack_68;
  uStack_58 = 0x17;
  uVar8 = FUN_0c134b24(&uStack_60);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uVar9 = FUN_0c134b24(&uStack_10);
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


