// FUN_0c727354 @ 0xc727354  (thumb)

void FUN_0c727354(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  
  iVar1 = FUN_0ca58054(0x18);
  *(int *)(param_1 + 0x44) = iVar1;
  iVar2 = FUN_0c725f1c();
  *(int *)(iVar1 + 0x14) = iVar2;
  (**(code **)(iVar2 + 0x18))(iVar2,0x2cc81630);
  uVar3 = FUN_0ca41974(0x2cc81640);
  FUN_0c5f96d8(param_2,uVar3,0,0,0);
  FUN_0c72c538(param_2,0x11);
  uVar3 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar3,0x2cc81650);
  func_0x0c597290(uVar3,9,0,0xffffffec);
  *(undefined4 *)(iVar1 + 8) = uVar3;
  uVar3 = func_0x0c597170(param_2);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar4,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xaa0000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xaaaa);
  func_0x0c5966a0(uVar3,uStack_20,0);
  uVar4 = FUN_0ca41974(0x2cc81674);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c597290(uVar3,9,0,0x50);
  uVar3 = FUN_0ca41974(0x2cc813d0);
  FUN_0c72c5b0(param_2,uVar3,&UNK_0c727559,0xe52c20,0xb4,0x50,5,0,0xffffffe2,iVar1);
  uVar3 = func_0x0c596ed8(&UNK_0c72759d,300000,iVar1);
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  uVar3 = func_0x0c596ed8(&UNK_0c72750d,2000,iVar1);
  *(undefined4 *)(iVar1 + 0xc) = uVar3;
  func_0x0c595ea0();
  uVar3 = FUN_0c8ee4cc(0x2cd80ea8,0,0xc727495,iVar1);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  return;
}


