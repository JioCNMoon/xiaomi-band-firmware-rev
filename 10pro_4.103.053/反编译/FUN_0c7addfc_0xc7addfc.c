// FUN_0c7addfc @ 0xc7addfc  (thumb)

void FUN_0c7addfc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_20;
  int iStack_1c;
  
  func_0x0c5964b8(param_2,0x10);
  func_0x0c5964b8(param_2,2);
  func_0x0c596248(param_2,0x150,0x38);
  func_0x0c596f60(param_2,0xff,0);
  uStack_38 = uStack_38 & 0xff000000;
  func_0x0c5964d0(param_2,uStack_38,0);
  func_0x0c597288(param_2,0,0);
  func_0x0c596568(param_2,7,0);
  func_0x0c595d88(param_2,7,0);
  func_0x0c5975c0(param_2,0x10,0);
  func_0x0c595bc8(param_2,0x10,0);
  func_0x0c596128(param_2,0);
  func_0x0c595d68(param_2,5,2);
  uVar1 = func_0x0c595bb0(param_2);
  param_2[0xd] = uVar1;
  FUN_0c7add78(uVar1,8);
  uVar1 = func_0x0c595bb0(param_2);
  param_2[0xe] = uVar1;
  FUN_0c7add78(uVar1,8);
  uVar1 = func_0x0c595bb0(param_2[0xd]);
  param_2[0xf] = uVar1;
  FUN_0c7add78(uVar1,6);
  func_0x0c595d68(param_2[0xf],0,0,2);
  uVar1 = func_0x0c597170(param_2[0xf]);
  uVar2 = FUN_0c909348(0x2011a0b8);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c595c20(uVar1,0x2cc39264);
  uStack_20 = 0;
  iStack_1c = 0;
  iVar3 = FUN_0c874a64(uVar1,&uStack_20);
  if (iVar3 < iStack_1c) {
    iVar3 = iStack_1c - iVar3;
    uVar4 = (uint)(iVar3 * 4) / 3;
  }
  else {
    uVar4 = 0x2e;
    iVar3 = 0x23;
  }
  uVar1 = FUN_0c7bc458(param_2[0xf]);
  param_2[0x10] = uVar1;
  func_0x0c596248(uVar1,uVar4,iVar3);
  uVar1 = func_0x0c597170(param_2[0xd]);
  param_2[0x11] = uVar1;
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
  func_0x0c5966a0(param_2[0x11],uStack_30,0);
  func_0x0c595c20(param_2[0x11],0x2ccef414);
  uVar1 = func_0x0c597170(param_2[0xd]);
  param_2[0x12] = uVar1;
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c5966a0(param_2[0x12],0xffffff,0);
  uVar2 = param_2[0x12];
  uVar1 = FUN_0ca41974(0x2cc9aab4);
  func_0x0c595c20(uVar2,uVar1);
  uVar1 = func_0x0c597170(param_2[0xd]);
  param_2[0x13] = uVar1;
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c5966a0(param_2[0x13],0xffffff,0);
  func_0x0c595c20(param_2[0x13],0x2ccef414);
  uVar1 = func_0x0c5965a8(param_2[0xd]);
  param_2[0x14] = uVar1;
  func_0x0c5963e8(uVar1,0x2cc9aac4);
  func_0x0c596248(param_2[0x14],0x20);
  uVar1 = func_0x0c5965a8(param_2[0xe]);
  param_2[0x15] = uVar1;
  func_0x0c5963e8(uVar1,0x2cc9aaf8);
  func_0x0c596248(param_2[0x15],0x20);
  uVar1 = FUN_0c89bdac(param_2[0xe],0);
  param_2[0x16] = uVar1;
  iVar3 = FUN_0c90820c();
  if (iVar3 == 0) {
    FUN_0c89bdd0(param_2[0x16],0x2cc45054);
  }
  else {
    FUN_0c89bdd0(param_2[0x16],0x2cc9ab24);
  }
  uVar2 = param_2[0x16];
  uVar1 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar2,uVar1,0);
  func_0x0c5966a0(param_2[0x16],0xffffff,0);
  FUN_0c7ae678(*param_2,param_2);
  func_0x0c596cf0(param_2[0xf],1);
  func_0x0c596cf0(param_2[0x11],1);
  func_0x0c596cf0(param_2[0x12],1);
  func_0x0c596cf0(param_2[0x13],1);
  func_0x0c596cf0(param_2[0x14],1);
  func_0x0c596cf0(param_2[0x15],1);
  return;
}


