// FUN_0c5cbeb0 @ 0xc5cbeb0  (thumb)

void FUN_0c5cbeb0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint3 *puVar6;
  int iVar7;
  int aiStack_4c [2];
  uint3 auStack_44 [8];
  
  func_0x0c4c8960(param_1,2);
  func_0x0c4c83f0(param_1,&UNK_0c68be01,7,param_1);
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar1,0x2cbf38f4);
  func_0x0c4c9188(uVar1,1,0);
  uVar2 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar2,0x2010d018,0xff,0);
  func_0x0c4c9188(uVar2,1,0x19,0xc);
  func_0x0c4c9490(uVar2,0x2cbf3920);
  uVar3 = func_0x0c4c9448(uVar2,0,0x5a);
  auStack_44[3]._0_4_ = uVar3;
  uVar4 = func_0x0c4c9448(uVar2,0,0x5b);
  auStack_44[3]._0_4_ = uVar4;
  auStack_44[3]._0_4_ = func_0x0c4c9448(uVar2,0,0x5c);
  func_0x0c4c8030(aiStack_4c,0x2cbf3920,uVar3,uVar4,(undefined4)auStack_44[3],0x1fffffff,0);
  func_0x0c4c8960(uVar2,1);
  iVar7 = 0x19;
  auStack_44[0]._0_4_ = 0xe30bd5d7;
  auStack_44[1]._0_4_ = 0xb8ef0ac6;
  iVar5 = 0;
  auStack_44[3]._0_4_ = uRam2cd411c0;
  auStack_44[4]._0_4_ = uRam2cd411c4;
  auStack_44[5]._0_4_ = uRam2cd411c8;
  auStack_44[6]._0_4_ = uRam2cd411cc;
  if (aiStack_4c[0] < 0) {
    aiStack_4c[0] = aiStack_4c[0] + 3;
  }
  auStack_44[2]._0_4_ = 0x8a9fb09;
  puVar6 = auStack_44 + 3;
  do {
    uVar3 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar3,0x2010d018,0xff,0);
    func_0x0c4c8a70(uVar3,(uint)*(uint3 *)((int)auStack_44 + iVar5 * 3),0);
    func_0x0c4c9188(uVar3,1,iVar7,0xc);
    func_0x0c4c9490(uVar3,*(undefined4 *)puVar6);
    uVar4 = func_0x0c4c9448(uVar2,0,0x5b);
    iVar5 = iVar5 + 1;
    func_0x0c4c8918(uVar3,uVar4,0);
    iVar7 = iVar7 + (aiStack_4c[0] >> 2);
    puVar6 = puVar6 + 1;
  } while (iVar5 != 4);
  uVar1 = func_0x0c4c8f30(uVar1);
  FwUpgradeStage(uVar1,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c9490(uVar1,0x2cbf3930);
  return;
}


