// FUN_0c7ebb84 @ 0xc7ebb84  (thumb)

void FUN_0c7ebb84(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar2,0x2cdc4534);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c5976f0(param_1);
  puVar7 = *(undefined4 **)(iVar1 + 0x18);
  uVar4 = func_0x0c597408(param_1);
  if (uVar4 < 2) {
    uStack_44 = 0;
    uStack_40 = 0;
    uVar4 = (uint)*(ushort *)(iRam20112310 + uVar4 * 2 + 6);
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xd8))
              (*(int *)(iRam20112310 + 0x14),*puVar7,&uStack_44);
    (**(code **)(*(int *)(iRam20112310 + 0x14) + 0xec))
              (*(int *)(iRam20112310 + 0x14),uStack_44,*puVar7,4,&uStack_40);
    if (uStack_40 != uVar4) {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_3c = FUN_0c79f528(puVar7[1]);
      uStack_38 = *puVar7;
      uStack_34 = uVar4;
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x44))(*(int *)(iRam20112310 + 0x14),&uStack_3c);
    }
    uVar5 = FUN_0c79f528(puVar7[1]);
    FUN_0c7ee6ec(uVar5,*(undefined4 *)(iRam20112310 + 0x14));
    iVar1 = FUN_0c5f7a38(iVar1);
    if (iVar1 != 0) {
      FUN_0c88e5a8(iVar1,1);
    }
    if (*(char *)(iRam20112310 + 4) != '\0') {
      iVar1 = *(int *)(iRam20112310 + 0x14);
      pcVar6 = *(code **)(iVar1 + 0x13c);
      uVar5 = FUN_0c79f528(puVar7[1]);
      (*pcVar6)(iVar1,uVar5);
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x98))(*(int *)(iRam20112310 + 0x14),0x200e7938);
      (**(code **)(*(int *)(iRam20112310 + 0x14) + 0x140))(*(int *)(iRam20112310 + 0x14),8);
      return;
    }
  }
  return;
}


