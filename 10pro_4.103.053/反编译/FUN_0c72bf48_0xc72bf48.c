// FUN_0c72bf48 @ 0xc72bf48  (thumb)

void FUN_0c72bf48(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c725f1c();
  *(int *)(param_1 + 0x44) = iVar1;
  (**(code **)(iVar1 + 0x18))(iVar1,0x2cc82f88);
  uVar2 = FUN_0ca41974(0x2cc82f98);
  FUN_0c5f96d8(param_2,uVar2,0,0,0);
  FUN_0c72c538(param_2,0x10);
  FUN_0c72c5b0(param_2,0x2cd1b4a0,&UNK_0c72c2d9,0x333333,0x6c,0x6c,9,0xffffff90,0xffffffe2,iVar1);
  FUN_0c72c5b0(param_2,0x2cc74a0c,&UNK_0c72c335,0x333333,0x6c,0x6c,9,0,0xffffffe2,iVar1);
  FUN_0c72c5b0(param_2,0x2cd146e4,0xc72c169,0x333333,0x6c,0x6c,9,0x70,0xffffffe2,iVar1);
  uVar2 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar2,0x144);
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c5966a0(uVar2,0xaaaaaa,0);
  uVar3 = FUN_0ca41974(0x2cc82fa8);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,9,0,0x46);
  uVar2 = FUN_0ca41974(0x2cc8215c);
  FUN_0c72c5b0(param_2,uVar2,&UNK_0c72c1c5,0x222222,0x8c,0x50,5,0xffffffb0,0xffffffdd,0);
  uVar2 = FUN_0ca41974(0x2cc813d0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xe50000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x2c20);
  FUN_0c72c5b0(param_2,uVar2,&UNK_0c72c291,uStack_2c,0x8c,0x50,5,0x50,0xffffffdd,iVar1);
  FUN_0c727ee8();
  FUN_0c727f28(param_2);
  uRam2010c8f0 = 0;
  uRam2010c8f4 = func_0x0c5965e8(1,3);
  FUN_0ca4ef40(6,0,0x2cc82fb8,0x2cc805e4,0x2cdd8248,uRam2010c8f4);
  uRam2010c8ec = func_0x0c596ed8(&UNK_0c72c221,1000,0);
  return;
}


