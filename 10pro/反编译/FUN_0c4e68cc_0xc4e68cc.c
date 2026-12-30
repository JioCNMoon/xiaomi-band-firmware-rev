// FUN_0c4e68cc @ 0xc4e68cc  (thumb)

void FUN_0c4e68cc(undefined4 param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int aiStack_5c [2];
  undefined1 auStack_54 [48];
  
  iVar11 = *(int *)(param_2 + 4);
  FUN_0c4e5468(param_2,0,*(undefined4 *)(iVar11 + 0x5e));
  if (param_2[0x48] == '\0') {
    bVar1 = *(byte *)(iVar11 + 0x80);
    *(uint *)(param_2 + 0x1c) = (uint)bVar1;
    bVar2 = *(byte *)(iVar11 + 0x7f);
    *(uint *)(param_2 + 0x20) = (uint)bVar2;
    bVar3 = *(byte *)(iVar11 + 0x7e);
    *(uint *)(param_2 + 0x30) = (uint)bVar1;
    *(uint *)(param_2 + 0x18) = (uint)bVar3;
    *(uint *)(param_2 + 0x34) = (uint)bVar2;
    param_2[0x48] = 1;
  }
  uVar4 = FUN_0c4e4f5c(param_1,*param_2);
  uVar5 = FUN_0c5134dc();
  func_0x0c4c8980(auStack_54,0,0x2c);
  CURLOPT_PROXY(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x18),auStack_54);
  FUN_0c513514(uVar5,auStack_54);
  iVar6 = FUN_0c513548(uVar5);
  uVar7 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(iVar6,uVar7,0);
  uVar7 = FUN_0c125c38(0x2cbb8abc);
  FUN_0c513528(uVar5,uVar7);
  iVar8 = FUN_0c51353c(uVar5);
  uVar7 = Keyboard(0x2010cd78);
  func_0x0c4c8e78(iVar8,uVar7,0);
  iVar9 = FUN_0c513554(uVar5);
  func_0x0c4c7fa0(iVar9,0x2cbbbb20);
  func_0x0c4c8a70(iVar6,0xffffff,0);
  func_0x0c4c7c60(iVar8,8,0);
  func_0x0c4c80e8(uVar5,0x75);
  func_0x0c4c9188(uVar5,1,0x10,0x69);
  if (iVar8 != 0) {
    func_0x0c4c9188(iVar8,1,0);
  }
  if (iVar9 != 0) {
    func_0x0c4c8ef0(iVar9,iVar8,0x13,0,0x18);
  }
  if (iVar6 != 0) {
    func_0x0c4c8ef0(iVar6,iVar8,0x13,0,0x2c);
  }
  aiStack_5c[0] = 0;
  aiStack_5c[1] = 0;
  FUN_0c988364(iVar8,aiStack_5c);
  func_0x0c4c8628(iVar6,0x128 - aiStack_5c[0],0x200007d1);
  func_0x0c4c8bf8(iVar6,3);
  uVar7 = func_0x0c4c8f30(uVar4);
  uVar10 = FUN_0c125c38(0x2cbbb780);
  func_0x0c4c9490(uVar7,uVar10);
  FUN_0c3ff898(uVar7,0x2010ce74,0xff,0);
  func_0x0c4c8a70(uVar7,0xffffff,0);
  func_0x0c4c8ef0(uVar7,uVar5,0xd,0,0xffffffec);
  FUN_0c4e5f70(uVar4,param_2);
  FUN_0c4e5c08(uVar4,param_2);
  if ((((*(short *)(param_2 + 0x54) != 0x32b) || (*(int *)(param_2 + 0x28c) != 0)) ||
      (*(int *)(param_2 + 0x290) != 0)) || (*(short *)(param_2 + 0x294) != 0)) {
    FUN_0c4e6678(uVar4,iVar11);
  }
  return;
}


