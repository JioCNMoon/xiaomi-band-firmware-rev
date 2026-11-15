// IO_Capability_Request @ 0xc38a6cc  (FUN_0c3a2658)

void IO_Capability_Request(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  func_0x0c38e6f8();
  uVar3 = (uint)*(byte *)(param_1 + 0x67d);
  uVar6 = *(undefined4 *)(param_1 + 0x66c);
  iVar2 = *(int *)(param_1 + 0x7e0);
  uVar4 = *(byte *)(param_1 + 0x67e) & 0x7f | uVar3 << 7;
  *(undefined4 *)(param_1 + 0x756) = uVar6;
  *(char *)(param_1 + 0x75a) = (char)uVar4;
  *(int *)(param_1 + 0x75b) = iVar2;
  if (uVar3 == 0) {
    uVar5 = *(int *)(param_1 + 0x7e4) + iVar2;
    *(uint *)(param_1 + 0x7e4) = uVar5;
  }
  else {
    if (uVar3 == 1) {
      uVar5 = 0;
      uVar4 = uVar5;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x7e4);
    }
    if (uVar3 == 1) {
      *(uint *)(param_1 + 0x7e4) = uVar4;
    }
  }
  func_0x0c130d20(6,0x2cb75cd4,0x2cb71b50,*(undefined4 *)(param_1 + 0x752),iVar2,uVar5,uVar6);
  iVar2 = func_0x0c36741c(param_1 + 8,param_1 + 0x752,0xd);
  if (iVar2 != 0xd) {
    uVar7 = *(undefined4 *)(param_1 + 0x658);
    puVar1 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75510,0x2cb71b50,uVar7,*puVar1,uVar5,uVar6);
  }
  func_0x0c130d20(6,0x2cb75d1c,0x2cb71b50);
  *(undefined4 *)(param_1 + 0x7e0) = 0;
  *(undefined2 *)(param_1 + 0x752) = 0;
  *(undefined2 *)(param_1 + 0x754) = 0;
  return;
}


