// FUN_0c72765c @ 0xc72765c  (thumb)

void FUN_0c72765c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  iVar1 = FUN_0ca58054(0x38);
  *(int *)(param_1 + 0x44) = iVar1;
  iVar2 = FUN_0c725f1c();
  *(int *)(iVar1 + 0x34) = iVar2;
  (**(code **)(iVar2 + 0x18))(iVar2,0x2cc81768);
  uVar3 = FUN_0ca41974(0x2cc81774);
  FUN_0c5f96d8(param_2,uVar3,0,0,0);
  FUN_0c72c538(param_2,5);
  uVar3 = func_0x0c597170(param_2);
  uVar4 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c595b38(uVar3,1,0);
  func_0x0c597100(uVar3,0xf,0);
  func_0x0c5964c0(uVar3,0x144);
  uVar4 = FUN_0ca41974(0x2cc81780);
  uVar5 = FUN_0ca41974(0x2cc81790);
  uVar6 = FUN_0ca41974(0x2cc817a0);
  func_0x0c5973b8(uVar3,0x2cc817b4,uVar4,uVar5,uVar6);
  func_0x0c596cf0(uVar3,1);
  func_0x0c597290(uVar3,9,0,0);
  *(undefined4 *)(iVar1 + 8) = uVar3;
  uVar3 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar3,0x144);
  uVar4 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar3,uVar4,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xaa0000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0xaaaa);
  func_0x0c5966a0(uVar3,uStack_2c,0);
  func_0x0c595b38(uVar3,2,0);
  uVar4 = FUN_0ca41974(0x2cc817c4);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c597290(uVar3,9,0,0);
  *(undefined4 *)(iVar1 + 0xc) = uVar3;
  uVar3 = FUN_0ca41974(0x2cc817d8);
  uVar3 = FUN_0c72c5b0(param_2,uVar3,&UNK_0c727861,0x222222,0x8c,0x50,5,0xffffffb0,0xffffffdd,iVar1)
  ;
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  uVar3 = FUN_0ca41974(0x2cc817f0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xe50000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x2c20);
  uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc727811,uStack_24,0x8c,0x50,5,0x50,0xffffffdd,iVar1);
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  FUN_0c727ec0();
  (*(code *)0x2c6c0d)(param_2,&UNK_0c727c9d,7,0);
  return;
}


