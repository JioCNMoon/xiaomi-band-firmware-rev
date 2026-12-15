// FUN_0c702810 @ 0xc702810  (thumb)

void FUN_0c702810(void)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  
  FUN_0c8ee5dc(2,5,0xc7027d5,0);
  FUN_0c8ee5dc(2,4,0xc701f4d,0);
  uRam20109c3c = FUN_0c8f7330(0x18,0xc700691,0);
  FUN_0c8f7330(0x190001,0xc700991,0);
  func_0x0c596e18(&uStack_58,0,0x40);
  FUN_0ca468b8(&uStack_58,0x2cc78668,0x2cbcd8a0);
  iVar2 = FUN_0ca53f70(&uStack_58,0);
  if (iVar2 != 0) {
    return;
  }
  uRam20109c38 = FUN_0c8ee498(0x2cd80e50,0xc700951,0);
  uRam20109c40 = FUN_0c8f7330(10,0xc700a15,0,0);
  FUN_0c86ef24(0xc700915);
  func_0x0c596e18(&uStack_58,0,0x40);
  FUN_0ca468b8(&uStack_58,0x2cc78668,0x2cbcd8a0);
  iVar2 = FUN_0ca53f70(&uStack_58,0);
  if ((iVar2 == 0) && (uVar3 = (uint)bRam20109c51, uVar3 == 0)) {
    iVar2 = FUN_0c8a60d0();
    if (0x13 < iVar2) {
      if (uRam200ddf40._4_4_ != 0 || uRam200ddf40._4_4_ < (5 < (uint)uRam200ddf40)) {
        uVar1 = CONCAT44(uRam200ddf40._4_4_,(uint)uRam200ddf40);
        if (cRam20109c50 == '\0') goto LAB_0c700840;
        FUN_0c8edbd8();
        uRam200ddf40._0_4_ = 5;
        uRam200ddf40._4_4_ = 0;
      }
      uStack_4c = 0xc700a95;
      uStack_54 = 0;
      uStack_58 = 0x708;
      uStack_50 = uVar3;
      uStack_48 = uVar3;
      uStack_44 = uVar3;
      uRam200ddf40 = FUN_0c8ed49c(&uStack_58);
      uVar3 = (uint)((ulonglong)uRam200ddf40 >> 0x20);
      uVar1 = uRam200ddf40;
      if (uVar3 == 0 && (5 < (uint)uRam200ddf40) <= uVar3) {
        FUN_0ca4ef40(3,0,0x2cc78678,0x2cc79554,0x2cdd534c);
        uVar1 = uRam200ddf40;
      }
      goto LAB_0c700840;
    }
  }
  func_0x0c596e18(&uStack_58,0,0x40);
  FUN_0ca468b8(&uStack_58,0x2cc78668,0x2cbcd8a0);
  iVar2 = FUN_0ca53f70(&uStack_58,0);
  FUN_0ca4ef40(6,0,0x2cc786a4,0x2cc79554,0x2cdd5358,iVar2 == 0);
  FUN_0ca4ef40(6,0,0x2cc786e4,0x2cc79554,0x2cdd5358,bRam20109c51);
  iVar2 = FUN_0c8a60d0();
  FUN_0ca4ef40(6,0,0x2cc78718,0x2cc79554,0x2cdd5358,0x13 < iVar2);
  uVar1 = CONCAT44(uRam200ddf40._4_4_,(uint)uRam200ddf40);
  if (uRam200ddf40._4_4_ != 0 || uRam200ddf40._4_4_ < (5 < (uint)uRam200ddf40)) {
    FUN_0c8edbd8();
    uRam200ddf40._0_4_ = 5;
    uRam200ddf40._4_4_ = 0;
    return;
  }
LAB_0c700840:
  uRam200ddf40._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200ddf40._0_4_ = (uint)uVar1;
  return;
}


