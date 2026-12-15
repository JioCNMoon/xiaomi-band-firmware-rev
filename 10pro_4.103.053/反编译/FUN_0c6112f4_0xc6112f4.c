// FUN_0c6112f4 @ 0xc6112f4  (thumb)

void FUN_0c6112f4(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_58 [3];
  char acStack_4c [8];
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 auStack_38 [8];
  
  if (*param_3 == 0) {
    iVar1 = FUN_0c60f1d8();
    *param_3 = iVar1;
  }
  func_0x0c5974f0(param_2);
  param_3[2] = param_2;
  iVar1 = func_0x0c595bb0(param_2);
  param_3[3] = iVar1;
  uVar2 = func_0x0c596de8(param_2);
  uVar3 = func_0x0c596fa0(param_2);
  func_0x0c596248(param_3[3],uVar2,uVar3);
  FUN_0c909258(param_3[3]);
  FUN_0c8d9fe4(&UNK_0c611c45);
  uVar2 = func_0x0c5965a8(param_3[3]);
  func_0x0c596000(0x2cc49670,auStack_44);
  func_0x0c596248(uVar2,uStack_40,uStack_3e);
  func_0x0c5963e8(uVar2,0x2cc49670);
  func_0x0c597290(uVar2,2,0,0x39);
  aiStack_58[0] = 0;
  aiStack_58[1] = 0;
  if ((*(int *)param_3[1] == 1) && (iVar1 = ((int *)param_3[1])[3], iVar1 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc4969c,0x2cc49d08,0x2cdc63f8,iVar1);
    aiStack_58[1] = 0;
    aiStack_58[0] = iVar1;
  }
  else {
    FUN_0ca4fa14(aiStack_58);
  }
  iVar1 = FUN_0ca52f6c(aiStack_58);
  uVar2 = func_0x0c597170(param_3[3]);
  func_0x0c597290(uVar2,2,0,0xa1);
  func_0x0c596e18(auStack_38,0);
  FUN_0c9005fc(acStack_4c,10);
  if (acStack_4c[0] == '\x01') {
    iVar5 = *(int *)(iVar1 + 8);
    if (iVar5 < 0xc) {
      if (iVar5 == 0) {
        iVar5 = 0xc;
      }
      uVar3 = 0x2cc496c8;
    }
    else {
      if (iVar5 != 0xc) {
        iVar5 = iVar5 % 0xc;
      }
      uVar3 = 0x2cc496e4;
    }
    uVar3 = FUN_0ca41974(uVar3);
    FUN_0ca46938(auStack_38,0x20,uVar3,iVar5,*(undefined4 *)(iVar1 + 4));
  }
  else {
    uVar3 = FUN_0ca41974(0x2cc651a8);
    FUN_0ca46938(auStack_38,0x20,uVar3,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
  }
  uVar3 = FUN_0c909348(0x2011a178);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c595c20(uVar2,auStack_38);
  uVar2 = FUN_0c8753e0(param_3[3]);
  func_0x0c596248(uVar2,0x140,0x58);
  func_0x0c597238(uVar2,0x7fff,0);
  func_0x0c597290(uVar2,2,0,0x124);
  uVar3 = func_0x0c597170(uVar2);
  FUN_0c909364(uVar3,0x20119f80,0xff,0);
  func_0x0c597290(uVar3,9,0);
  uVar4 = FUN_0ca41974(0x2cc49700);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c595e50(uVar2,&UNK_0c61190d,7,param_3);
  iVar1 = *param_3;
  if ((iVar1 != 0) && (param_3[1] != 0)) {
    (**(code **)(iVar1 + 0x60))(iVar1,0xc6112b1,uVar2,param_3);
    (**(code **)(*param_3 + 0x34))(*param_3,param_3[1] + 8);
  }
  uVar3 = FUN_0c8753e0(param_3[3]);
  func_0x0c596248(uVar3,0x140,0x58);
  func_0x0c597238(uVar2,0x7fff,0);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
  auStack_38[0] = CONCAT13(auStack_38[0]._3_1_,0x1a0000);
  auStack_38[0] = CONCAT22(auStack_38[0]._2_2_,0x1a1a);
  func_0x0c5964d0(uVar3,auStack_38[0],0);
  uVar2 = func_0x0c597170(uVar3);
  FUN_0c909364(uVar2,0x20119f80,0xff,0);
  func_0x0c597290(uVar2,9,0);
  uVar4 = FUN_0ca41974(0x2cc4970c);
  func_0x0c595c20(uVar2,uVar4);
  func_0x0c595e50(uVar3,&UNK_0c611825,7,param_3);
  iVar1 = func_0x0c596ed8(&UNK_0c611785,60000,param_3);
  param_3[4] = iVar1;
  return;
}


