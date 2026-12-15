// FUN_0c7c0b74 @ 0xc7c0b74  (thumb)

void FUN_0c7c0b74(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar5;
  undefined4 unaff_r8;
  undefined4 uVar6;
  undefined4 unaff_r9;
  
  uVar3 = *unaff_r7;
  uVar4 = unaff_r7[1];
  uVar5 = unaff_r7[2];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r9;
  unaff_r7[1] = unaff_r8;
  *unaff_r7 = uVar5;
  unaff_r7[-1] = unaff_r6;
  unaff_r7[-2] = unaff_r5;
  unaff_r7[-3] = uVar4;
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = func_0x0c597210(uVar6,0,param_3,uVar3);
  uVar3 = FUN_0c77e064(uVar6,uVar3);
  uVar4 = FUN_0c77e0cc();
  func_0x0c596078(uVar3,0);
  uVar5 = FUN_0c89e6c8(uVar3);
  FUN_0c89e70c(uVar5,2);
  func_0x0c596248(uVar5,0x150,0x1a8);
  func_0x0c597290(uVar5,2,0,0x38);
  func_0x0c596f60(uVar5,0);
  func_0x0c597288(uVar5,0);
  func_0x0c5975c0(uVar5,0);
  func_0x0c595bc8(uVar5,0);
  func_0x0c596568(uVar5,0);
  func_0x0c595d88(uVar5,0);
  func_0x0c596568(uVar5,0);
  func_0x0c595d88(uVar5,0x70,0);
  func_0x0c596f00(uVar5,0xc,0);
  func_0x0c596128(uVar5,1);
  func_0x0c595d68(uVar5,0,2);
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  uVar1 = (**(code **)(iRam200eb21c + 0x24))(0xf);
  FUN_0c77e090(uVar3,uVar4,uVar1);
  for (iVar2 = func_0x0c597308(param_1 + 0xc); iVar2 != 0;
      iVar2 = func_0x0c597628(param_1 + 0xc,iVar2)) {
    FUN_0c7c0128(param_1,uVar5,iVar2);
  }
  uVar3 = func_0x0c5965a8(uVar6);
  func_0x0c597290(uVar3,5,0);
  func_0x0c5963e8(uVar3,0x2cc9d110);
  uVar3 = FUN_0c8753e0(uVar6);
  func_0x0c596cf0(uVar3,0x40000);
  func_0x0c597018(uVar3,0,0x20);
  func_0x0c596248(uVar3,0xa0,0x58);
  func_0x0c597238(uVar3,100,0);
  *(undefined2 *)(unaff_r7 + -5) = 0x88ff;
  *(undefined1 *)((int)unaff_r7 + -0x12) = 0x47;
  FUN_0c87552c(uVar3,unaff_r7[-5]);
  FUN_0c875458(uVar3,0x2cc9d138);
  func_0x0c597290(uVar3,5,0,0xfffffffc);
  (*(code *)0x2c6c0d)(uVar3,0xc7c03e5,4,0);
  return;
}


