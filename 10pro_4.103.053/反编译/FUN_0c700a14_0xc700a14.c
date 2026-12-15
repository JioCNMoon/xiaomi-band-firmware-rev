// FUN_0c700a14 @ 0xc700a14  (thumb)

void FUN_0c700a14(int *param_1)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined8 uStack_18;
  
  iVar3 = FUN_0c8a60b8();
  cVar1 = (char)iVar3;
  if (cRam200ddf38 == -1) {
    cRam200ddf38 = cVar1;
  }
  if (*param_1 != 10) {
    return;
  }
  if ((cRam200ddf38 == '\x01') && (iVar3 == 0)) {
    cRam200ddf38 = cVar1;
    uStack_18 = FUN_0ca4fa14();
    iVar3 = FUN_0ca52f6c(&uStack_18);
    if (0xd < *(int *)(iVar3 + 8) - 6U) {
      return;
    }
  }
  else {
    cRam200ddf38 = cVar1;
    if ((uRam200ddf40._4_4_ != 0 || uRam200ddf40._4_4_ < (5 < (uint)uRam200ddf40)) &&
       (iVar3 = FUN_0c8a60d0(), 0x13 < iVar3)) {
      return;
    }
  }
  func_0x0c596e18(&uStack_58,0,0x40);
  FUN_0ca468b8(&uStack_58,0x2cc78668,0x2cbcd8a0);
  iVar3 = FUN_0ca53f70(&uStack_58,0);
  if ((iVar3 == 0) && (uVar4 = (uint)bRam20109c51, uVar4 == 0)) {
    iVar3 = FUN_0c8a60d0();
    if (0x13 < iVar3) {
      if (uRam200ddf40._4_4_ != 0 || uRam200ddf40._4_4_ < (5 < (uint)uRam200ddf40)) {
        uVar2 = CONCAT44(uRam200ddf40._4_4_,(uint)uRam200ddf40);
        if (cRam20109c50 == '\0') goto LAB_0c700840;
        FUN_0c8edbd8();
        uRam200ddf40._0_4_ = 5;
        uRam200ddf40._4_4_ = 0;
      }
      puStack_4c = &UNK_0c700a95;
      uStack_54 = 0;
      uStack_58 = 0x708;
      uStack_50 = uVar4;
      uStack_48 = uVar4;
      uStack_44 = uVar4;
      uRam200ddf40 = FUN_0c8ed49c(&uStack_58);
      uVar4 = (uint)((ulonglong)uRam200ddf40 >> 0x20);
      uVar2 = uRam200ddf40;
      if (uVar4 == 0 && (5 < (uint)uRam200ddf40) <= uVar4) {
        FUN_0ca4ef40(3,0,0x2cc78678,0x2cc79554,0x2cdd534c);
        uVar2 = uRam200ddf40;
      }
      goto LAB_0c700840;
    }
  }
  func_0x0c596e18(&uStack_58,0,0x40);
  FUN_0ca468b8(&uStack_58,0x2cc78668,0x2cbcd8a0);
  iVar3 = FUN_0ca53f70(&uStack_58,0);
  FUN_0ca4ef40(6,0,0x2cc786a4,0x2cc79554,0x2cdd5358,iVar3 == 0);
  FUN_0ca4ef40(6,0,0x2cc786e4,0x2cc79554,0x2cdd5358,bRam20109c51);
  iVar3 = FUN_0c8a60d0();
  FUN_0ca4ef40(6,0,0x2cc78718,0x2cc79554,0x2cdd5358,0x13 < iVar3);
  uVar2 = CONCAT44(uRam200ddf40._4_4_,(uint)uRam200ddf40);
  if (uRam200ddf40._4_4_ != 0 || uRam200ddf40._4_4_ < (5 < (uint)uRam200ddf40)) {
    FUN_0c8edbd8();
    uRam200ddf40._0_4_ = 5;
    uRam200ddf40._4_4_ = 0;
    return;
  }
LAB_0c700840:
  uRam200ddf40._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
  uRam200ddf40._0_4_ = (uint)uVar2;
  return;
}


