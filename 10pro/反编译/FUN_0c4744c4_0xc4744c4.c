// FUN_0c4744c4 @ 0xc4744c4  (thumb)

void FUN_0c4744c4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c130d20(6,0x2cba15b8,0x2cba0f00,0x2cd228a4);
  func_0x0c4c91b0(param_2,0x10);
  func_0x0c4c8240(param_2,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x120000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0xbf7c);
  func_0x0c4c8cb8(param_2,uStack_2c,0);
  uVar1 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar1,0x2cba15e0);
  func_0x0c4c81b8(uVar1,0x80);
  func_0x0c4c9188(uVar1,7,2,0);
  uVar1 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uVar1,0x2010cf04,0xff,0);
  func_0x0c4c9188(uVar1,7,0x38,0);
  if (param_2 == 0) {
    uVar1 = 0x2cba1604;
  }
  else {
    iVar2 = func_0x0c4c86e0(param_2,1);
    if (iVar2 != 0) goto LAB_0c47454a;
    uVar1 = 0x2cb41aa0;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba0f00,0x2cd22894,uVar1);
LAB_0c47454a:
  if (uRam200d12d0._4_4_ != 0 || uRam200d12d0._4_4_ < (5 < (uint)uRam200d12d0)) {
    generate_other_slots_config();
  }
  uStack_28 = 1;
  uStack_24 = 0;
  uStack_14 = 0;
  puStack_1c = &UNK_0c534451;
  uStack_20 = 0;
  uStack_18 = 1;
  uRam200d12d0 = FUN_0c980370(&uStack_28);
  return;
}


