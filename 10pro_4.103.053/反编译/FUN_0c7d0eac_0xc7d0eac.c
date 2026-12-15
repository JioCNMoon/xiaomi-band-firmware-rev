// FUN_0c7d0eac @ 0xc7d0eac  (thumb)

void FUN_0c7d0eac(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  
  iVar1 = func_0x0c596998();
  iVar2 = FUN_0c76b72c();
  if (iVar2 == 0) {
    func_0x0c596e18(&uStack_70,0,0x28);
    auStack_48[0] = 1;
    uStack_40 = uStack_70;
    uStack_3c = uStack_6c;
    uStack_38 = uStack_68;
    uStack_34 = uStack_64;
    uStack_30 = uStack_60;
    uStack_2c = uStack_5c;
    uStack_28 = uStack_58;
    uStack_24 = uStack_54;
    uStack_20 = uStack_50;
    uStack_1c = uStack_4c;
    uStack_18 = 0;
    FUN_0c77dfa4(3,auStack_48);
    return;
  }
  if (iVar1 != 7) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c7d0f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piRam201120fc + 0xc))(*piRam201120fc,8);
  return;
}


