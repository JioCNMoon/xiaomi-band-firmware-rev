// FUN_0c5d3670 @ 0xc5d3670  (thumb)

void FUN_0c5d3670(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *(int *)(param_1 + 0xc);
  FUN_0c981584(0xf0015,*(int *)(iVar4 + 0x18) + 0x48,1);
  iVar4 = func_0x0c4c86e0(iVar4,0xffffffff);
  uVar5 = *(undefined4 *)(iVar4 + 0x68);
  iVar4 = lineNumber(uVar5);
  if (*(int *)(iVar4 + 0x44) == 0) {
    uVar3 = 0x100;
  }
  else {
    uVar3 = 0x2400 / *(int *)(iVar4 + 0x44) & 0xffff;
  }
  func_0x0c4c81b8(iVar4,uVar3);
  func_0x0c4c85c8(iVar4,0xffffff,0);
  func_0x0c4c7d08(iVar4,0xff,0);
  func_0x0c4c9188(iVar4,7,0x25,0);
  func_0x0c4c8960(iVar4,0x4000);
  uVar1 = FUN_0c988490(uVar5);
  func_0x0c4c8628(uVar1,0xc0,0x2a);
  func_0x0c4c8bf8(uVar1,3);
  uVar2 = FUN_0c125c38(0x2cbf5770);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,7,0x5f,0);
  dollarsuperior(uVar5,0xf0019,&UNK_0c69373d,0);
  return;
}


