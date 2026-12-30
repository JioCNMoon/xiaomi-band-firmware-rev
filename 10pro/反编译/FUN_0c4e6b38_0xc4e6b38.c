// FUN_0c4e6b38 @ 0xc4e6b38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4e6b38(undefined4 param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_54 [2];
  undefined1 auStack_4c [44];
  
  iVar10 = *(int *)(param_2 + 4);
  FUN_0c4e5468(param_2,0,*(undefined4 *)(iVar10 + 0x5e));
  if (param_2[0x48] == '\0') {
    bVar1 = *(byte *)(iVar10 + 0x80);
    *(uint *)(param_2 + 0x1c) = (uint)bVar1;
    bVar2 = *(byte *)(iVar10 + 0x7f);
    *(uint *)(param_2 + 0x20) = (uint)bVar2;
    bVar3 = *(byte *)(iVar10 + 0x7e);
    *(uint *)(param_2 + 0x30) = (uint)bVar1;
    *(uint *)(param_2 + 0x18) = (uint)bVar3;
    *(uint *)(param_2 + 0x34) = (uint)bVar2;
    param_2[0x48] = 1;
  }
  uVar4 = FUN_0c4e4f5c(param_1,*param_2);
  uVar5 = FUN_0c5134dc();
  func_0x0c4c8980(auStack_4c,0,0x2c);
  CURLOPT_PROXY(*(undefined2 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x18),auStack_4c);
  FUN_0c513514(uVar5,auStack_4c);
  iVar10 = FUN_0c513548(uVar5);
  uVar6 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(iVar10,uVar6,0);
  uVar6 = FUN_0c125c38(0x2cbb8abc);
  FUN_0c513528(uVar5,uVar6);
  uVar6 = FUN_0c51353c(uVar5);
  uVar7 = Keyboard(0x2010cd78);
  func_0x0c4c8e78(uVar6,uVar7,0);
  iVar8 = FUN_0c513554(uVar5);
  func_0x0c4c7fa0(iVar8,0x2cbbbb20);
  iVar9 = FUN_0c513560(uVar5);
  if (iVar9 != 0) {
    func_0x0c4c8960(iVar9,1);
  }
  func_0x0c4c8a70(iVar10,0xffffff,0);
  func_0x0c4c7c60(uVar6,8,0);
  if (iVar8 != 0) {
    func_0x0c4c8ef0(iVar8,uVar6,0x13,0,0x18);
  }
  if (iVar10 != 0) {
    func_0x0c4c8ef0(iVar10,uVar6,0x13,0,0x2c);
  }
  func_0x0c4c9188(uVar5,1,0x10,0x6e);
  aiStack_54[0] = 0;
  aiStack_54[1] = 0;
  FUN_0c988364(uVar6,aiStack_54);
  func_0x0c4c8628(iVar10,0x128 - aiStack_54[0],0x200007d1);
  func_0x0c4c8bf8(iVar10,3);
  uVar6 = func_0x0c4c8f30(uVar4);
  uVar7 = FUN_0c125c38(0x2cbbb780);
  func_0x0c4c9490(uVar6,uVar7);
  FUN_0c3ff898(uVar6,_FUN_0c4e6cf4,0xff,0);
  func_0x0c4c8a70(uVar6,0xffffff,0);
  func_0x0c4c8ef0(uVar6,uVar5,0xd,0,0);
  FUN_0c4e5f70(uVar4,param_2);
  FUN_0c4e5c08(uVar4,param_2);
  return;
}


