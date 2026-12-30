// FUN_0c5e9c90 @ 0xc5e9c90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5e9c90(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c4c8310();
  if (iRam201244e4 == iVar1) {
    return;
  }
  iVar4 = iVar1;
  FUN_0c130d20(6,0x2cbf9fd8,_FUN_0c5e9db8,0x2cd437ec,iVar1);
  uVar3 = *(undefined4 *)(*(int *)(iRam201244ec + 0x54) + iVar1 * 4);
  uStack_6c = uRam2cd4383c;
  puStack_68 = puRam2cd43840;
  uStack_64 = uRam2cd43844;
  uStack_54 = uRam2cd4383c;
  puStack_50 = puRam2cd43840;
  uStack_4c = uRam2cd43844;
  if (iRam20124300 != 0) {
    uStack_60 = 1;
    puStack_5c = &uStack_48;
    uStack_3c = 0;
    uStack_38 = 3;
    uStack_34 = 0;
    uStack_2c = 0;
    uStack_48 = uRam2cd4383c;
    puStack_44 = puRam2cd43840;
    uStack_40 = uRam2cd43844;
    uStack_30 = uVar3;
    (**(code **)(iRam20124300 + 0x20))(uRam20124304,&uStack_60,&UNK_0c6a9c69);
  }
  iVar2 = iRam201244ec;
  iRam201244e4 = iVar1;
  if (*(int *)(iRam201244ec + 0x4c) != 1) {
    FUN_0c130d20(6,0x2cbf9ff8,_FUN_0c5e9db8,0x2cd437ec,iVar4);
    uStack_4c = uRam2cd43850;
    puStack_50 = puRam2cd4384c;
    uStack_54 = uRam2cd43848;
    iVar2 = iRam201244ec;
    iVar1 = iRam20124300;
    *(undefined4 *)(iRam201244ec + 0x4c) = 1;
    uStack_60 = uStack_54;
    puStack_5c = puStack_50;
    uStack_58 = uStack_4c;
    if (iVar1 != 0) {
      puStack_70 = &uStack_48;
      uStack_30 = 0;
      uStack_2c = 0x3ff00000;
      uStack_38 = CONCAT31(uStack_38._1_3_,2);
      uStack_48 = uStack_54;
      puStack_44 = puStack_50;
      uStack_40 = uStack_4c;
      uStack_74 = 1;
      (**(code **)(iVar1 + 0x20))(uRam20124304,&uStack_74,&UNK_0c6a9c69,0);
      iVar2 = iRam201244ec;
    }
  }
  if (*(int *)(iVar2 + 0x58) != 0) {
    aod_alarm_cb();
  }
  uVar3 = FUN_0c1306b4(uVar3);
  *(undefined4 *)(iVar2 + 0x58) = uVar3;
  return;
}


