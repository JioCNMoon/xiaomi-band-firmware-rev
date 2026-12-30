// FUN_0c4501a8 @ 0xc4501a8  (thumb)

void FUN_0c4501a8(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c988bb4();
  sVar4 = *(short *)(param_2 + 1);
  if (sVar4 == 0) {
    sVar4 = 1;
  }
  uVar2 = FUN_0c4cdd58(sVar4);
  FUN_0c988bd0(uVar1,uVar2);
  func_0x0c4c81b8(uVar1,param_3);
  func_0x0c4c8260(uVar1,1);
  uVar2 = func_0x0c4c9578(param_1);
  uVar5 = (uint)(param_3 * 5) >> 7;
  func_0x0c4c8ef0(uVar1,uVar2,1,uVar5,uVar5);
  func_0x0c4c7d08(uVar1,0xff,0);
  iVar3 = FUN_0c9db5f4(*param_2);
  if (iVar3 == 0) {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xff0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0xe61b);
    func_0x0c4c85c8(uVar1,uStack_1c,0);
    return;
  }
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c4c85c8(uVar1,uStack_20);
  return;
}


