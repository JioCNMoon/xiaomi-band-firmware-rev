// regmap @ 0xc7ebb85  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void regmap(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = func_0x0c5971f8();
  iVar3 = func_0x0c597298();
  iVar4 = func_0x0c596e28(iVar3,_DAT_0c7ebc88);
  if (iVar4 != 0) {
    iVar2 = iVar3;
  }
  func_0x0c5976f0(param_1);
  puVar8 = *(undefined4 **)(iVar2 + 0x18);
  uVar5 = func_0x0c597408(param_1);
  piVar1 = _DAT_0c7ebc8c;
  if (uVar5 < 2) {
    uStack_44 = 0;
    uStack_40 = 0;
    iVar3 = *(int *)(*_DAT_0c7ebc8c + 0x14);
    uVar5 = (uint)*(ushort *)(*_DAT_0c7ebc8c + uVar5 * 2 + 6);
    (**(code **)(iVar3 + 0xd8))(iVar3,*puVar8,&uStack_44);
    (**(code **)(*(int *)(*piVar1 + 0x14) + 0xec))
              (*(int *)(*piVar1 + 0x14),uStack_44,*puVar8,4,&uStack_40);
    if (uStack_40 != uVar5) {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_3c = func_0x0c79f528(puVar8[1]);
      uStack_38 = *puVar8;
      uStack_34 = uVar5;
      (**(code **)(*(int *)(*piVar1 + 0x14) + 0x44))(*(int *)(*piVar1 + 0x14),&uStack_3c);
    }
    uVar6 = func_0x0c79f528(puVar8[1]);
    func_0x0c7ee6ec(uVar6,*(undefined4 *)(*piVar1 + 0x14));
    iVar2 = func_0x0c5f7a38(iVar2);
    if (iVar2 != 0) {
      func_0x0c88e5a8(iVar2,1);
    }
    if (*(char *)(*piVar1 + 4) != '\0') {
      iVar2 = *(int *)(*piVar1 + 0x14);
      pcVar7 = *(code **)(iVar2 + 0x13c);
      uVar6 = func_0x0c79f528(puVar8[1]);
      (*pcVar7)(iVar2,uVar6);
      (**(code **)(*(int *)(*piVar1 + 0x14) + 0x98))(*(int *)(*piVar1 + 0x14),_DAT_0c7ebc90);
      (**(code **)(*(int *)(*piVar1 + 0x14) + 0x140))(*(int *)(*piVar1 + 0x14),8);
      return;
    }
  }
  return;
}


