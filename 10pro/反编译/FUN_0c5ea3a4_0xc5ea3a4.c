// FUN_0c5ea3a4 @ 0xc5ea3a4  (thumb)

void FUN_0c5ea3a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  
  iVar1 = iRam201244fc;
  iVar2 = *(int *)(iRam201244fc + 0x48);
  if (iVar2 < 0x5a) {
    iVar3 = iVar2 + 5;
    bVar6 = SBORROW4(iVar3,0x5a);
    bVar4 = iVar2 + -0x55 < 0;
    bVar5 = iVar3 == 0x5a;
    if (0x5a < iVar3) {
      param_3 = 0x5a;
    }
    iVar2 = iVar3;
    if (!bVar5 && bVar4 == bVar6) {
      iVar2 = param_3;
    }
    if (bVar5 || bVar4 != bVar6) {
      *(int *)(iRam201244fc + 0x48) = iVar2;
    }
    if (!bVar5 && bVar4 == bVar6) {
      *(int *)(iVar1 + 0x48) = param_3;
    }
  }
  iVar1 = iRam20124300;
  uStack_58 = uRam2cd439ac;
  uStack_54 = uRam2cd439b0;
  uStack_50 = uRam2cd439b4;
  uStack_4c = uRam2cd439ac;
  uStack_48 = uRam2cd439b0;
  uStack_44 = uRam2cd439b4;
  if (iRam20124300 != 0) {
    uStack_40 = uRam2cd439ac;
    uStack_3c = uRam2cd439b0;
    uStack_38 = uRam2cd439b4;
    uStack_30 = 2;
    uStack_60 = 1;
    uStack_28 = FUN_0c67ddd8(iVar2);
    puStack_5c = &uStack_40;
    (**(code **)(iVar1 + 0x20))(uRam20124304,&uStack_60,&UNK_0c6aa065,0);
    if (iRam201244f4 != 0) {
      uRam201244f0 = 1;
      FUN_0c223b84(iRam201244f4,&UNK_0c6aa591,800,0,0,0);
    }
  }
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43918);
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 8) {
    FUN_0c5ea2d8();
  }
  else {
    FUN_0c130d20(4,0x2cbf997c,0x2cbf71b0,0x2cd43918);
  }
  FUN_0c5e8b20(1);
  return;
}


