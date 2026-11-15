// indicatorBottom @ 0xc3e9aac  (FUN_0c3a2658)

void indicatorBottom(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)*(byte *)(param_2 + 0xd);
  uVar5 = (uint)*(ushort *)(param_2 + 8);
  func_0x0c130d20(6,0x2cb80b0c,0x2cb80878,0x2cb80d30,uVar5,uVar4);
  uVar3 = *(ushort *)(param_2 + 8);
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  iVar1 = func_0x0c36f2b4(uVar3);
  if (iVar1 == 0) {
    func_0x0c130d20(6,0x2cb80b24,0x2cb80878,uVar3,uVar5,uVar4);
    return;
  }
  uVar2 = (uint)*(byte *)(param_2 + 0xd);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  iVar1 = func_0x0c0d0830(uVar2 << 1);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb80b44,0x2cb80878,iVar1,uVar5,uVar4);
  }
  iVar1 = func_0x0c0d0910(param_1 + 0x148,param_1 + 0x170);
  if (iVar1 == 0) {
    func_0x0c3e9808(param_1);
    return;
  }
  func_0x0c130d20(3,0x2cb80d3c,0x2cb80878,iVar1);
  return;
}


